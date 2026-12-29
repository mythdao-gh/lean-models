# auto-merge — proof-only metric optimization gate

Shell tools (POSIX `sh`, no runtime dependencies beyond `git` and `gh`) that
decide whether a PR is an automatic approve/merge candidate.

## Proven metrics

Metrics are proved quantities in `LeanModels.Automation.Metrics`
(`LeanModels/Automation/Metrics.lean`), not log scrapes:

| metric | what it is | proof |
|---|---|---|
| `size` | byte length of the encoded artifact (`byteSize`) | `byteSize_better_iff`: better ⇔ `a.length < b.length` |
| `gas` | sum of per-step costs of the execution trace (`gasOf`) | `traceCost_lt_of_pw` / `gasOf_lt_of_pw`: pointwise cheaper steps |
| `cycles` | same trace-cost definition (`cyclesOf`) | `cyclesOf_lt_of_pw` |
| dependent | a function of other metrics (`Derived`) | `Derived.apply_lt`: strictly better inputs ⇒ strictly better derived cost |
| data function | a cost per input (`DataMetric`) | `DataImprovesBy`: all outputs same or lower, at least `threshold` strictly lower (`DataCertificate.exists_lt`) |

A derived metric is certified: `Derived` has `monotone` and `strict` proof
fields, so it cannot be built without its justification. `weighted [w₁, w₂, …]`
is the concrete dependent (positive weights, nonempty), e.g.
`onChainCost = weighted [16, 1]` = `16 * size + 1 * gas`. `Certificate`
carries the two costs and the proof `head < base`.

In `.auto-merge.conf`:

```sh
# base metric
METRIC_NAME="size"
METRIC_CMD="sh scripts/auto-merge-metric.sh"

# dependent metric (weighted sum of base metrics)
METRIC_NAME="onchain"
METRIC_DEPS="size gas"
METRIC_WEIGHTS="16 1"
METRIC_CMD_size="sh scripts/auto-merge-metric.sh"
METRIC_CMD_gas="sh scripts/gas-report.sh"

# data-function metric: cost per input; command prints
# {"metric":"opcode-gas","entries":[{"input":"0x01","cost":3},...]}
METRIC_MODE="data"
METRIC_NAME="opcode-gas"
METRIC_THRESHOLD="2"        # at least this many inputs must strictly drop
METRIC_CMD="sh scripts/opcode-gas-json.sh"
```

For a data-function metric the gate checks that both refs report the same
input domain, every output is the same or lower, and at least
`METRIC_THRESHOLD` distinct inputs are strictly lower. A regression at any
input rejects the PR, and so does an improvement spread too thin.

## Rule

A PR is auto-mergeable when **all** of these hold:

1. every changed file is either a proof file (`PROOF_GLOB`) or an optimization
   target (`TARGET_GLOB`);
2. at least one target file changed (a pure proof tidy-up is not an
   optimization);
3. no `theorem`/`lemma` statement present at the merge base is changed or
   removed at head (new helper lemmas are fine);
4. the metric is proven strictly better for head than base:
   a base metric (size = byte length, gas/cycles = trace cost) or a dependent
   metric (a weighted function of base metrics; the decrease of the weighted
   sum is what is checked);
5. configured status checks are green.

## Use

Copy the scripts into any repo (this one, `pico-evm`, `revold`, `mpmq`, ...),
or add this repo's `scripts/auto-merge` as a submodule, then write a
`.auto-merge.conf` at the repo root — see `.auto-merge.conf.example`.

```sh
# dry run: report what would happen
scripts/auto-merge/auto-merge.sh

# apply: approve + squash-merge every eligible PR carrying the label
scripts/auto-merge/auto-merge.sh --apply
```

Single-PR check, usable locally or from CI:

```sh
scripts/auto-merge/pr-gate.sh --explain origin/main HEAD
```

An agent opens an optimization PR labelled `auto-merge`; the script approves
and merges it only if the gate passes. The gate is deterministic and has no
model in the loop, so the label alone never merges anything.

## Metric commands

`METRIC_CMD` runs inside a clean `git worktree` of the ref and must print one
integer on its last stdout line. Examples:

| metric | `METRIC_CMD` |
|---|---|
| firmware size (pico-evm) | `cargo build --release -p evm-fw --target thumbv6m-none-eabi >/dev/null 2>&1 && stat -f%z target/thumbv6m-none-eabi/release/evm-fw` |
| lean build jobs | `lake build 2>&1 \| tail -1 \| sed 's/[^0-9]*\([0-9]*\).*/\1/'` |
| circuit gate count | `./scripts/gate-count.sh` |
| gas cost | `./scripts/gas-report.sh \| tail -1` |

Because the metric runs in a throwaway worktree, a repo-specific driver script
committed in the repo is the easiest way to keep `METRIC_CMD` short.

## Self-test

`self-test.sh` builds a throwaway repo and checks the gate accepts an
improving proof-only PR and rejects: a theorem statement change, a change
outside proofs/target, and a non-improving metric.
