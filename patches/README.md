# Centralized patches for running dependencies on Lean 4.38

Dependencies that do **not** yet officially support Lean v4.38.0-rc2 are run by
pinning their upstream rev in `lakefile.toml` and applying a patch from this
directory at fetch time (or by carrying the patched rev in a fork). Keeping the
patches here means every repo that bumps to 4.38 uses the same fixes and no one
carries a private fork.

Status as of 2026-12-29 (tested on this host, toolchain v4.38.0-rc2):

| dependency | 4.38 status | patch |
|---|---|---|
| `mathlib4` | **official**: has `v4.38.0-rc2` tag and a prebuilt olean cache (`lake exe cache get`, 9229 files) | none |
| `guillotine-mini` (`EvmSpec`) | **works**: 23 jobs build; only docstring-guard drift from `Classical.choice` now appearing in `#print axioms` | `guillotine-mini-4.38.patch` |
| `Clean` | untested: newest tag `v4.35.0-patch1`, pins CompElliptic @68211e (no 4.38); `fixedToolchain := true` so the 4.35 release archive is unusable | — |
| `aeneas` | pins mathlib `v4.36.0`; master 4.31, `bump-lean` 4.33.0-rc2, newest nightly 4.36.0 | — |
| `hax-lean` | v0.3.48 (and main) on `v4.36.0`; also pins aeneas @cfd79c8 | — |
| `dylean` | **official**: targets `v4.38.0-rc2` (builds 215 jobs) | none |
| `yul-compiler` | HEAD 330923e on 4.33.0, no bump branch | — |

## guillotine-mini-4.38.patch

Applies to `spec/lean/EvmSpec/Refinement.lean` at rev
`c2fed4b3061f6626e73ac26eeedcaf2fba8b286f`: 11 `#guard_msgs` docstring lines
whose expected axiom list must include `Classical.choice` under 4.38.

Apply:
```sh
cd .lake/packages/evm-lean-spec && git apply /path/to/patches/guillotine-mini-4.38.patch
# equivalently, on a fresh clone:
python3 - <<'PY'
from pathlib import Path
p = Path('.lake/packages/evm-lean-spec/spec/lean/EvmSpec/Refinement.lean')
s = p.read_text().replace(
  "depends on axioms: [propext, Quot.sound] -/",
  "depends on axioms: [propext, Classical.choice, Quot.sound] -/")
p.write_text(s)
PY
```

The patch is mechanical (no proof changes): 4.38 makes `Classical.choice`
visible in the axiom footprint of these lemmas.
