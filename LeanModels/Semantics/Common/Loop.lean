/-!
# Range-loop induction

Shared loop harness, seeded from pico-evm's `XorReference`/`BitwiseReference`
(`rangeFrom`, `next_lt`, `next_val`) so every ISA's byte/bit loops reuse one
induction skeleton instead of re-deriving range stepping.
-/

namespace LeanModels.Common

/-- A forward range `0 .. n` of loop indices. -/
def rangeFrom (n : Nat) : List Nat := List.range n

theorem rangeFrom_zero : rangeFrom 0 = [] := rfl

theorem rangeFrom_succ (n : Nat) :
    rangeFrom (n + 1) = List.range n ++ [n] := by
  simp [rangeFrom, List.range_succ]

/-- A loop body that walks `0 .. n` in order can be checked pointwise. -/
theorem foldl_range_congr {α : Type} (f g : α → Nat → α) (n : Nat) (init : α)
    (h : ∀ (a : α) (i : Nat), i < n → f a i = g a i) :
    List.foldl f init (List.range n) = List.foldl g init (List.range n) := by
  induction n generalizing init with
  | zero => simp
  | succ k ih =>
    rw [List.range_succ, List.foldl_append, List.foldl_append]
    simp only [List.foldl_cons, List.foldl_nil]
    rw [ih init (fun a i hi => h a i (by omega))]
    rw [h _ k (by omega)]

/-- A left fold over `0 .. a + b` splits at `a`. -/
theorem foldl_range_split {α : Type} (f : α → Nat → α) (init : α) (a b : Nat) :
    List.foldl f init (List.range (a + b)) =
      List.foldl f (List.foldl f init (List.range a)) (List.range' a b) := by
  have h1 : List.range a ++ List.range' a b = List.range (a + b) := by
    rw [List.range_eq_range' (n := a + b), List.range_eq_range' (n := a)]
    have h := List.range'_append (s := 0) (m := a) (n := b) (step := 1)
    simpa using h
  rw [← h1, List.foldl_append]

/-- A fold whose body ignores its element depends only on the list length. -/
theorem foldl_const_eq {α : Type} (f : α → α) (init : α) :
    ∀ (l m : List Nat), l.length = m.length →
      List.foldl (fun a (_ : Nat) => f a) init l =
        List.foldl (fun a (_ : Nat) => f a) init m := by
  intro l
  induction l generalizing init with
  | nil =>
    intro m h
    cases m with
    | nil => simp
    | cons _ _ => simp at h
  | cons x xs ih =>
    intro m h
    cases m with
    | nil => simp at h
    | cons y ys =>
      simp only [List.length_cons, Nat.succ.injEq] at h
      simp only [List.foldl_cons]
      exact ih (f init) ys h

/-- A range fold whose body ignores its index is just the step repeated. -/
theorem foldl_range_const {α : Type} (f : α → α) (init : α) (n : Nat) :
    List.foldl (fun a (_ : Nat) => f a) init (List.range n) =
      List.foldl (fun a (_ : Nat) => f a) init (List.replicate n 0) :=
  foldl_const_eq f init (List.range n) (List.replicate n 0) (by simp)

end LeanModels.Common
