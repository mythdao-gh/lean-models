/-!
# Big-endian byte values

Shared byte-fold lemmas, seeded from the proved-in-pico-evm material
(`ThumbAdd.value`, `foldl_shift`, `beVal_foldl`) and generalized to a bare
`List (BitVec 8)` so any ISA model or circuit can reuse it without depending on
a particular extraction.

Two conventions are related here:

* `value l = b₀ + 256*b₁ + 256²*b₂ + …` (little-endian weights, the loop order
  used by the Thumb add loops), and
* `beVal l = ((b₀*256 + b₁)*256 + …)*256 + bₙ` (big-endian, the left fold
  `bytesToNat` uses).
-/

namespace LeanModels.Common

/-- Little-endian-weight value of a byte list, the Thumb-addition fold. -/
def value : List (BitVec 8) → Nat
  | [] => 0
  | b :: bs => b.toNat + 256 * value bs

/-- `value` of a concatenation shifts the suffix by `256 ^ xs.length`. -/
theorem value_append (xs ys : List (BitVec 8)) :
    value (xs ++ ys) = value xs + 256 ^ xs.length * value ys := by
  induction xs with
  | nil => simp [value]
  | cons x xs ih =>
    simp only [List.cons_append, value, ih, List.length_cons, Nat.pow_succ']
    rw [Nat.mul_add, ← Nat.mul_assoc]
    omega

theorem value_lt (l : List (BitVec 8)) : value l < 256 ^ l.length := by
  induction l with
  | nil => simp [value]
  | cons b bs ih =>
    have hb : b.toNat < 256 := b.isLt
    have hpos : 0 < 256 ^ bs.length := Nat.pow_pos (by decide)
    simp only [value, List.length_cons, Nat.pow_succ']
    have h1 : value bs ≤ 256 ^ bs.length - 1 := by omega
    have h2 : 256 * value bs ≤ 256 * (256 ^ bs.length - 1) :=
      Nat.mul_le_mul_left _ h1
    have h3 : 256 * (256 ^ bs.length - 1) = 256 ^ bs.length * 256 - 256 := by
      rw [Nat.mul_sub_left_distrib, Nat.mul_one, Nat.mul_comm 256 (256 ^ bs.length)]
    have h4 : 256 * (256 ^ bs.length - 1) + 256 = 256 ^ bs.length * 256 := by
      have := Nat.mul_sub_left_distrib 256 (256 ^ bs.length) 1
      rw [Nat.mul_one] at this
      omega
    omega

theorem value_zeros (k : Nat) : value (List.replicate k (0#8)) = 0 := by
  induction k with
  | zero => simp [value]
  | succ k ih =>
    simp only [List.replicate_succ, value, ih]
    rfl

/-- Big-endian value of a byte list: the left fold `bytesToNat` models. -/
def beVal (l : List (BitVec 8)) : Nat :=
  List.foldl (fun acc b => acc * 256 + b.toNat) 0 l

/-- The left fold at a nonzero starting value is a shift. -/
theorem foldl_shift (l : List (BitVec 8)) (x : Nat) :
    List.foldl (fun acc b => acc * 256 + b.toNat) x l =
      x * 256 ^ l.length + beVal l := by
  induction l generalizing x with
  | nil => simp [beVal]
  | cons a rest ih =>
    rw [List.foldl_cons, ih (x * 256 + a.toNat)]
    have hcons : beVal (a :: rest) =
        List.foldl (fun acc b => acc * 256 + b.toNat) a.toNat rest := by
      unfold beVal
      rw [List.foldl_cons]
      simp
    rw [hcons, ih a.toNat, List.length_cons, Nat.pow_succ']
    rw [Nat.add_mul, Nat.mul_assoc, Nat.add_assoc]

theorem beVal_append (xs ys : List (BitVec 8)) :
    beVal (xs ++ ys) = beVal xs * 256 ^ ys.length + beVal ys := by
  unfold beVal
  rw [List.foldl_append]
  exact foldl_shift ys (List.foldl (fun acc b => acc * 256 + b.toNat) 0 xs)

theorem beVal_zeros (k : Nat) : beVal (List.replicate k (0#8)) = 0 := by
  unfold beVal
  induction k with
  | zero => simp
  | succ k ih =>
    rw [List.replicate_succ, List.foldl_cons]
    have hz : 0 * 256 + (0#8).toNat = 0 := by decide
    rw [hz, ih]

/-- The two conventions agree: big-endian over `l` is little-endian over the
reversed list. -/
theorem beVal_eq_value_reverse (l : List (BitVec 8)) :
    beVal l = value l.reverse := by
  induction l with
  | nil => simp [beVal, value]
  | cons b bs ih =>
    rw [beVal, List.foldl_cons]
    rw [show (0 * 256 + b.toNat) = b.toNat from by simp]
    rw [foldl_shift bs b.toNat, ih, List.reverse_cons, value_append]
    have h1 : value [b] = b.toNat := rfl
    rw [h1, List.length_reverse, Nat.mul_comm b.toNat (256 ^ bs.length),
      Nat.add_comm]

/-- A `List.range`-indexed big-endian fold, the shape `bytesToNat` takes over a
zero-padded read window. -/
def beValFrom (f : Nat → Nat) (n : Nat) : Nat :=
  List.foldl (fun acc i => acc * 256 + f i) 0 (List.range n)

theorem beValFrom_zero (f : Nat → Nat) : beValFrom f 0 = 0 := by
  simp [beValFrom]

theorem beValFrom_succ (f : Nat → Nat) (n : Nat) :
    beValFrom f (n + 1) = beValFrom f n * 256 + f n := by
  unfold beValFrom
  rw [List.range_succ, List.foldl_append, List.foldl_cons, List.foldl_nil]

theorem beValFrom_lt (f : Nat → Nat) (hf : ∀ i, f i < 256) (n : Nat) :
    beValFrom f n < 256 ^ n := by
  induction n with
  | zero => simp [beValFrom]
  | succ k ih =>
    rw [beValFrom_succ, Nat.pow_succ']
    have hk := hf k
    have hpos : 0 < 256 ^ k := Nat.pow_pos (by decide)
    have h1 : beValFrom f k ≤ 256 ^ k - 1 := by omega
    have h2 : beValFrom f k * 256 ≤ (256 ^ k - 1) * 256 :=
      Nat.mul_le_mul_right 256 h1
    have h3 : (256 ^ k - 1) * 256 = 256 ^ k * 256 - 256 := by
      rw [Nat.sub_mul, Nat.one_mul]
    omega


/-! ## Generalized folds (any byte carrier with a `Nat` view)

Extractions usually carry bytes in their own wrapper type (`U8` with `.val`).
These forms are the same proofs parameterized by the view, so a host repo can
apply them without re-deriving the induction. -/

theorem foldl_shift_map {α : Type} (f : α → Nat) (l : List α) (x : Nat) :
    List.foldl (fun acc a => acc * 256 + f a) x l =
      x * 256 ^ l.length + List.foldl (fun acc a => acc * 256 + f a) 0 l := by
  induction l generalizing x with
  | nil => simp
  | cons a rest ih =>
    rw [List.foldl_cons, ih (x * 256 + f a)]
    have hrest := ih (f a)
    have hstep : List.foldl (fun acc a => acc * 256 + f a) 0 (a :: rest) =
        List.foldl (fun acc a => acc * 256 + f a) (f a) rest := by
      rw [List.foldl_cons]
      have hz : (0 * 256 + f a) = f a := by omega
      rw [hz]
    rw [hstep, hrest, List.length_cons, Nat.pow_succ']
    have harith : (x * 256 + f a) * 256 ^ rest.length =
        x * (256 * 256 ^ rest.length) + f a * 256 ^ rest.length :=
      Nat.add_mul (x * 256) (f a) (256 ^ rest.length) |>.trans
        (by rw [Nat.mul_assoc])
    omega

theorem foldl_zeros_map {α : Type} (f : α → Nat) (z : α) (hf : f z = 0) (k : Nat) :
    List.foldl (fun acc a => acc * 256 + f a) 0 (List.replicate k z) = 0 := by
  induction k with
  | zero => simp
  | succ k ih =>
    rw [List.replicate_succ, List.foldl_cons]
    have hz : (0 * 256 + f z) = 0 := by omega
    rw [hz, ih]

end LeanModels.Common
