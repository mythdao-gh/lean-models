/-!
# RISC-V RV32IM

Sail RV32IM Lean export.

Centralized source of truth: sail-riscv, pinned as a [[require]] at rev 06ee55efcf91e21cd74b0ee48f22d85bb35f037b.
This module is a namespace stub; the semantics land here and the program proofs
stay in their host repositories (pico-evm, revold, mythos, ...), depending on
this package by pinned rev.
-/

namespace LeanModels.Arch.RiscV

/-- Placeholder for the RISC-V RV32IM semantics. -/
def name : String := "RiscV"

end LeanModels.Arch.RiscV
