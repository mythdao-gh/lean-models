/-!
# Thumb-1 (ARMv6-M)

project-owned Thumb-1 fragment (Fox HOL4 M0 as oracle).

Centralized source of truth: evaluated against the Fox HOL4 M0 oracle and QEMU; the fragment is defined here.
This module is a namespace stub; the semantics land here and the program proofs
stay in their host repositories (pico-evm, revold, mythos, ...), depending on
this package by pinned rev.
-/

namespace LeanModels.Arch.Thumb

/-- Placeholder for the Thumb-1 (ARMv6-M) semantics. -/
def name : String := "Thumb"

end LeanModels.Arch.Thumb
