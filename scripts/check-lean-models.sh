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
    LeanModels.Common.foldl_range_congr \
    LeanModels.Common.foldl_range_split \
    LeanModels.Common.list_set_of_ge \
    LeanModels.Common.list_set_set_comm \
  | lake env lean --stdin
echo "lean-models gate: ok"
