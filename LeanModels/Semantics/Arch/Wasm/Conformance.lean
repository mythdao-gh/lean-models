/-
# WebAssembly conformance vectors

Executable checks that the Lean model (L0 evaluator and the L0 → SMIR
translation + SMIR evaluator) agrees on a handful of programs. These are
`#guard`s, so they are checked at build time; each pair asserts that the
BigStep evaluator and the translated SMIR program produce the same final
stack, memory and result kind.

Seeded from revold's `Revold.Theorems.CompilerRegression` (which drives the
same pairs against the host implementation).
-/

import LeanModels.Semantics.Arch.Wasm.Ops
import LeanModels.Semantics.Arch.Wasm.Instr
import LeanModels.Semantics.Arch.Wasm.Values
import LeanModels.Semantics.Arch.Wasm.State
import LeanModels.Semantics.Arch.Wasm.Exec
import LeanModels.Semantics.Arch.Wasm.Smir.Run
import LeanModels.Semantics.Arch.Wasm.Smir.FromWasm

set_option autoImplicit false

namespace LeanModels.Arch.Wasm.Conformance

/-- A single L0 program with its declared result: the L0 evaluator and the
translated SMIR program must agree on the final stack and memory. -/
private def agrees (code : Array Instr) (bounds : List Nat)
    (wasmFuel smirFuel : Nat) (mem : ByteArray := default) : Bool :=
  let wf : Func := ⟨0, code⟩
  match Smir.FromWasm.transFunc bounds ⟨[], [.i32]⟩ wf with
  | none => false
  | some compiled =>
    let initial : St := ⟨#[], [], mem⟩
    match evalSeq wasmFuel code.toList default initial,
        Smir.execFunc #[compiled] 0 smirFuel [] mem with
    | .ok ws, .ret [.i32 9] final | .ret ws, .ret [.i32 9] final =>
      decide (ws.stack = [.i32 9] ∧ ws.mem = final)
    | _, _ => false

-- `i32.const 9` evaluates to a single `i32` 9 on both sides.
#guard agrees #[.i32Const 9] [] 4 4

-- An untaken `then` arm's pushed value must not leak into the `else` stack.
#guard agrees #[.i32Const 0, .if_ #[.i32Const 17, .return_] #[], .i32Const 9] [] 8 8

-- `br 1` jumps out of the outer block, skipping the return in its suffix.
#guard agrees #[.block #[.block #[.br 1], .return_], .i32Const 9] [] 8 8

-- Slot zero exits the inner block; the out-of-range selector exits both.
#guard agrees #[.block #[.block #[.i32Const 0, .brTable #[0] 1], .i32Const 9, .return_]]
  [] 12 12
#guard agrees #[.block #[.block #[.i32Const 8, .brTable #[0] 1], .return_], .i32Const 9]
  [] 12 12

end LeanModels.Arch.Wasm.Conformance
