# Contract layer: specs, reductions, random-oracle instantiation

Three modules under `LeanModels/Semantics/Contract/`.

## 1. Contract specifications (`Spec.lean`)

Shaped after DyLean (`BobDyLean/dylean`, pinned in `lakefile.toml` at rev
`14b8969c…`; DyLean targets Lean 4.38.0-rc2, so this layer carries the same
vocabulary at v4.35.0 and imports nothing from it yet).

An observable behaviour is a **trace of interactions**:

```lean
inductive Interaction
  | call (method : Nat) (args : List Nat)
  | ret (value : Nat)
  | send (to : Nat) (payload : Nat)
  | write (slot : Nat) (value : Nat)
  | emit (topic : Nat) (data : Nat)
```

A contract *specification* is `Spec { name, allowed : Trace → Prop }`. An
*implementation* is `Implementation State { init, step }` — language-agnostic:
Solidity/Yul, EVM bytecode, Thumb, RISC-V, WASM and circuits all instantiate
it. `Runs impl s tr` is the trace relation, and

```lean
def Implements (impl : Implementation State) (spec : Spec) : Prop :=
  ∀ tr, Runs impl impl.init tr → spec.allowed tr
```

is the statement "the implementation is proven against the specification".

The step-level (Hoare-triple) form is `StepSpec State { pre, post }` with
`Respects`; `StepSpec.Respects.step_post` extracts `ss.post s e s'` for the
first step of a run. Specification combinators: `Spec.top`, `Spec.empty`,
`Spec.inter`, `Spec.le` (weakening), with `Implements.mono`,
`Implements.inter`, `Runs.prefix`.

## 2. Reductions (`Reduction.lean`)

A `Reduction` names a contract, its spec, its `deps`, and the subset it
`assumed`. `Dependency` is one of:

- `contract id` — another contract,
- `primitive p` — a cryptographic primitive from `LeanModels.Semantics.Crypto`,
- `host what` — the platform (assembly, syscalls, the EVM).

`obligations r` are the unmet dependencies (`deps` minus `assumed`);
`grounded r discharged` means every obligation is supplied. Composition:
`Reduction.compose`, `obligations_compose_subset`, `grounded_trans`,
`no_assumed_grounded` (a reduction with no assumptions is grounded in `deps`).

## 3. Random-oracle instantiation (`RandomOracle.lean`)

`IdealFunctionality` = `{ name, Msg, Out, oracle : Msg → Out, secure }`.
`OracleInstantiation f` supplies a concrete hash `h`, with `gap inst m :=
inst.h m ≠ f.oracle m` and `Exact` (gap empty). A program is `OracleProgram f`
with `secureWith : (Msg → Out) → Prop`.

The headline statement is

```lean
def SecureExceptFor (p : OracleProgram f) (inst : OracleInstantiation f) : Prop :=
  f.secure f.oracle ∧
    ∀ g, (∀ m, ¬ inst.gap f m → g m = f.oracle m) → p.secureWith g
```

— the ideal functionality and the program are secure **except for exactly the
explicitly named oracle gap**. `exact_secure` discharges the gap (giving
`p.secureWith inst.h` outright). `SharedOracle` ties several programs to one
ideal functionality: `SharedOracle.secureWith`, `SharedOracle.close_gap`
(closing the gap once closes it for every member) and `SharedOracle.gap_shared`
(one gap object shared by all instantiations).
