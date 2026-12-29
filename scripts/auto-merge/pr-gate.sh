#!/bin/sh
# pr-gate.sh — decide whether a PR optimizes a *proven* metric without touching
# theorem statements.
#
# Evidence:
#   1. every changed file is a proof file (PROOF_GLOB) or an optimization
#      target (TARGET_GLOB);
#   2. at least one target file changed (a proof-only tidy-up is not an
#      optimization);
#   3. no theorem/lemma statement present at the merge base is changed or
#      removed at head (new helpers are fine);
#   4. the metric is proven better:
#        - base metric (size, gas, cycles): one integer per ref, and for size
#          that integer *is* the byte length; for gas/cycles it is the sum of
#          the per-step costs of the execution trace;
#        - dependent metric (METRIC_DEPS + METRIC_WEIGHTS): the weighted sum
#          of other metrics, so a better dependent metric is proved from the
#          improvements of its dependencies.
#
# Usage: pr-gate.sh [--explain] <base-ref> <head-ref>
# Configuration is read from .auto-merge.conf at the repo root.
set -eu

repo=$(git rev-parse --show-toplevel)
cd "$repo"

EXPLAIN=0
if [ "${1:-}" = "--explain" ]; then EXPLAIN=1; shift; fi
base=${1:?base ref}
head=${2:?head ref}

if [ ! -f .auto-merge.conf ]; then
    echo "pr-gate: no .auto-merge.conf at $repo" >&2
    exit 2
fi
# shellcheck disable=SC1091
. ./.auto-merge.conf

: "${PROOF_GLOB:?PROOF_GLOB not set}"
: "${TARGET_GLOB:?TARGET_GLOB not set}"
: "${METRIC_CMD:?METRIC_CMD not set}"
: "${METRIC_LOWER_IS_BETTER:=1}"

say() { [ "$EXPLAIN" = 1 ] && echo "pr-gate: $*" || true; }
fail() { echo "pr-gate: reject: $*" >&2; exit 1; }

# --- scope: proofs and targets only -----------------------------------------
changed=$(git diff --name-only "$base" "$head")
[ -n "$changed" ] || fail "no changes"

target_changed=0
for f in $changed; do
    case "$f" in
        $TARGET_GLOB) target_changed=1 ;;
        $PROOF_GLOB) ;;
        *) fail "file outside proofs and target: $f" ;;
    esac
done
[ "$target_changed" = 1 ] || fail "no optimization target changed"

# --- no theorem statement changes -------------------------------------------
headers() {
    git show "$1" 2>/dev/null | grep -E '^[[:space:]]*(private[[:space:]]+|protected[[:space:]]+)?(theorem|lemma)[[:space:]]' \
        | sed -E 's/[[:space:]]+/ /g; s/^ //; s/ $//' | sort -u || true
}
for f in $changed; do
    case "$f" in
        *.lean) ;;
        *) continue ;;
    esac
    hb=$(headers "$base:$f")
    [ -n "$hb" ] || continue
    hh=$(headers "$head:$f")
    while IFS= read -r line; do
        [ -n "$line" ] || continue
        if ! printf '%s\n' "$hh" | grep -Fqx -- "$line"; then
            fail "theorem statement changed or removed in $f: $line"
        fi
    done <<EOF
$hb
EOF
done

say "scope ok ($changed)"

# --- proven metric ----------------------------------------------------------
# A base metric is one integer per ref. For METRIC_NAME=size that integer is
# the byte length (the proof is `byteSize_better_iff`); for gas/cycles it is
# the sum of per-step costs of the execution trace (`traceCost_lt_of_pw`).
# A dependent metric lists METRIC_DEPS (one command per dep: METRIC_CMD_<dep>)
# and optional positive METRIC_WEIGHTS; its cost is the weighted sum, so a
# strict decrease is proved from the decreases of its dependencies.
# A data-function metric (METRIC_MODE=data) is a cost *per input*: both refs
# must agree on the input domain, every output must be the same or lower, and
# at least METRIC_THRESHOLD inputs must be strictly lower. It is checked by
# scripts/data-metric-check.sh (a proven dominance + gain rule).

raw_metric() { # raw_metric <ref> <dep-or-empty>
    ref=$1; dep=$2
    if [ -n "$dep" ]; then
        eval "cmd=\${METRIC_CMD_$dep:-}"
        [ -n "$cmd" ] || { echo "pr-gate: no METRIC_CMD_$dep configured" >&2; exit 2; }
    else
        cmd=$METRIC_CMD
    fi
    wt=$(mktemp -d "${TMPDIR:-/tmp}/pr-gate-wt.XXXXXX")
    git worktree add --detach -q "$wt" "$ref" >/dev/null 2>&1
    set +e
    ( cd "$wt" && sh -c "$cmd" ) > "$wt/.metric.out" 2>/dev/null
    rc=$?
    set -e
    val=$(tail -1 "$wt/.metric.out" 2>/dev/null | tr -d '[:space:]')
    git worktree remove --force "$wt" >/dev/null 2>&1 || rm -rf "$wt"
    [ "$rc" = 0 ] || fail "metric command failed on $ref ($dep): $cmd"
    printf '%s' "$val"
}

