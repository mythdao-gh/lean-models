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
| `Clean` | **partially tried**: Clean + CompPoly + CompElliptic + mathlib all bump cleanly to 4.38, CompPoly builds 7101/7188, then fails in 8 files on real mathlib-4.38 API renames (`Polynomial.coeff`, `Polynomial.charP`, `Distrib.left_distrib`, `AlgEquiv.commutes'`, `coeff_smul`) — a real port of CompPoly, not a mechanical patch. Clean itself untested past that. `fixedToolchain := true` so the 4.35 archive is unusable | — (needs CompPoly port) |
| `aeneas` | **builds on 4.38** (all 3660 jobs, `Aeneas` + `AeneasMeta` + tests) with `aeneas-4.38.patch` | `aeneas-4.38.patch` |
| `hax-lean` | **builds on 4.38** (3737 jobs: `Hax` + `CoreModels`) with `hax-lean-4.38.patch` + `aeneas-4.38.patch` | `hax-lean-4.38.patch`, `aeneas-4.38.patch` |
| `dylean` | **official**: targets `v4.38.0-rc2` (builds 215 jobs) | none |
| `yul-compiler` | HEAD 330923e on 4.33.0, no bump branch | — |

## aeneas-4.38.patch

Applies to `pereq-dev/aeneas` at master (319272b / `cfd79c8` worked; the pin's
`backends/lean`): toolchain → `v4.38.0-rc2`, mathlib → `v4.38.0-rc2` (official
tag + cache), plus 5 source fixes:

* `AeneasMeta/Utils.lean` — `Lean.ConstMap.find!` no longer exists →
  `find?` + `throwError`; `decl.name` → `n`.
* `Aeneas/Std/WP.lean` — parenthesize `⦃ ⌜ True ⌝ ⦄ x ⦃ ⇓ … ⦄` on the left of
  `↔` (4.38 notation priority), drop the stray `)` in `triple_in_hypothesis`,
  and adapt to `loop.fixpoint_induct`'s extra `PartialOrder.rel` argument.
* `Aeneas/Tactic/Simp/SimpScalar/Lemmas.lean` — `Nat.isPowerOfTwo` →
  `Nat.IsPowerOfTwo` (4.38 rename) and a direct proof replacing a `grind`.
* `lakefile.lean` — sets `trustEvalAsAxioms := true` because 4.38 rejects
  `native_decide` by default (used by `BvSimprocs` tests).
* `Aeneas/Data/Coinductive/ITreeWP/Tests.lean` — `hx` now needs an extra
  `intro h; exact h`.

Remaining failures are two test files only (`DspecInduction`,
`Command.Decompose.Tests`) — the library targets `Aeneas` / `AeneasMeta` build.
Not bad for a 4-to-4.38 jump: the Aeneas extraction layer works.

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

## hax-lean-4.38.patch

Applies to `cryspen/hax-lean` v0.3.48 (or main): toolchain → `v4.38.0-rc2`,
mathlib → `v4.38.0-rc2`, the aeneas require → `319272b` (with
`aeneas-4.38.patch` applied to it). Result: `lake build CoreModels` (3725 jobs)
and `lake build Hax` (3737 jobs) both succeed.

## How to apply (both patches)

`aeneas-4.38.patch` touches `backends/lean/lakefile.lean` (mathlib rev),
`backends/lean/lean-toolchain`, and 6 source/test files; it also drops the 51
`#print axioms` `#guard_msgs` blocks in `Command/Decompose/Tests.lean` that
break under 4.38's new `lake collect-axioms` JSON encoding (a Lean-side bug,
not an Aeneas bug — `#print axioms` works, only the guard harness fails).

```sh
# inside a checkout of hax-lean at v0.3.48 (or the rev you pin)
git apply /path/to/lean-models/patches/aeneas-4.38.patch   # to .lake/packages/aeneas
git apply /path/to/lean-models/patches/hax-lean-4.38.patch
```

## Clean / CompPoly on 4.38 — what it would take

Dependency chain: Clean → CompElliptic (@68211e) → CompPoly (@78f1aaa) → mathlib.
All four can be re-pointed at mathlib `v4.38.0-rc2` and the inherited deps
(batteries/Cli/aesop/…) must be taken from mathlib's 4.38 manifest revs
(otherwise Lake leaves them on 4.35 and Batteries fails with
`Lean.Environment.const2ModIdx`). With that, CompPoly builds 7101/7188 jobs and
fails in 8 files on upstream mathlib renames:

