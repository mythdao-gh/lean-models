/-!
# Array and list update lemmas

Shared array/list facts used by every byte-memory model (the pico-evm
`ThumbByteLoop`/`ThumbMemory` and `Aeneas.Std.Array` reductions live here once
they are parameterized over a plain `Array`/`List` rather than an extraction).
-/

namespace LeanModels.Common

/-- A `List.set` at an out-of-range index changes nothing. -/
theorem list_set_of_ge {α : Type} (l : List α) (i : Nat) (x : α) (h : l.length ≤ i) :
    l.set i x = l := by
  induction l generalizing i with
  | nil => simp
  | cons a as ih =>
    cases i with
    | zero => simp at h
    | succ j =>
      have hj : as.length ≤ j := by simp at h; omega
      simp only [List.set_cons_succ]
      rw [ih j hj]

/-- A `List.set` inside the list changes exactly one position. -/
theorem list_getElem_set {α : Type} (l : List α) (i j : Nat) (x : α)
    (hj : j < (l.set i x).length) :
    (l.set i x)[j]'hj = if i = j then x else l[j]'(by
      rw [List.length_set] at hj; exact hj) :=
  List.getElem_set hj

/-- Two `List.set`s at distinct positions commute. -/
theorem list_set_set_comm {α : Type} (l : List α) (i j : Nat) (a b : α)
    (hij : i ≠ j) :
    (l.set i a).set j b = (l.set j b).set i a := by
  induction l generalizing i j with
  | nil => simp
  | cons x xs ih =>
    cases i with
    | zero =>
      cases j with
      | zero => exact absurd rfl hij
      | succ k => simp
    | succ i' =>
      cases j with
      | zero => simp
      | succ k => simp [ih i' k (by omega)]

/-- A `List.set` preserves the list length. -/
theorem list_set_length {α : Type} (l : List α) (i : Nat) (x : α) :
    (l.set i x).length = l.length :=
  List.length_set

end LeanModels.Common
