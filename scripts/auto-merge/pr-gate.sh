#!/bin/sh
# pr-gate.sh — decide whether a PR optimizes a metric without touching theorems.
#
# Evidence used:
#   1. changed files must all be proofs/*.lean or the declared optimization
#      target(s);
#   2. at least one target file changed (a pure proof tidy-up is not an
#      optimization);
#   3. every theorem/lemma statement present at base is unchanged at head
#      (adding helpers is allowed, changing or dropping a statement is not);
#   4. the metric command reports a strictly better number for head.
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

changed=$(git diff --name-only "$base" "$head")
[ -n "$changed" ] || fail "no changes"

target_changed=0
for f in $changed; do
    case "$f" in
        $TARGET_GLOB)
            target_changed=1
            ;;
        $PROOF_GLOB)
            ;;
        *)
            fail "file outside proofs and target: $f"
            ;;
    esac
done
[ "$target_changed" = 1 ] || fail "no optimization target changed"

# --- no theorem statement changes -----------------------------------------
# Extract "theorem|lemma NAME ... :" headers with whitespace normalized, from
# the base and head version of every changed .lean file, and require every base
# statement to reappear unchanged at head.
norm() {
    tr -s '[:space:]' ' ' | sed 's/[[:space:]]*$//'
}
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

# --- metric -----------------------------------------------------------------
metric() {
    # Run the metric command against a given ref in a throwaway worktree.
    ref=$1
    wt=$(mktemp -d "${TMPDIR:-/tmp}/pr-gate-wt.XXXXXX")
    git worktree add --detach -q "$wt" "$ref" >/dev/null 2>&1
    ( cd "$wt" && sh -c "$METRIC_CMD" )
    rc=$?
    git worktree remove --force "$wt" >/dev/null 2>&1 || rm -rf "$wt"
    return $rc
}

mb=$(metric "$base" | tail -1 | norm)
mh=$(metric "$head" | tail -1 | norm)
case "$mb$mh" in
    *[!0-9]*|'') fail "metric is not a number: base='$mb' head='$mh'" ;;
esac
say "metric base=$mb head=$mh lower_is_better=$METRIC_LOWER_IS_BETTER"

if [ "$METRIC_LOWER_IS_BETTER" = 1 ]; then
    [ "$mh" -lt "$mb" ] || fail "no metric improvement ($mb -> $mh, lower is better)"
else
    [ "$mh" -gt "$mb" ] || fail "no metric improvement ($mb -> $mh, higher is better)"
fi

echo "pr-gate: accept: $mb -> $mh"
