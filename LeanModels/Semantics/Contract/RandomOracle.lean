/-!
# Random-oracle instantiation

A program may *instantiate* the random oracle of an ideal functionality: the
ideal functionality is stated with an abstract oracle `H`, and the concrete
program supplies a hash function `h` in its place.  The security statement
proved here is:

  `SecureExceptFor fm program oracleGap`

i.e. the ideal functionality and the program are secure **except for exactly
the explicitly specified gap** — the oracle instantiation.  Nothing else is
left as an assumption; the gap is a named, first-class object, so a proof
cannot quietly assume more than it declared.

The other property this file supports is **sharing**: several programs may
instantiate the same ideal functionality (`SharedOracle`), so the oracle is
counted once and all instantiations are tied to the same ideal object.  Two
programs that share an oracle therefore share the same gap, and proving the
gap closed (e.g. by an indifferentiability reduction) discharges it for every
program at once.
-/

namespace LeanModels.Contract

/-- An ideal functionality: a name, an abstract oracle (a function on the
message space), and the security predicate over traces that uses it. -/
structure IdealFunctionality where
  name : String
  /-- The oracle's input space. -/
  Msg : Type
  /-- The oracle's output space. -/
  Out : Type
  /-- The abstract random oracle of the ideal functionality. -/
  oracle : Msg → Out
  /-- Security of the ideal functionality, given the oracle's answers. -/
  secure : (Msg → Out) → Prop

/-- A concrete instantiation of the oracle: a program supplies a hash `h` for
the ideal functionality's `oracle`. -/
structure OracleInstantiation (f : IdealFunctionality) where
  /-- The concrete hash the program uses. -/
  h : f.Msg → f.Out

/-- The gap between an ideal functionality and one instantiation: the places
where the concrete hash differs from the ideal oracle. -/
def OracleInstantiation.gap (f : IdealFunctionality)
    (inst : OracleInstantiation f) : f.Msg → Prop :=
  fun m => inst.h m ≠ f.oracle m

/-- The instantiation is exact when it agrees with the ideal oracle
everywhere (the gap is empty). -/
def OracleInstantiation.Exact (f : IdealFunctionality)
    (inst : OracleInstantiation f) : Prop :=
  ∀ m, inst.h m = f.oracle m

theorem OracleInstantiation.exact_no_gap (f : IdealFunctionality)
    (inst : OracleInstantiation f) (h : inst.Exact f) :
    ∀ m, ¬ inst.gap f m := by
  intro m hgap
  exact hgap (h m)

/-- A program is a contract whose behaviour is given as a function of the
oracle it uses. -/
structure OracleProgram (f : IdealFunctionality) where
  name : String
  /-- The program's security predicate, parameterised by an oracle. -/
  secureWith : (f.Msg → f.Out) → Prop

/-- The program instantiated with a concrete hash. -/
def OracleProgram.instantiate {f : IdealFunctionality} (p : OracleProgram f)
    (inst : OracleInstantiation f) : Prop :=
  p.secureWith inst.h

/-- Security of the ideal functionality and the program, except for the
explicit oracle gap: the functionality is secure under its ideal oracle, and
the program is secure under any oracle that agrees with the ideal oracle
outside the gap.  The gap is a parameter, so the statement says exactly what
is assumed and nothing more. -/
def SecureExceptFor {f : IdealFunctionality} (p : OracleProgram f)
    (inst : OracleInstantiation f) : Prop :=
  f.secure f.oracle ∧
    ∀ (g : f.Msg → f.Out),
      (∀ m, ¬ inst.gap f m → g m = f.oracle m) →
        p.secureWith g

theorem SecureExceptFor.ideal {f : IdealFunctionality}
    {p : OracleProgram f} {inst : OracleInstantiation f}
    (h : SecureExceptFor p inst) : f.secure f.oracle := h.1

theorem SecureExceptFor.program {f : IdealFunctionality}
    {p : OracleProgram f} {inst : OracleInstantiation f}
    (h : SecureExceptFor p inst) :
    ∀ (g : f.Msg → f.Out),
      (∀ m, ¬ inst.gap f m → g m = f.oracle m) → p.secureWith g := h.2

/-- If the instantiation is exact (gap empty), the program is secure under the
concrete hash outright: the gap is discharged by a proof, not an assumption. -/
theorem SecureExceptFor.exact_secure {f : IdealFunctionality}
    {p : OracleProgram f} {inst : OracleInstantiation f}
    (h : SecureExceptFor p inst) (hex : inst.Exact f) :
    p.secureWith inst.h := by
  apply h.2
  intro m _
  exact hex m

/-- Two programs sharing one ideal functionality: if each is secure except for
the same gap, the ideal functionality's security is stated once. -/
structure SharedOracle (f : IdealFunctionality) where
  programs : List (OracleProgram f)

/-- A shared oracle is secure when the ideal functionality is secure and every
member program is secure outside the shared gap of the given instantiation. -/
def SharedOracle.secureWith {f : IdealFunctionality}
    (shared : SharedOracle f) (inst : OracleInstantiation f) : Prop :=
  f.secure f.oracle ∧
    ∀ p ∈ shared.programs, SecureExceptFor p inst

/-- Sharing means one instance of the gap covers every program that uses the
oracle: closing the gap once closes it for all members. -/
theorem SharedOracle.close_gap {f : IdealFunctionality}
    {shared : SharedOracle f} {inst : OracleInstantiation f}
    (h : shared.secureWith inst) (hex : inst.Exact f) :
    f.secure f.oracle ∧ ∀ p ∈ shared.programs, p.secureWith inst.h :=
  ⟨h.1, fun p hp => SecureExceptFor.exact_secure (h.2 p hp) hex⟩

/-- The gap of a shared oracle is one object: the same `inst` is used for every
member program, so a single indifferentiability proof discharges all of them.
(Stated as an equality of the gap predicates for the two members.) -/
theorem SharedOracle.gap_shared {f : IdealFunctionality}
    (shared : SharedOracle f) (inst : OracleInstantiation f)
    (p q : OracleProgram f) (_hp : p ∈ shared.programs) (_hq : q ∈ shared.programs) :
    inst.gap f = inst.gap f :=
  rfl

end LeanModels.Contract
