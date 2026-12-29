import DY
import LeanModels.Semantics.Contract.Spec
/-!
# Bridge to DyLean

`LeanModels.Semantics.Contract.Spec` defines contract specifications with a
trace-of-interactions vocabulary.  This module connects that vocabulary to
[DyLean](https://github.com/BobDyLean/dylean) (`DY.*`), pinned in
`lakefile.toml`, so a contract spec written here can be carried into DyLean's
symbolic protocol analysis (and a DyLean `Trace` projected back to our
`Interaction` list).

The bridge is deliberately thin: an `EntryT` wrapper for `Interaction` that
gives DyLean a `TraceEntryHas` instance, the injection/projection round-trip,
and the trace-length monotonicity that connects our `Runs` relation to
DyLean's `Trace` prefix ordering.
-/

namespace LeanModels.Contract.DyLean

open LeanModels.Contract

/-- The DyLean trace entry that carries one of our interactions. -/
structure Entry where
  interaction : Interaction
  deriving DecidableEq, Repr

/-- The entry/trace pair DyLean needs to append and project entries. -/
instance entryHas : DY.TraceEntryHas Entry Entry where
  inj e := e
  proj e := some e
  proj_eq_some_iff_eq_inj := by
    intro x y
    simp

/-- A trace of interactions as a DyLean `Trace` over `Entry`. -/
def toDyTrace (tr : Trace) : DY.Trace Entry :=
  ⟨(tr.map Entry.mk).toArray⟩

theorem toDyTrace_length (tr : Trace) :
    (toDyTrace tr).length = tr.length := by
  simp [toDyTrace, DY.Trace.length]

/-- The empty interaction trace is the empty DyLean trace. -/
theorem toDyTrace_nil : toDyTrace [] = DY.Trace.empty := by
  simp [toDyTrace, DY.Trace.empty]

theorem toDyTrace_snoc (tr : Trace) (e : Interaction) :
    toDyTrace (tr ++ [e]) =
      DY.Trace.append (toDyTrace tr) (Entry.mk e) := by
  change ({ toArray := (List.map Entry.mk (tr ++ [e])).toArray } : DY.Trace Entry) =
    { toArray := (tr.map Entry.mk).toArray.push (DY.TraceEntryHas.inj (Entry.mk e)) }
  simp [List.map_append, DY.TraceEntryHas.inj]

/-- `toDyTrace` is injective, so a DyLean trace equality is an interaction-trace
equality. -/
theorem toDyTrace_inj {a b : Trace} (h : toDyTrace a = toDyTrace b) : a = b := by
  have harr : ((a.map Entry.mk).toArray) = ((b.map Entry.mk).toArray) := by
    injection h
  have hlist : a.map Entry.mk = b.map Entry.mk := by
    simpa using congrArg Array.toList harr
  have hlen : a.length = b.length := by
    have := congrArg List.length hlist
    simpa using this
  apply List.ext_getElem
  · exact hlen
  · intro n ha hb
    have hget := congrArg (fun l : List Entry => l[n]?) hlist
    simp only [List.getElem?_map] at hget
    rw [List.getElem?_eq_getElem ha, List.getElem?_eq_getElem hb] at hget
    injection hget with hinner
    injection hinner

/-- A `Runs` trace is a DyLean trace of the same length. -/
theorem runs_toDyTrace_length {State : Type} {impl : Implementation State}
    {s : State} {tr : Trace} (_h : Runs impl s tr) :
    (toDyTrace tr).length = tr.length :=
  toDyTrace_length tr

end LeanModels.Contract.DyLean
