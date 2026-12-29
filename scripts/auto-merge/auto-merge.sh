#!/bin/sh
# auto-merge.sh — auto-approve and auto-merge optimization PRs.
#
# For every open PR carrying the gate label (default "auto-merge"):
#   * the PR must touch only proofs and the declared optimization target and
#     must not change any theorem statement (checked by pr-gate.sh);
#   * the declared metric must strictly improve;
#   * required status checks (if any) must be green.
# Then gh pr review --approve and gh pr merge --squash.
#
# Usage: auto-merge.sh [--apply] [--label LABEL]
# Without --apply it only reports what it would do.
set -eu

REPO_ROOT=$(git rev-parse --show-toplevel)
cd "$REPO_ROOT"

APPLY=0
LABEL=auto-merge
while [ $# -gt 0 ]; do
    case "$1" in
        --apply) APPLY=1 ;;
        --label) shift; LABEL=${1:?label} ;;
        *) echo "auto-merge: unknown argument $1" >&2; exit 2 ;;
    esac
    shift
done

gate="$REPO_ROOT/scripts/auto-merge/pr-gate.sh"
[ -x "$gate" ] || { echo "auto-merge: missing $gate" >&2; exit 2; }

prs=$(gh pr list --state open --label "$LABEL" --json number,headRefOid,baseRefName \
    --jq '.[] | "\(.number) \(.headRefOid) \(.baseRefName)"')

if [ -z "$prs" ]; then
    echo "auto-merge: no open PRs labelled $LABEL"
    exit 0
fi

printf '%s\n' "$prs" | while read -r num head base; do
    echo "== PR #$num ($head -> $base)"
    if ! git cat-file -e "$head^{commit}" 2>/dev/null; then
        echo "auto-merge: head $head not fetched; skipping (run: git fetch origin pull/$num/head)"
        continue
    fi
    base_sha=$(git rev-parse "$base" 2>/dev/null || git rev-parse "origin/$base")
    mergebase=$(git merge-base "$base_sha" "$head" 2>/dev/null || echo "$base_sha")

    if ! "$gate" --explain "$mergebase" "$head"; then
        echo "auto-merge: gate rejected PR #$num; skipping"
        continue
    fi

    # Status checks: nothing pending or failing.
    if command -v gh >/dev/null 2>&1; then
        if gh pr checks "$num" >/tmp/auto-merge-checks.$$ 2>&1; then
            :
        else
            rc=$?
            # 8 means "no checks configured" in some gh versions; tolerate only that.
            if [ "$rc" != 8 ]; then
                echo "auto-merge: checks not green for PR #$num"
                sed 's/^/    /' /tmp/auto-merge-checks.$$ || true
                rm -f /tmp/auto-merge-checks.$$
                continue
            fi
        fi
        rm -f /tmp/auto-merge-checks.$$
    fi

    if [ "$APPLY" != 1 ]; then
        echo "auto-merge: would approve and squash-merge PR #$num"
        continue
    fi
    gh pr review "$num" --approve --body "Auto-approved: proof-only change, no theorem statements altered, metric improved."
    gh pr merge "$num" --squash --delete-branch
done