name=${METRIC_NAME:-cost}

# run_metric_to <ref> <cmd> <outfile> : run the metric command in a throwaway
# worktree of <ref> and keep its stdout in <outfile>.
run_metric_to() { # run_metric_to <ref> <cmd> <outfile>
    ref=$1; cmd=$2; outfile=$3
    wt=$(mktemp -d "${TMPDIR:-/tmp}/pr-gate-wt.XXXXXX")
    git worktree add --detach -q "$wt" "$ref" >/dev/null 2>&1
    set +e
    ( cd "$wt" && sh -c "$cmd" ) > "$outfile" 2>/dev/null
    rc=$?
    set -e
    git worktree remove --force "$wt" >/dev/null 2>&1 || rm -rf "$wt"
    [ "$rc" = 0 ] || fail "metric command failed on $ref: $cmd"
}

if [ "${METRIC_MODE:-}" = data ]; then
    : "${METRIC_THRESHOLD:=1}"
    case "$METRIC_THRESHOLD" in ''|*[!0-9]*) fail "bad METRIC_THRESHOLD '$METRIC_THRESHOLD'" ;; esac
    [ "$METRIC_THRESHOLD" -gt 0 ] || fail "METRIC_THRESHOLD must be positive"
    jb=$(mktemp "${TMPDIR:-/tmp}/data-metric-b.XXXXXX.json")
    jh=$(mktemp "${TMPDIR:-/tmp}/data-metric-h.XXXXXX.json")
    trap 'rm -f "$jb" "$jh"' EXIT
    run_metric_to "$base" "$METRIC_CMD" "$jb"
    run_metric_to "$head" "$METRIC_CMD" "$jh"
    checker="$repo/scripts/data-metric-check.sh"
    if [ ! -f "$checker" ]; then
        # the checker lives beside pr-gate.sh in some repos
        checker="$(cd "$(dirname "$0")/../.." && pwd)/scripts/data-metric-check.sh"
    fi
    [ -f "$checker" ] || fail "no data-metric-check.sh found"
    sh "$checker" "$jb" "$jh" "$METRIC_THRESHOLD" || \
        fail "data metric $name did not improve (all outputs same or lower with >= $METRIC_THRESHOLD strictly lower)"
    echo "pr-gate: accept: $name (data metric: all outputs same or lower, >= $METRIC_THRESHOLD strictly lower)"
    exit 0
fi

if [ -n "${METRIC_DEPS:-}" ]; then
    set -- $METRIC_DEPS
    n=$#
    # weights default to all 1s; validate when present
    if [ -n "${METRIC_WEIGHTS:-}" ]; then
        set -- $METRIC_WEIGHTS
        [ $# -eq "$n" ] || fail "METRIC_WEIGHTS has $# entries, METRIC_DEPS has $n"
        for w in "$@"; do
            case "$w" in ''|*[!0-9]*) fail "bad weight '$w'" ;; esac
            [ "$w" -gt 0 ] || fail "weights must be positive (got '$w')"
        done
    fi
    sum_b=0; sum_h=0; i=0
    for dep in $METRIC_DEPS; do
        i=$((i + 1))
        if [ -n "${METRIC_WEIGHTS:-}" ]; then
            w=$(printf '%s\n' $METRIC_WEIGHTS | sed -n "${i}p")
        else
            w=1
        fi
        vb=$(raw_metric "$base" "$dep")
        vh=$(raw_metric "$head" "$dep")
        case "$vb$vh" in ''|*[!0-9]*) fail "metric $dep is not numeric: '$vb'/'$vh'" ;; esac
        say "dependency $dep: $vb -> $vh (weight $w)"
        sum_b=$((sum_b + w * vb))
        sum_h=$((sum_h + w * vh))
    done
    say "dependent metric $name: $sum_b -> $sum_h"
    [ "$sum_h" -lt "$sum_b" ] || fail "no proven $name improvement ($sum_b -> $sum_h)"
    echo "pr-gate: accept: $name $sum_b -> $sum_h"
    exit 0
fi

mb=$(raw_metric "$base" "")
mh=$(raw_metric "$head" "")
case "$mb$mh" in ''|*[!0-9]*) fail "metric $name is not numeric: '$mb'/'$mh'" ;; esac
say "metric $name: base=$mb head=$mh lower_is_better=$METRIC_LOWER_IS_BETTER"
if [ "$METRIC_LOWER_IS_BETTER" = 1 ]; then
    [ "$mh" -lt "$mb" ] || fail "no proven $name improvement ($mb -> $mh, lower is better)"
else
    [ "$mh" -gt "$mb" ] || fail "no proven $name improvement ($mb -> $mh, higher is better)"
fi
echo "pr-gate: accept: $name $mb -> $mh"
