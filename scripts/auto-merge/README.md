# auto-merge — proof-only metric optimization gate

Shell tools (POSIX `sh`, no runtime dependencies beyond `git` and `gh`) that
decide whether a PR is an automatic approve/merge candidate.

## Rule

A PR is auto-mergeable when **all** of these hold:

1. every changed file is either a proof file (`PROOF_GLOB`) or an optimization
   target (`TARGET_GLOB`);
2. at least one target file changed (a pure proof tidy-up is not an
   optimization);
3. no `theorem`/`lemma` statement present at the merge base is changed or
   removed at head (new helper lemmas are fine);
4. the metric command prints a strictly better integer for head than base
   (lower-is-better by default: code size, cycles, gas cost);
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
