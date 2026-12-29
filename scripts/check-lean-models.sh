#!/bin/sh
# Build lean-models and reject nonstandard axioms in the checked claims.
set -eu
cd "$(dirname "$0")/.."
lake build

gate() {
    printf 'import LeanModels\nimport Lean\n'
    for theorem do
        printf 'run_cmd do\n  let axioms ← Lean.collectAxioms ``%s\n' "$theorem"
        printf '%s\n' '  for axiomName in axioms do' \
            '    unless [``propext, ``Quot.sound, ``Classical.choice].contains axiomName do' \
            '      throwError "Unexpected axiom: {axiomName}"'
    done
}

gate \
    LeanModels.Common.value_append \
    LeanModels.Common.value_lt \
    LeanModels.Common.foldl_shift \
    LeanModels.Common.beVal_append \
    LeanModels.Common.beVal_eq_value_reverse \
    LeanModels.Common.beValFrom_lt \
    LeanModels.Common.foldl_shift_map \
    LeanModels.Common.foldl_zeros_map \
    LeanModels.Common.foldl_range_congr \
    LeanModels.Common.foldl_range_split \
    LeanModels.Common.list_set_of_ge \
    LeanModels.Common.list_set_set_comm \
    LeanModels.Automation.Metrics.byteSize_better_iff \
    LeanModels.Automation.Metrics.traceCost_le_of_pw \
    LeanModels.Automation.Metrics.traceCost_lt_of_pw \
    LeanModels.Automation.Metrics.traceCost_append \
    LeanModels.Automation.Metrics.gasOf_lt_of_pw \
    LeanModels.Automation.Metrics.cyclesOf_lt_of_pw \
    LeanModels.Automation.Metrics.Derived.apply_le \
    LeanModels.Automation.Metrics.Derived.apply_lt \
    LeanModels.Automation.Metrics.weightedCost_le \
    LeanModels.Automation.Metrics.weightedCost_lt \
    LeanModels.Automation.Metrics.Certificate.improves \
    LeanModels.Automation.Metrics.DataImprovesBy.dominates \
    LeanModels.Automation.Metrics.DataImprovesBy.gain \
    LeanModels.Automation.Metrics.DataImprovesBy.exists_lt \
    LeanModels.Automation.Metrics.DataImproves.dominates \
    LeanModels.Automation.Metrics.DataImproves.exists_lt \
    LeanModels.Automation.Metrics.DataCertificate.dominates \
    LeanModels.Automation.Metrics.DataCertificate.gain \
    LeanModels.Automation.Metrics.DataCertificate.exists_lt \
    LeanModels.Contract.Implements.mono \
    LeanModels.Contract.Implements.inter \
    LeanModels.Contract.StepSpec.Respects.step_post \
    LeanModels.Contract.Reduction.grounded_trans \
    LeanModels.Contract.Reduction.obligations_compose_subset \
    LeanModels.Contract.Reduction.no_assumed_grounded \
    LeanModels.Contract.SecureExceptFor.ideal \
    LeanModels.Contract.SecureExceptFor.program \
    LeanModels.Contract.SecureExceptFor.exact_secure \
    LeanModels.Contract.SharedOracle.close_gap \
    LeanModels.Contract.DyLean.toDyTrace_length \
    LeanModels.Contract.DyLean.toDyTrace_snoc \
    LeanModels.Contract.DyLean.toDyTrace_inj \
  | lake env lean --stdin
echo "lean-models gate: ok"
