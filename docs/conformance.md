# Conformance vectors and the auto-research surface

This directory records what each central model must agree on, so an agent or a
CI run can search one place instead of per-repo copies.

- `LeanModels.Automation.Registry.registry` — the machine-readable model list
  (name, kind, source, status); the gate can assert it is non-empty and that
  every entry names a real module.
- `conformance/<isa>.json` — per-ISA vectors: decoded instruction → expected
  state transition. Add one file per model under `LeanModels/Semantics/Arch/`.
- The coverage matrix is generated from the gate: every theorem named in
  `scripts/check-lean-models.sh` is a gated claim; the registry `status` field
  reflects it.

Nothing is marked `complete` until its conformance vectors pass and its axioms
are gated.
