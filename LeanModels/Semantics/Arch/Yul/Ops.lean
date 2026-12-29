/-!
# Yul

Yul fragment used by the MAYO verifier (mpmq).

Centralized source of truth: yul-compiler, pinned as a [[require]].
This module is a namespace stub; the semantics land here and the program proofs
stay in their host repositories (pico-evm, revold, mythos, ...), depending on
this package by pinned rev.
-/

namespace LeanModels.Arch.Yul

/-- Placeholder for the Yul semantics. -/
def name : String := "Yul"

end LeanModels.Arch.Yul
