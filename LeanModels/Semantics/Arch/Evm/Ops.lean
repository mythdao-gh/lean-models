/-!
# EVM

EvmSpec (guillotine-mini) bridge; the adopted single-frame model.

Centralized source of truth: guillotine-mini, pinned as a [[require]] at rev c2fed4b3061f6626e73ac26eeedcaf2fba8b286f.
This module is a namespace stub; the semantics land here and the program proofs
stay in their host repositories (pico-evm, revold, mythos, ...), depending on
this package by pinned rev.
-/

namespace LeanModels.Arch.Evm

/-- Placeholder for the EVM semantics. -/
def name : String := "Evm"

end LeanModels.Arch.Evm
