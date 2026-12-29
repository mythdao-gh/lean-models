// Lean compiler output
// Module: LeanModels
// Imports: public import Init public meta import Init public import LeanModels.Semantics.Common.Bytes public import LeanModels.Semantics.Common.Loop public import LeanModels.Semantics.Common.ArrayLemmas public import LeanModels.Semantics.Arch.Evm.Ops public import LeanModels.Semantics.Arch.Yul.Ops public import LeanModels.Semantics.Arch.Thumb.Ops public import LeanModels.Semantics.Arch.RiscV.Ops public import LeanModels.Semantics.Arch.Wasm.Ops public import LeanModels.Semantics.Arch.Mbc1.Ops public import LeanModels.Semantics.Circuit.Clean.Ops public import LeanModels.Semantics.Circuit.Rev.Ops public import LeanModels.Semantics.Crypto.Ops public import LeanModels.Semantics.Contract.Spec public import LeanModels.Semantics.Contract.Reduction public import LeanModels.Semantics.Contract.RandomOracle public import LeanModels.Automation.Registry public import LeanModels.Automation.Metrics
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Common_Bytes(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Common_Loop(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Common_ArrayLemmas(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Evm_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Yul_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Thumb_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Arch_RiscV_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Wasm_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Mbc1_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Circuit_Clean_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Circuit_Rev_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Crypto_Ops(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Contract_Spec(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Contract_Reduction(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Contract_RandomOracle(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Automation_Registry(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Automation_Metrics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dmodels_LeanModels(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Common_Bytes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Common_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Common_ArrayLemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Evm_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Yul_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Thumb_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Arch_RiscV_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Wasm_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Arch_Mbc1_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Circuit_Clean_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Circuit_Rev_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Crypto_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Contract_Spec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Contract_Reduction(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Contract_RandomOracle(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Automation_Registry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Automation_Metrics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
