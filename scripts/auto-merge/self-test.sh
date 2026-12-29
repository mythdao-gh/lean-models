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

# 5. dependent metric: weighted sum of two base metrics.
git checkout -q -B dep "$base"
printf '20\n' > target/size.txt
printf '100\n' > target/gas.txt
git add -A && git commit -qm dep-base
base_dep=$(git rev-parse HEAD)
printf '10\n' > target/size.txt
printf '50\n' > target/gas.txt
git add -A && git commit -qm dep-head
dep_head=$(git rev-parse HEAD)
git checkout -q main
cat > .auto-merge.conf <<'EOF'
PROOF_GLOB="proofs/*.lean"
TARGET_GLOB="target/*.txt"
METRIC_CMD="wc -c < target/size.txt | tr -d ' '"
METRIC_DEPS="size gas"
METRIC_WEIGHTS="16 1"
METRIC_NAME="onchain"
METRIC_CMD_size="wc -c < target/size.txt | tr -d ' '"
METRIC_CMD_gas="tr -d ' ' < target/gas.txt"
EOF

if "$here/pr-gate.sh" --explain "$base_dep" "$dep_head" >/dev/null; then :; else
    echo "FAIL: expected accept for dependent metric" >&2; exit 1; fi

# dependent metric that does not improve (size down, gas up, weighted worse)
git checkout -q -B depbad "$base_dep"
printf '19\n' > target/size.txt
printf '200\n' > target/gas.txt
git add -A && git commit -qm dep-bad
git checkout -q main
cat > .auto-merge.conf <<'EOF'
PROOF_GLOB="proofs/*.lean"
TARGET_GLOB="target/*.txt"
METRIC_CMD="wc -c < target/size.txt | tr -d ' '"
METRIC_DEPS="size gas"
METRIC_WEIGHTS="16 1"
METRIC_NAME="onchain"
METRIC_CMD_size="wc -c < target/size.txt | tr -d ' '"
METRIC_CMD_gas="tr -d ' ' < target/gas.txt"
EOF
if "$here/pr-gate.sh" "$base_dep" depbad >/dev/null 2>&1; then
    echo "FAIL: expected reject for non-improving dependent metric" >&2; exit 1; fi

echo "self-test: ok"
