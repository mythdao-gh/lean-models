#!/bin/sh
# Self-test for pr-gate.sh in a throwaway repo.
set -eu
here=$(cd "$(dirname "$0")" && pwd)
tmp=$(mktemp -d "${TMPDIR:-/tmp}/automerge-selftest.XXXXXX")
trap 'rm -rf "$tmp"' EXIT
cd "$tmp"

git init -q -b main
git config user.email t@example.com
git config user.name test
mkdir -p proofs target

cat > .auto-merge.conf <<'EOF'
PROOF_GLOB="proofs/*.lean"
TARGET_GLOB="target/*.txt"
METRIC_CMD="wc -c < target/size.txt | tr -d ' '"
METRIC_LOWER_IS_BETTER=1
EOF

printf 'theorem foo : True := trivial\n' > proofs/A.lean
printf '100\n' > target/size.txt
git add -A && git commit -qm base
base=$(git rev-parse HEAD)

mk() { # mk <branch> <size> <proof-body>
    git checkout -q -B "$1" "$base"
    printf '%s\n' "$2" > target/size.txt
    printf '%s\n' "$3" > proofs/A.lean
    git add -A && git commit -qm "$1"
}

# 1. improves size, helpers added, theorem unchanged -> accept
mk good 50 'theorem foo : True := trivial
theorem helper : True := trivial'
git checkout -q main

# 2. theorem statement changed -> reject
mk changed 50 'theorem foo : True ∧ True := ⟨trivial, trivial⟩'

# 3. file outside proofs and target -> reject
git checkout -q -B outside "$base"
printf 'x\n' > outside.txt
git add -A && git commit -qm outside
git checkout -q main

# 4. metric not improved -> reject
mk worse 120 'theorem foo : True := trivial'

git checkout -q main

expect_accept() {
    if "$here/pr-gate.sh" "$base" "$1" >/dev/null 2>&1; then :; else
        echo "FAIL: expected accept for $1" >&2; exit 1; fi
}
expect_reject() {
    if "$here/pr-gate.sh" "$base" "$1" >/dev/null 2>&1; then
        echo "FAIL: expected reject for $1" >&2; exit 1; fi
}

expect_accept good
expect_reject changed
expect_reject outside
expect_reject worse
echo "self-test: ok"
