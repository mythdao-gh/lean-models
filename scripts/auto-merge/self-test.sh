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
printf '.auto-merge.conf\n' > .gitignore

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

# 6. data-function metric: all outputs same or lower, >= threshold strictly lower.
cat > .auto-merge.conf <<'EOF'
PROOF_GLOB="proofs/*.lean"
TARGET_GLOB="target/*"
METRIC_MODE="data"
METRIC_NAME="opcode-gas"
METRIC_THRESHOLD="2"
METRIC_CMD="cat target/gas.json"
EOF
git checkout -q -B data "$base"
printf '{"metric":"opcode-gas","entries":[{"input":"0x01","cost":3},{"input":"0x02","cost":5},{"input":"0x03","cost":8}]}\n' > target/gas.json
git add -A && git commit -qm data-base
data_base=$(git rev-parse HEAD)
printf '{"metric":"opcode-gas","entries":[{"input":"0x01","cost":3},{"input":"0x02","cost":4},{"input":"0x03","cost":7}]}\n' > target/gas.json
git add -A && git commit -qm data-good
data_good=$(git rev-parse HEAD)
git checkout -q main
cat > .auto-merge.conf <<'EOF'
PROOF_GLOB="proofs/*.lean"
TARGET_GLOB="target/*"
METRIC_MODE="data"
METRIC_NAME="opcode-gas"
METRIC_THRESHOLD="2"
METRIC_CMD="cat target/gas.json"
EOF

if "$here/pr-gate.sh" --explain "$data_base" "$data_good"; then :; else
    echo "FAIL: expected accept for data metric (dominance + 2 gains)" >&2; exit 1; fi

# 7. one output got worse -> reject
git checkout -q -B databad "$data_base"
printf '{"metric":"opcode-gas","entries":[{"input":"0x01","cost":2},{"input":"0x02","cost":4},{"input":"0x03","cost":9}]}\n' > target/gas.json
git add -A && git commit -qm data-bad
git checkout -q main
cat > .auto-merge.conf <<'EOF'
PROOF_GLOB="proofs/*.lean"
TARGET_GLOB="target/*"
METRIC_MODE="data"
METRIC_NAME="opcode-gas"
METRIC_THRESHOLD="2"
METRIC_CMD="cat target/gas.json"
EOF
if "$here/pr-gate.sh" "$data_base" databad >/dev/null 2>&1; then
    echo "FAIL: expected reject for data metric with a regression" >&2; exit 1; fi

# 8. all outputs lower/equal but only 1 gain (< threshold 2) -> reject
git checkout -q -B dataweak "$data_base"
printf '{"metric":"opcode-gas","entries":[{"input":"0x01","cost":3},{"input":"0x02","cost":5},{"input":"0x03","cost":7}]}\n' > target/gas.json
git add -A && git commit -qm data-weak
git checkout -q main
cat > .auto-merge.conf <<'EOF'
PROOF_GLOB="proofs/*.lean"
TARGET_GLOB="target/*"
METRIC_MODE="data"
METRIC_NAME="opcode-gas"
METRIC_THRESHOLD="2"
METRIC_CMD="cat target/gas.json"
EOF
if "$here/pr-gate.sh" "$data_base" dataweak >/dev/null 2>&1; then
    echo "FAIL: expected reject for data metric below threshold" >&2; exit 1; fi

echo "self-test: ok"
