/-!
# Model registry

One place that records every ISA / circuit / crypto model, its toolchain pin,
its coverage status and its known gaps. The registry is data, so it can be
checked by the gate and searched by agents.
-/

namespace LeanModels.Automation

/-- One model entry. -/
structure Entry where
  /-- Model key, e.g. "evm", "thumb", "clean", "keccak". -/
  name : String
  /-- "arch", "circuit" or "crypto". -/
  kind : String
  /-- Where the canonical semantics lives (pinned dep or "here"). -/
  source : String
  /-- Proof status: "stub", "partial" or "complete". -/
  status : String

/-- The registry: one entry per centralized model. -/
def registry : List Entry :=
  [ Entry.mk "evm" "arch" "guillotine-mini (pinned)" "stub"
  , Entry.mk "yul" "arch" "yul-compiler (pinned)" "stub"
  , Entry.mk "thumb" "arch" "here" "stub"
  , Entry.mk "riscv" "arch" "sail-riscv (pinned)" "stub"
  , Entry.mk "wasm" "arch" "here (seeded from revold: Wasm L0 + SMIR L1)" "partial"
  , Entry.mk "mbc1" "arch" "here (from mythos)" "stub"
  , Entry.mk "clean" "circuit" "here" "stub"
  , Entry.mk "rev" "circuit" "here" "stub"
  , Entry.mk "keccak256" "crypto" "here" "stub"
  , Entry.mk "shake" "crypto" "here" "stub"
  , Entry.mk "sha256" "crypto" "here" "stub"
  , Entry.mk "poseidon" "crypto" "here" "stub"
  , Entry.mk "mayo" "crypto" "here" "stub"
  , Entry.mk "sphincs" "crypto" "here" "stub"
  , Entry.mk "chacha20poly1305" "crypto" "here" "stub"
  , Entry.mk "secp256k1" "crypto" "here" "stub"
  , Entry.mk "contract-spec" "contract" "here (DyLean-shaped, dylean pinned)" "partial"
  , Entry.mk "reduction" "contract" "here" "partial"
  , Entry.mk "random-oracle" "contract" "here" "partial"
  ]

end LeanModels.Automation
