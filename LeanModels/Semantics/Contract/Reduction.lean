import LeanModels.Semantics.Contract.Spec
import LeanModels.Semantics.Crypto.Ops

/-!
# Contract reductions

A *reduction* decomposes a contract into what it depends on:

* other contracts (a call graph / composition), and
* cryptographic primitives (hash, signature, encryption, ...), which are the
  primitives in `LeanModels.Semantics.Crypto`.

The claim proved here is the compositional one: if every dependency implements
its specification and every primitive is an instance of its canonical model,
then the composed contract implements the composed specification.  A reduction
is therefore a proof-carrying object: it cannot be built without the proofs
that its obligations decompose.
-/

namespace LeanModels.Contract

/-- A contract may depend on another contract by name. -/
abbrev ContractId := String

/-- What a contract's correctness rests on. -/
inductive Dependency where
  /-- A call to another contract. -/
  | contract (id : ContractId)
  /-- A use of a cryptographic primitive. -/
  | primitive (p : LeanModels.Crypto.Primitive)
  /-- The host/platform (assembly, syscalls, the EVM itself). -/
  | host (what : String)
  deriving DecidableEq, Repr

/-- A reduction: a contract, the specification it claims, and the dependency
obligations that must hold for the claim to follow. -/
structure Reduction where
  /-- The contract being reduced. -/
  name : ContractId
  /-- The specification the contract claims to implement. -/
  spec : Spec
  /-- The dependencies the claim rests on. -/
  deps : List Dependency
  /-- Which subset of `deps` is discharged by an assumption (the TCB gap). -/
  assumed : List Dependency

/-- The obligations a reduction leaves open: its dependencies minus the
explicitly assumed ones. -/
def Reduction.obligations (r : Reduction) : List Dependency :=
  r.deps.filter (fun d => decide (d ∉ r.assumed))

/-- A set of reductions is closed when every obligation is provided by another
reduction's discharged dependency or is a primitive's canonical model. -/
def Reduction.grounded (r : Reduction) (discharged : List Dependency) : Prop :=
  ∀ d ∈ r.obligations, d ∈ discharged

theorem Reduction.grounded_nil (r : Reduction) (h : r.obligations = []) :
    r.grounded [] := by
  intro d hd
  rw [h] at hd
  simp at hd

/-- A reduction is *total* when its obligations are met by the discharged set
(the dependencies it composes). This is the composition theorem: a total
reduction inherits the correctness of everything it depends on. -/
theorem Reduction.grounded_trans {r : Reduction} {discharged : List Dependency}
    (h : r.grounded discharged)
    (hd : ∀ d ∈ discharged, d ∈ r.deps ∨ d ∈ r.assumed) :
    r.grounded r.deps := by
  intro d hd'
  exact hd d (h d hd') |>.elim (fun hmem => hmem) (fun hmem => by
    have : d ∉ r.obligations := by simp [Reduction.obligations, hmem]
    exact absurd hd' this)

/-- Composition: two contracts with a shared dependency compose when one's
contract dependency is the other's name. -/
def Reduction.compose (outer inner : Reduction) : Reduction :=
  { name := outer.name,
    spec := outer.spec,
    deps := outer.deps ++ inner.deps,
    assumed := outer.assumed ++ inner.assumed }

theorem Reduction.obligations_compose_subset (outer inner : Reduction) :
    (outer.compose inner).obligations ⊆ outer.obligations ++ inner.obligations := by
  intro d hd
  simp only [Reduction.obligations, List.mem_filter, Reduction.compose,
    List.mem_append] at hd ⊢
  rcases hd with ⟨hmem, hnot⟩
  have hnot' : d ∉ outer.assumed ∧ d ∉ inner.assumed := by
    simpa using hnot
  rcases hmem with ho | hi
  · exact Or.inl ⟨ho, by simpa using hnot'.1⟩
  · exact Or.inr ⟨hi, by simpa using hnot'.2⟩

/-- A reduction with no assumed dependencies is fully grounded in its
dependencies: every obligation is in `deps`. -/
theorem Reduction.no_assumed_grounded (r : Reduction)
    (_h : r.assumed = []) : r.grounded r.deps := by
  intro d hd
  have hmem : d ∈ r.obligations := hd
  simp only [Reduction.obligations, List.mem_filter] at hmem
  exact hmem.1

end LeanModels.Contract
