/-!
# Contract specifications and interaction traces

A *contract* is modelled in the style of DyLean (BobDyLean/dylean): the
observable behaviour of an implementation is a **trace of interactions** with
its environment, a *specification* is a set of allowed traces, and an
*implementation* (in any language) is a transition system that emits
interactions.  "The implementation is proven against the specification" is then
`Implements impl spec : ∀ tr, Runs impl init tr → spec.allowed tr`.

The language is deliberately implementation-agnostic: Solidity/Yul, Thumb, EVM
bytecode, RISC-V, WASM and circuits all instantiate `Implementation` with their
own state type and step function.  The proof stays in the host repo; the
specification language lives here.
-/

namespace LeanModels.Contract

/-- An observable interaction between a contract and its environment. -/
inductive Interaction where
  /-- An incoming call: method selector and arguments. -/
  | call (method : Nat) (args : List Nat)
  /-- A return to the caller. -/
  | ret (value : Nat)
  /-- A message sent to another contract/address. -/
  | send (to : Nat) (payload : Nat)
  /-- A storage write. -/
  | write (slot : Nat) (value : Nat)
  /-- A log entry. -/
  | emit (topic : Nat) (data : Nat)
  deriving DecidableEq, Repr

/-- A trace is a sequence of interactions. -/
abbrev Trace := List Interaction

/-- A contract specification: the set of allowed interaction traces. -/
structure Spec where
  name : String
  allowed : Trace → Prop

/-- Every trace is allowed (the coarsest specification). -/
def Spec.top (name : String) : Spec := ⟨name, fun _ => True⟩

/-- Only the empty trace is allowed (the tightest specification). -/
def Spec.empty (name : String) : Spec := ⟨name, fun tr => tr = []⟩

/-- Conjunction of specifications: both must allow the trace. -/
def Spec.inter (s₁ s₂ : Spec) : Spec :=
  ⟨s₁.name ++ " ∧ " ++ s₂.name, fun tr => s₁.allowed tr ∧ s₂.allowed tr⟩

/-- Weakening: `s₂` allows everything `s₁` allows. -/
def Spec.le (s₁ s₂ : Spec) : Prop := ∀ tr, s₁.allowed tr → s₂.allowed tr

theorem Spec.le_refl (s : Spec) : s.le s := fun _ h => h

theorem Spec.le_trans {a b c : Spec} (hab : a.le b) (hbc : b.le c) : a.le c :=
  fun tr h => hbc tr (hab tr h)

theorem Spec.le_inter_left (a b : Spec) : (a.inter b).le a :=
  fun _ h => h.1

theorem Spec.le_inter_right (a b : Spec) : (a.inter b).le b :=
  fun _ h => h.2

/-- An implementation in any language: a state type and a step function that
consumes one interaction (or refuses it). -/
structure Implementation (State : Type) where
  init : State
  step : State → Interaction → Option State

/-- A run of an implementation: a trace produced by a sequence of steps. -/
inductive Runs {State : Type} (impl : Implementation State) : State → Trace → Prop where
  | nil (s : State) : Runs impl s []
  | step {s s' : State} {e : Interaction} {tr : Trace} :
      impl.step s e = some s' → Runs impl s' tr → Runs impl s (e :: tr)

theorem Runs.cons_iff {State : Type} {impl : Implementation State} {s : State}
    {e : Interaction} {tr : Trace} :
    Runs impl s (e :: tr) ↔ ∃ s', impl.step s e = some s' ∧ Runs impl s' tr := by
  constructor
  · intro h; cases h with
    | step hs hrest => exact ⟨_, hs, hrest⟩
  · intro h; obtain ⟨s', hs, hrest⟩ := h; exact Runs.step hs hrest

/-- Trace prefix: `as` is an initial segment of `bs`. -/
inductive TracePrefix : Trace → Trace → Prop where
  | nil (bs : Trace) : TracePrefix [] bs
  | cons {a as bs} : TracePrefix as bs → TracePrefix (a :: as) (a :: bs)

theorem tracePrefix_append_left (tr : Trace) (rest : Trace) :
    TracePrefix tr (tr ++ rest) := by
  induction tr with
  | nil => exact TracePrefix.nil _
  | cons a as ih => exact TracePrefix.cons ih

theorem TracePrefix.trans {a b c : Trace}
    (hab : TracePrefix a b) (hbc : TracePrefix b c) : TracePrefix a c := by
  induction hab generalizing c with
  | nil _ => exact TracePrefix.nil c
  | cons _ ih =>
    cases hbc with
    | cons h => exact TracePrefix.cons (ih h)

/-- A run's every prefix is a run of the same implementation. -/
theorem Runs.prefix {State : Type} {impl : Implementation State} {s : State}
    {tr rest : Trace} (h : Runs impl s (tr ++ rest)) : Runs impl s tr := by
  induction tr generalizing s with
  | nil => exact Runs.nil s
  | cons a as ih =>
    cases h with
    | step hstep hrest => exact Runs.step hstep (ih hrest)

/-- The implementation satisfies the specification: every trace it can run is
allowed. -/
def Implements {State : Type} (impl : Implementation State) (spec : Spec) : Prop :=
  ∀ tr, Runs impl impl.init tr → spec.allowed tr

/-- Weakening the specification preserves implementation. -/
theorem Implements.mono {State : Type} {impl : Implementation State}
    {s₁ s₂ : Spec} (h : Implements impl s₁) (hle : s₁.le s₂) :
    Implements impl s₂ :=
  fun tr hr => hle tr (h tr hr)

/-- Satisfying two specifications is satisfaction of their conjunction. -/
theorem Implements.inter {State : Type} {impl : Implementation State}
    {s₁ s₂ : Spec} (h₁ : Implements impl s₁) (h₂ : Implements impl s₂) :
    Implements impl (Spec.inter s₁ s₂) :=
  fun tr hr => ⟨h₁ tr hr, h₂ tr hr⟩

/-- Step-level specification (the Hoare-triple form of a specification): a
precondition on the state and a postcondition relating state, interaction and
next state. -/
structure StepSpec (State : Type) where
  pre : State → Prop
  post : State → Interaction → State → Prop

/-- An implementation follows a `StepSpec` when every step from a
precondition-satisfying state goes to a satisfying state and matches the
postcondition. -/
def StepSpec.Respects {State : Type} (ss : StepSpec State)
    (impl : Implementation State) : Prop :=
  ss.pre impl.init ∧
    ∀ s e s', ss.pre s → impl.step s e = some s' → ss.post s e s' ∧ ss.pre s'

/-- The first step of any run respects the postcondition when its state
satisfies the precondition (the Hoare-triple property of each transition). -/
theorem StepSpec.Respects.step_post {State : Type} {ss : StepSpec State}
    {impl : Implementation State} (h : ss.Respects impl) :
    ∀ {s e tr}, ss.pre s → Runs impl s (e :: tr) → ∃ s', ss.post s e s' ∧ ss.pre s' := by
  intro s e tr hpre hr
  cases hr with
  | step hstep hrest => exact ⟨_, (h.2 s e _ hpre hstep).1, (h.2 s e _ hpre hstep).2⟩

end LeanModels.Contract
