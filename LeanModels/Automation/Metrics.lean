/-!
# Proven metrics

Every metric the auto-merge gate compares is a *proved* quantity, not a number
someone read off a build log:

* **size** is the length of the encoded byte list (`byteSize`, with
  `byteSize_better_iff` stating that better means strictly shorter);
* **gas** and **cycles** are the cost of an execution trace (`traceCost`): the
  sum of the per-step costs, with `traceCost_cons`, `traceCost_append` and the
  pointwise monotonicity lemmas (`traceCost_le_of_pw`, `traceCost_lt_of_pw`)
  giving the execution proof that a cheaper trace is really cheaper;
* **dependent metrics** are functions of other metrics (`Derived`), carrying
  their own monotonicity and strictness proofs, so an improvement of a derived
  metric is a proven improvement. `weighted` is the concrete dependent: a
  weighted sum of base metrics, with strictness proved from pointwise strict
  improvement of the inputs.

All theorems are axiom-gate clean (core Lean only).
-/

namespace LeanModels.Automation.Metrics

/-- Costs are natural numbers: bytes, gas units, or cycles. -/
abbrev Cost := Nat

/-- Pointwise relation on two equal-length lists: `PW r xs ys` holds when the
lists have the same length and every pair satisfies `r`. -/
inductive PW {α β : Type} (r : α → β → Prop) : List α → List β → Prop where
  | nil : PW r [] []
  | cons : ∀ {a b xs ys}, r a b → PW r xs ys → PW r (a :: xs) (b :: ys)

theorem PW.length_eq {α β : Type} {r : α → β → Prop} {xs : List α} {ys : List β}
    (h : PW r xs ys) : xs.length = ys.length := by
  induction h with
  | nil => rfl
  | cons _ _ ih => simp only [List.length_cons, ih]

