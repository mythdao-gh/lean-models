/-
# WebAssembly

Revold L0 subset (no floats/SIMD): integer numeric ops, locals, structured
control (`block`/`loop`/`if` with `br`/`brIf`/`brTable`/`return`), direct and
indirect calls, and a single linear memory with 4-byte loads/stores.

Seeded from revold (core-only, zero Lean changes on import). The program
proofs stay in the host repositories; this is the *language*.

## Layout

* `Values` — value types, runtime values, trapping numeric semantics
* `Instr` — the instruction subset
* `Module` — the static module AST (types, funcs, tables, memory, globals,
  data/elem segments) and `Module.hasSignature`
* `State` — runtime state (`St`, `Res`, `ModuleInst`) and module
  instantiation (`tableSnapshot`, `memorySnapshot`, `instantiate`)
* `Exec` — the fuel-driven big-step evaluator (`evalSeq`)
* `Smir/Types` — Shared Module IR (SMIR): typed SSA blocks with block
  parameters, calls as terminators with a continuation block
* `Smir/Exec` — the SMIR instruction/terminator evaluator
* `Smir/Run` — the SMIR block-CFG evaluator (`execBlock`, `execFunc`)
* `Smir/Relocate` — slot relocation into a private frame slice
* `Smir/FromWasm` — the L0 → SMIR translation (`transModule`) with its
  allocation and layout lemmas
-/

module

public import LeanModels.Semantics.Arch.Wasm.Values
public import LeanModels.Semantics.Arch.Wasm.Instr
public import LeanModels.Semantics.Arch.Wasm.Module
public import LeanModels.Semantics.Arch.Wasm.State
public import LeanModels.Semantics.Arch.Wasm.Exec
public import LeanModels.Semantics.Arch.Wasm.Smir.Types
public import LeanModels.Semantics.Arch.Wasm.Smir.Exec
public import LeanModels.Semantics.Arch.Wasm.Smir.Run
public import LeanModels.Semantics.Arch.Wasm.Smir.Relocate
public import LeanModels.Semantics.Arch.Wasm.Smir.FromWasm

namespace LeanModels.Arch.Wasm

/-- The model's name, for the registry. -/
def name : String := "Wasm"

end LeanModels.Arch.Wasm
