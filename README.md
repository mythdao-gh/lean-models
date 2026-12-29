# lean-models

Central repository for ISA semantics, circuit semantics, cryptographic
primitive models, and the shared Lean lemma library used across the
`mythdao-gh` projects.

Plan: `docs/central-models-repo.md` (ported from pico-evm's plan doc).

## Layout

```
LeanModels/
  Semantics/
    Arch/{Evm,Yul,Thumb,RiscV,Wasm,Mbc1}   -- per-ISA models (pin external deps by rev)
    Circuit/{Clean,Rev}                     -- Clean FormalCircuit contracts; reversible binary circuits
    Crypto/                                 -- canonical primitive models shared across targets
    Contract/                               -- contract specs (DyLean shape), reductions, random-oracle instantiation
    Common/                                 -- shared lemma library (byte folds, loops, array lemmas)
  Automation/
    gate/                                   -- the shared axiom gate (collectAxioms)
    registry/                               -- model registry + coverage matrix
scripts/check-lean-models.sh                -- build + axiom gate
docs/                                       -- plan, registry docs
conformance/                                -- per-ISA conformance vectors
```

## Conventions

- One Lake package (`lean-models`), no compartments: dependencies are external
  and pinned by rev in `lakefile.toml` (`[[require]]`), never vendored.
- Toolchain: Lean v4.35.0 (`lean-toolchain`).
- The central repo owns *the language*, never *the program*: program proofs stay
  in their host repos and depend on this one by pinned rev.
- Every public theorem must pass the axiom gate
  (`scripts/check-lean-models.sh`): only `propext`, `Quot.sound`,
  `Classical.choice` are allowed.

## Status

Initial scaffold: shared lemma library seeded from the proven-in-pico-evm
material (`beVal`/`foldl_shift`, `foldl_zeros`, array/Vec reductions, loop
range facts); per-ISA/circuit/crypto modules are namespace stubs that pin the
canonical models. Nothing is adopted until its conformance vectors pass and its
axioms are gated.