theorem PW.map {α β γ δ : Type} {r : α → β → Prop} {f : α → γ} {g : β → δ}
    {r' : γ → δ → Prop} {xs : List α} {ys : List β}
    (h : PW r xs ys) (hf : ∀ {a b}, r a b → r' (f a) (g b)) :
    PW r' (xs.map f) (ys.map g) := by
  induction h with
  | nil => exact PW.nil
  | cons hab _ ih => exact PW.cons (hf hab) ih

/-- A weaker pointwise relation still holds. -/
theorem PW.weaken {α β : Type} {r r' : α → β → Prop} {xs : List α} {ys : List β}
    (h : PW r xs ys) (hf : ∀ {a b}, r a b → r' a b) : PW r' xs ys := by
  induction h with
  | nil => exact PW.nil
  | cons hab _ ih => exact PW.cons (hf hab) ih

/-- One metric value: a name, a unit, and the measured cost. Lower is always
better for the metrics in this library. -/
structure Metric where
  name : String
  unit : String
  cost : Cost
  deriving DecidableEq, Repr

/-- `a` is strictly better than `b` when its cost is strictly smaller. -/
def Metric.better (a b : Metric) : Prop := a.cost < b.cost

theorem Metric.better_trans {a b c : Metric}
    (hab : a.better b) (hbc : b.better c) : a.better c :=
  Nat.lt_trans hab hbc

theorem Metric.better_irrefl (a : Metric) : ¬ a.better a :=
  Nat.lt_irrefl a.cost

/-! ## Size: a byte-length comparison -/

/-- Byte length of an encoded artifact. -/
def byteSize (bytes : List (BitVec 8)) : Metric :=
  ⟨"size", "bytes", bytes.length⟩

/-- The size metric's cost is the byte length. -/
theorem byteSize_cost (bytes : List (BitVec 8)) :
    (byteSize bytes).cost = bytes.length := rfl

/-- A size improvement is exactly a shorter encoded artifact. -/
theorem byteSize_better_iff (a b : List (BitVec 8)) :
    (byteSize a).better (byteSize b) ↔ a.length < b.length := Iff.rfl

/-! ## Gas and cycles: the cost of an execution trace -/

/-- One priced execution step: what happened and what it cost. -/
structure Step where
  event : Nat
  cost : Cost
  deriving DecidableEq, Repr

/-- Trace cost: the sum of the per-step costs. -/
def traceCost : List Step → Cost
  | [] => 0
  | s :: rest => s.cost + traceCost rest

theorem traceCost_nil : traceCost [] = 0 := rfl

theorem traceCost_cons (s : Step) (rest : List Step) :
    traceCost (s :: rest) = s.cost + traceCost rest := rfl

theorem traceCost_append (xs ys : List Step) :
    traceCost (xs ++ ys) = traceCost xs + traceCost ys := by
  induction xs with
  | nil => simp [traceCost]
  | cons s rest ih =>
    simp only [List.cons_append, traceCost, ih, Nat.add_assoc]

/-- Identical traces have identical cost. -/
theorem traceCost_congr {xs ys : List Step} (h : xs = ys) :
    traceCost xs = traceCost ys := by
  rw [h]

/-- Pointwise no-more-expensive steps: the execution proof for `≤`. -/
theorem traceCost_le_of_pw {xs ys : List Step}
    (h : PW (fun a b => a.cost ≤ b.cost) xs ys) :
    traceCost xs ≤ traceCost ys := by
  induction h with
  | nil => exact Nat.le_refl 0
  | cons hab _ ih =>
    rw [traceCost_cons, traceCost_cons]
    exact Nat.add_le_add hab ih

/-- Pointwise strictly cheaper steps: the execution proof for `<`. The trace
must be nonempty (an empty trace costs 0, which cannot improve on 0). -/
theorem traceCost_lt_of_pw {xs ys : List Step}
    (h : PW (fun a b => a.cost < b.cost) xs ys) (hne : xs ≠ []) :
    traceCost xs < traceCost ys := by
  cases xs with
  | nil => exact absurd rfl hne
  | cons x xs' =>
    cases h with
    | cons hxy hrest =>
      rw [traceCost_cons, traceCost_cons]
      exact Nat.add_lt_add_of_lt_of_le hxy
        (traceCost_le_of_pw (hrest.weaken (fun h => Nat.le_of_lt h)))

/-- The gas metric of an execution: the trace cost of its trace. -/
def gasOf (steps : List Step) : Metric :=
  ⟨"gas", "gas", traceCost steps⟩

/-- The cycle metric of an execution: the trace cost of its trace. -/
def cyclesOf (steps : List Step) : Metric :=
  ⟨"cycles", "cycles", traceCost steps⟩

theorem gasOf_cost (steps : List Step) : (gasOf steps).cost = traceCost steps := rfl

theorem cyclesOf_cost (steps : List Step) :
    (cyclesOf steps).cost = traceCost steps := rfl

theorem gasOf_lt_of_pw {xs ys : List Step}
    (h : PW (fun a b => a.cost < b.cost) xs ys) (hne : xs ≠ []) :
    (gasOf xs).better (gasOf ys) :=
  traceCost_lt_of_pw h hne

theorem cyclesOf_lt_of_pw {xs ys : List Step}
    (h : PW (fun a b => a.cost < b.cost) xs ys) (hne : xs ≠ []) :
    (cyclesOf xs).better (cyclesOf ys) :=
  traceCost_lt_of_pw h hne

/-! ## Dependent metrics: functions of other metrics -/

/-- A derived metric is a named function of base metric costs, certified to be
monotone on no-worse inputs and strictly better on strictly better inputs.
Because the proofs are fields, a derived metric cannot be built without its
justification. -/
structure Derived where
  name : String
  unit : String
  combine : List Cost → Cost
  monotone : ∀ {a b : List Cost}, PW (· ≤ ·) a b → combine a ≤ combine b
  strict : ∀ {a b : List Cost}, PW (· < ·) a b → a ≠ [] → combine a < combine b

/-- Evaluate a derived metric on the base metrics it depends on. -/
def Derived.apply (d : Derived) (inputs : List Metric) : Metric :=
  { name := d.name, unit := d.unit, cost := d.combine (inputs.map Metric.cost) }

/-- Componentwise no-worse inputs give a no-worse derived metric. -/
theorem Derived.apply_le (d : Derived) {xs ys : List Metric}
    (h : PW (fun a b => a.cost ≤ b.cost) xs ys) :
    (d.apply xs).cost ≤ (d.apply ys).cost :=
  d.monotone (h.map (fun hab => hab))

/-- Componentwise strictly-better inputs give a strictly better derived
metric: the proof that a derived improvement is real. -/
theorem Derived.apply_lt (d : Derived) {xs ys : List Metric}
    (h : PW (fun a b => a.cost < b.cost) xs ys) (hne : xs ≠ []) :
    (d.apply xs).better (d.apply ys) := by
  apply d.strict (h.map (fun hab => hab))
  intro hmap
  apply hne
  cases xs with
  | nil => rfl
  | cons _ _ =>
    simp at hmap

theorem map_cost_ne_nil {xs : List Metric} (hne : xs ≠ []) :
    xs.map Metric.cost ≠ [] := by
  cases xs with
  | nil => exact absurd rfl hne
  | cons _ _ => simp

/-! ## The weighted dependent metric -/

/-- Cost of a weighted list of `(weight, cost)` pairs. -/
def weightedCost : List (Cost × Cost) → Cost
  | [] => 0
  | (w, c) :: rest => w * c + weightedCost rest

theorem weightedCost_le {ps qs : List (Cost × Cost)}
    (h : PW (fun p q => p.1 = q.1 ∧ p.2 ≤ q.2) ps qs) :
    weightedCost ps ≤ weightedCost qs := by
  induction h with
  | nil => exact Nat.le_refl 0
  | cons hab _ ih =>
    obtain ⟨rw, hc⟩ := hab
    simp only [weightedCost, rw]
    exact Nat.add_le_add (Nat.mul_le_mul_left _ hc) ih

theorem weightedCost_lt {ps qs : List (Cost × Cost)}
    (h : PW (fun p q => p.1 = q.1 ∧ 0 < p.1 ∧ p.2 < q.2) ps qs) (hne : ps ≠ []) :
    weightedCost ps < weightedCost qs := by
  cases ps with
  | nil => exact absurd rfl hne
  | cons p ps' =>
    cases qs with
    | nil => cases h
    | cons q qs' =>
      cases h with
      | cons hp hrest =>
        obtain ⟨rw, hw, hc⟩ := hp
        -- rw : p.1 = q.1, hw : 0 < p.1, hc : p.2 < q.2
        have hstep : q.1 * p.2 < q.1 * q.2 := by
          rw [← rw]; exact Nat.mul_lt_mul_of_pos_left hc hw
        simp only [weightedCost, rw]
        have hle : weightedCost ps' ≤ weightedCost qs' :=
          weightedCost_le (hrest.weaken (fun h => ⟨h.1, Nat.le_of_lt h.2.2⟩))
        exact Nat.add_lt_add_of_lt_of_le hstep hle

/-- Pairwise weights with the costs, when the cost lists match pointwise. -/
theorem zip_pw {ws xs ys : List Cost} (hlen : xs.length = ys.length)
    (h : PW (· ≤ ·) xs ys) :
    PW (fun p q => p.1 = q.1 ∧ p.2 ≤ q.2) (ws.zip xs) (ws.zip ys) := by
  induction ws generalizing xs ys with
  | nil => exact PW.nil
  | cons w ws ih =>
    cases xs with
    | nil =>
      cases ys with
      | nil => exact PW.nil
      | cons _ _ => simp at hlen
    | cons x xs' =>
      cases ys with
      | nil => simp at hlen
      | cons y ys' =>
        cases h with
        | cons hxy hrest =>
          simp only [List.zip_cons_cons]
          exact PW.cons ⟨rfl, hxy⟩ (ih (by simp at hlen; omega) hrest)

theorem zip_pw_strict {ws xs ys : List Cost} (hlen : xs.length = ys.length)
    (hpos : ∀ w ∈ ws, 0 < w)
    (h : PW (· < ·) xs ys) :
    PW (fun p q => p.1 = q.1 ∧ 0 < p.1 ∧ p.2 < q.2) (ws.zip xs) (ws.zip ys) := by
  induction ws generalizing xs ys with
  | nil => exact PW.nil
  | cons w ws ih =>
    cases xs with
    | nil =>
      cases ys with
      | nil => exact PW.nil
      | cons _ _ => simp at hlen
    | cons x xs' =>
      cases ys with
      | nil => simp at hlen
      | cons y ys' =>
        cases h with
        | cons hxy hrest =>
          simp only [List.zip_cons_cons]
          have hw : 0 < w := hpos w (by simp)
          exact PW.cons ⟨rfl, hw, hxy⟩
            (ih (by simp at hlen; omega)
              (fun w' hw' => hpos w' (by simp [hw'])) hrest)

/-- The weighted sum of base metrics with the given weights. All weights must
be positive and the list nonempty, so that a strictly cheaper input is
strictly cheaper here. -/
def weighted (weights : List Cost) (weights_pos : ∀ w ∈ weights, 0 < w)
    (weights_ne : weights ≠ []) : Derived where
  name := "weighted"
  unit := "cost"
  combine := fun cs => weightedCost (weights.zip cs)
  monotone := by
    intro a b h
    exact weightedCost_le (zip_pw (PW.length_eq h) h)
  strict := by
    intro a b h hne
    apply weightedCost_lt (zip_pw_strict (PW.length_eq h) weights_pos h)
    cases weights with
    | nil => exact absurd rfl weights_ne
    | cons w ws =>
      cases a with
      | nil => exact absurd rfl hne
      | cons x xs => simp [List.zip_cons_cons]

/-- A concrete dependent metric: `16 * size + 1 * gas`, the on-chain cost of an
artifact. Depends on the two proven base metrics. -/
def onChainCost : Derived := weighted [16, 1] (by decide) (by decide)



/-! ## Proof-carrying certificates for the gate -/

/-- A proof-carrying metric improvement: the two measured costs and a proof
that the new cost is strictly smaller. The gate uses the *proved* numbers, not
a command's stdout, to decide a merge. -/
structure Certificate where
  /-- Metric name, e.g. "size", "gas", "cycles", "weighted". -/
  metric : String
  /-- Unit, e.g. "bytes". -/
  unit : String
  /-- Cost of the merge base. -/
  base : Cost
  /-- Cost of the PR head. -/
  head : Cost
  /-- The proof that head is strictly better than base. -/
  proof : head < base

/-- Well-formedness of a certificate (the proof field is a proposition, so
this is the statement the kernel checks). -/
theorem Certificate.improves (c : Certificate) : c.head < c.base := c.proof

/-- A certificate from two proven base metrics. -/
def Certificate.ofMetrics (base head : Metric) (h : head.better base) :
    Certificate :=
  { metric := head.name, unit := head.unit, base := base.cost, head := head.cost,
    proof := h }

/-- A size certificate: the proof is the byte-length comparison. -/
def sizeCertificate (baseBytes headBytes : List (BitVec 8))
    (h : headBytes.length < baseBytes.length) : Certificate :=
  { metric := "size", unit := "bytes",
    base := baseBytes.length, head := headBytes.length, proof := h }

/-- A gas certificate from an execution proof: pointwise cheaper steps. -/
def gasCertificate {baseSteps headSteps : List Step}
    (hpw : PW (fun a b => a.cost < b.cost) headSteps baseSteps)
    (hne : headSteps ≠ []) : Certificate :=
  { metric := "gas", unit := "gas",
    base := traceCost baseSteps, head := traceCost headSteps,
    proof := traceCost_lt_of_pw hpw hne }

/-- A dependent-metric certificate from concrete numbers: the weighted sum at
head is strictly less than at base, proved by computation. This is the shape
the shell gate emits, so a derived metric's improvement is kernel-checked. -/
def weightedCertificate (weights bases heads : List Cost)
    (h : weightedCost (weights.zip heads) < weightedCost (weights.zip bases)) :
    Certificate :=
  { metric := "weighted", unit := "cost",
    base := weightedCost (weights.zip bases),
    head := weightedCost (weights.zip heads), proof := h }

/-- A derived certificate: a proven improvement of a dependent metric. -/
def derivedCertificate (d : Derived) {baseInputs headInputs : List Metric}
    (hpw : PW (fun a b => a.cost < b.cost) headInputs baseInputs)
    (hne : headInputs ≠ []) : Certificate :=
  { metric := d.name, unit := d.unit,
    base := (d.apply baseInputs).cost, head := (d.apply headInputs).cost,
    proof := d.apply_lt hpw hne }



/-! ## Metrics as functions of data

Some metrics are not a single number but a *function of data*: given input data
`d` (an opcode, a branch, a workload entry), the metric returns a cost `f d`.
A change is an improvement when

* **dominance**: every output is the same or lower, `∀ d, f' d ≤ f d`; and
* **nontrivial gain**: at least `N` distinct inputs get strictly lower,
  `#{d | f' d < f d} ≥ N` (the gate rejects no-op or unrelated changes).

`DataMetric` packages the two functions; `improves` is the property the gate
checks, `improves_better_somewhere` extracts that at least one output drops,
and `improves_dominates` extracts the pointwise dominance. Because the
dominance is a `∀`, it cannot be satisfied by improving one data point while
regressing another. -/

/-- A cost function over data (opcodes, branches, workload entries). -/
structure DataMetric (Data : Type) where
  name : String
  cost : Data → Cost

/-- `f'` improves on `f` when it is pointwise no-worse *and* lowers at least
one output. -/
def DataImproves {Data : Type} (f f' : Data → Cost) : Prop :=
  (∀ d, f' d ≤ f d) ∧ (∃ d, f' d < f d)

/-- A quantitive improvement: pointwise no-worse on a finite domain, and at
least `threshold` distinct inputs strictly lower. -/
def DataImprovesBy {Data : Type} (domain : List Data) (f f' : Data → Cost)
    (threshold : Nat) : Prop :=
  (∀ d ∈ domain, f' d ≤ f d) ∧
  threshold ≤ (domain.filter (fun d => decide (f' d < f d))).length

theorem DataImprovesBy.dominates {Data : Type} {domain : List Data} {f f' : Data → Cost}
    {threshold : Nat} (h : DataImprovesBy domain f f' threshold) :
    ∀ d ∈ domain, f' d ≤ f d := h.1

theorem DataImprovesBy.gain {Data : Type} {domain : List Data} {f f' : Data → Cost}
    {threshold : Nat} (h : DataImprovesBy domain f f' threshold) :
    threshold ≤ (domain.filter (fun d => decide (f' d < f d))).length := h.2

/-- With positive threshold, a strict improvement at some input exists. -/
theorem DataImprovesBy.exists_lt {Data : Type} {domain : List Data}
    {f f' : Data → Cost} {threshold : Nat}
    (hpos : 0 < threshold) (h : DataImprovesBy domain f f' threshold) :
    ∃ d ∈ domain, f' d < f d := by
  have hposlen : 0 < (domain.filter (fun d => decide (f' d < f d))).length :=
    Nat.lt_of_lt_of_le hpos h.2
  obtain ⟨d, hd⟩ := List.exists_mem_of_length_pos hposlen
  have hmem := List.mem_filter.mp hd
  exact ⟨d, hmem.1, of_decide_eq_true hmem.2⟩

/-- The single-point form of an improvement. -/
theorem DataImproves.dominates {Data : Type} {f f' : Data → Cost}
    (h : DataImproves f f') : ∀ d, f' d ≤ f d := h.1

theorem DataImproves.exists_lt {Data : Type} {f f' : Data → Cost}
    (h : DataImproves f f') : ∃ d, f' d < f d := h.2

/-- A certificate for a data-function metric: the two cost functions over the
same domain, a dominance proof, and a lower-bound count of strictly improved
outputs. -/
structure DataCertificate (Data : Type) where
  metric : String
  domain : List Data
  base : Data → Cost
  head : Data → Cost
  threshold : Nat
  threshold_pos : 0 < threshold
  improves : DataImprovesBy domain base head threshold

theorem DataCertificate.dominates {Data : Type} (c : DataCertificate Data) :
    ∀ d ∈ c.domain, c.head d ≤ c.base d := c.improves.1

theorem DataCertificate.gain {Data : Type} (c : DataCertificate Data) :
    c.threshold ≤ (c.domain.filter (fun d => decide (c.head d < c.base d))).length :=
  c.improves.2

/-- A data certificate yields at least one strictly improved output. -/
theorem DataCertificate.exists_lt {Data : Type} (c : DataCertificate Data) :
    ∃ d ∈ c.domain, c.head d < c.base d :=
  DataImprovesBy.exists_lt c.threshold_pos c.improves

end LeanModels.Automation.Metrics
