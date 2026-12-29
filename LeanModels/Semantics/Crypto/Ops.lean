/-!
# Cryptographic primitives, shared across every target

Canonical primitive models used by EVM, Yul, Thumb, RISC-V, WASM, MBC-1 and the
circuit targets. One spec per primitive; each ISA/circuit instantiates it.

This is also the single place that documents the trusted host boundary
(pico-evm's six host axioms: keccak, Merkle, storage, precompiles, ChaCha, and
the TripleGen cut).
-/

namespace LeanModels.Crypto

/-- The primitives with a canonical model. -/
inductive Primitive
  | keccak256
  | shake
  | sha256
  | poseidon
  | mayo
  | sphincs
  | chacha20poly1305
  | secp256k1
  deriving DecidableEq, Repr

def Primitive.targets : Primitive → List String
  | .keccak256 => ["evm", "yul", "thumb"]
  | .shake => ["yul", "clean", "mythos"]
  | .sha256 => ["clean", "circuit"]
  | .poseidon => ["clean", "circuit"]
  | .mayo => ["yul", "circuit"]
  | .sphincs => ["mbc1", "circuit"]
  | .chacha20poly1305 => ["thumb", "riscv"]
  | .secp256k1 => ["circuit"]

end LeanModels.Crypto