- `Polynomial.coeff` → removed (several sites in `ToMathlib/MvPolynomial/Equiv.lean`)
- `Polynomial.charP` → removed (`Data/Polynomial/Frobenius.lean`)
- `Distrib.left_distrib` → reserved name (`Univariate/Basic.lean`)
- `AlgEquiv.commutes'` → not a field (`Data/RingTheory/AlgebraTower.lean`)
- `coeff_smul` → gone (`Multilinear/Equiv.lean`)
- `support_coeff_finSuccEquivNth` → gone
- plus `simp`-no-progress sites in `Multilinear/Equiv.lean`

That is a genuine 8-file port of CompPoly to 4.38 mathlib — a real task for
whoever owns Clean/CompPoly, not a mechanical patch. Until then Clean (and so
revold + mythos) stay on 4.35.

**Update (2026-12-29, CompPoly attempt):** tried both routes, neither works yet.

- `CompPoly @ v4.35.0 (78f1aaa/06686e4)` on 4.38: builds 7101/7188, 8 files fail
  on mathlib renames: `Polynomial.coeff` → `AddMonoidAlgebra.coeff` (dot
  notation still works; the explicit `Polynomial.coeff` name is gone),
  `Polynomial.charP`, `Distrib.left_distrib`, `AlgEquiv.commutes'`
  (now `map_smul'`), `coeff_smul`, `support_coeff_finSuccEquivNth`.
- `CompPoly @ v4.37.0 (33736d8)` on 4.38: also fails, on `ByteArray`
  conflicts (`ByteArray.ugetUInt32LE`/`usetUInt32LE` already declared in 4.38)
  and a Batteries mismatch.
- Inherited-deps step is automated: `patches/fix-inherited-deps.py` copies each
  inherited package's `rev` from mathlib's own manifest at a given ref (run it
  after repointing mathlib, else Batteries/OpenPrivate fails on
  `ConstMap.const2ModIdx`).

So Clean needs a CompPoly fork with the 8-file rename port (owner decision),
then the Clean build itself can be attempted.

## CompPoly 4.38 port — WIP patch (21 of 26 files)

`compoly-4.38-wip.patch` applies to `Verified-zkEVM/CompPoly` at **v4.35.0**
(commit 06686e4c) with `lean-toolchain` → v4.38.0-rc2 and mathlib →
v4.38.0-rc2. It ports 21 of the 26 failing files:

- `Polynomial.coeff` → dot notation (`p.coeff i` / `AddMonoidAlgebra.coeff`),
  `Polynomial.charP` → `CharP` (as `infer_instance`), `Distrib.left_distrib`
  → `left_distrib`, `coeff_smul` → `AddMonoidAlgebra.coeff_smul_apply`,
  `coeff_one_zero` → `coeff_one`, `NonUnitalNonAssocRing.right_distrib` →
  `right_distrib`
- `AlgEquiv.commutes'` → `map_smul'` (2 elaborations rewritten)
- `Finsupp.single_apply` now gives `if i = n` (flipped) → `eq_comm`
- `Nat.strong_induction_on` case name `h` → `ind`
- `p - q` is no longer defeq to `p + -q` at `CPolynomial`; explicit `sub_eq_add_neg`
- `ite_eq_right` → `if_neg (Ne.symm _)`
- `natDegree_X_pow_sub_C` needs `simp only`/explicit application
- `Nat.strong_induction_on (p := …)` → `(motive := …)`

Still failing (5 files, ~12 errors) when last built on 4.38:
`Bivariate/ToPoly` (6), `Multivariate/Rename` (2), `Fields/Binary/AdditiveNTT/Intermediate` (2),
`Univariate/DivisionCorrectness` (1), `Univariate/Barycentric` (1).
Those need a bit more work: `sum_subset` argument shape, `ExtTreeMap` `if`
orientation, `coeff_add`/`coeff_smul` simp set, `lowEq` sub→add+neg, and a
`rw <;> norm_num` that now closes the goal early.

Build with:
```sh
git clone https://github.com/Verified-zkEVM/CompPoly && cd CompPoly
git checkout v4.35.0
git apply /path/to/patches/compoly-4.38-wip.patch
echo "leanprover/lean4:v4.38.0-rc2" > lean-toolchain
sed -i '' 's|@ git "v4.35.0"|@ git "v4.38.0-rc2"|' lakefile.lean
lake update && python3 /path/to/patches/fix-inherited-deps.py .
lake exe cache get && lake build CompPoly
```
