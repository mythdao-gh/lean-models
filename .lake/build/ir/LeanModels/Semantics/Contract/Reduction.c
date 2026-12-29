// Lean compiler output
// Module: LeanModels.Semantics.Contract.Reduction
// Imports: public import Init public meta import Init public import LeanModels.Semantics.Contract.Spec public import LeanModels.Semantics.Crypto.Ops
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
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr(uint8_t, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx(uint8_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
uint8_t l_List_elem___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorIdx(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_contract_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_contract_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_primitive_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_primitive_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_host_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_host_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "LeanModels.Contract.Dependency.contract"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__0 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__0_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__0_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__1 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__1_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__2 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__2_value;
static lean_once_cell_t lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3;
static lean_once_cell_t lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "LeanModels.Contract.Dependency.primitive"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__5 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__5_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__5_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__6 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__6_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__7 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__7_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "LeanModels.Contract.Dependency.host"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__8 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__8_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__8_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__9 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__9_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__10 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__10_value;
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dmodels_LeanModels_Contract_instReprDependency___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency___closed__0 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency___closed__0_value;
LEAN_EXPORT const lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency___closed__0_value;
static lean_once_cell_t lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0___closed__0;
LEAN_EXPORT lean_object* lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Reduction_obligations(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Reduction_compose(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorIdx(lean_object* v_x_1_){
_start:
{
switch(lean_obj_tag(v_x_1_))
{
case 0:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
case 1:
{
lean_object* v___x_3_; 
v___x_3_ = lean_unsigned_to_nat(1u);
return v___x_3_;
}
default: 
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorIdx___boxed(lean_object* v_x_5_){
_start:
{
lean_object* v_res_6_; 
v_res_6_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorIdx(v_x_5_);
lean_dec_ref(v_x_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(lean_object* v_t_7_, lean_object* v_k_8_){
_start:
{
if (lean_obj_tag(v_t_7_) == 1)
{
uint8_t v_p_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v_p_9_ = lean_ctor_get_uint8(v_t_7_, 0);
lean_dec_ref_known(v_t_7_, 0);
v___x_10_ = lean_box(v_p_9_);
v___x_11_ = lean_apply_1(v_k_8_, v___x_10_);
return v___x_11_;
}
else
{
lean_object* v_id_12_; lean_object* v___x_13_; 
v_id_12_ = lean_ctor_get(v_t_7_, 0);
lean_inc_ref(v_id_12_);
lean_dec_ref(v_t_7_);
v___x_13_ = lean_apply_1(v_k_8_, v_id_12_);
return v___x_13_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim(lean_object* v_motive_14_, lean_object* v_ctorIdx_15_, lean_object* v_t_16_, lean_object* v_h_17_, lean_object* v_k_18_){
_start:
{
lean_object* v___x_19_; 
v___x_19_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(v_t_16_, v_k_18_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___boxed(lean_object* v_motive_20_, lean_object* v_ctorIdx_21_, lean_object* v_t_22_, lean_object* v_h_23_, lean_object* v_k_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim(v_motive_20_, v_ctorIdx_21_, v_t_22_, v_h_23_, v_k_24_);
lean_dec(v_ctorIdx_21_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_contract_elim___redArg(lean_object* v_t_26_, lean_object* v_contract_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(v_t_26_, v_contract_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_contract_elim(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_contract_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(v_t_30_, v_contract_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_primitive_elim___redArg(lean_object* v_t_34_, lean_object* v_primitive_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(v_t_34_, v_primitive_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_primitive_elim(lean_object* v_motive_37_, lean_object* v_t_38_, lean_object* v_h_39_, lean_object* v_primitive_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(v_t_38_, v_primitive_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_host_elim___redArg(lean_object* v_t_42_, lean_object* v_host_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(v_t_42_, v_host_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Dependency_host_elim(lean_object* v_motive_45_, lean_object* v_t_46_, lean_object* v_h_47_, lean_object* v_host_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = lp_lean_x2dmodels_LeanModels_Contract_Dependency_ctorElim___redArg(v_t_46_, v_host_48_);
return v___x_49_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency_decEq(lean_object* v_x_50_, lean_object* v_x_51_){
_start:
{
switch(lean_obj_tag(v_x_50_))
{
case 0:
{
if (lean_obj_tag(v_x_51_) == 0)
{
lean_object* v_id_52_; lean_object* v_id_53_; uint8_t v___x_54_; 
v_id_52_ = lean_ctor_get(v_x_50_, 0);
v_id_53_ = lean_ctor_get(v_x_51_, 0);
v___x_54_ = lean_string_dec_eq(v_id_52_, v_id_53_);
return v___x_54_;
}
else
{
uint8_t v___x_55_; 
v___x_55_ = 0;
return v___x_55_;
}
}
case 1:
{
if (lean_obj_tag(v_x_51_) == 1)
{
uint8_t v_p_56_; uint8_t v_p_57_; lean_object* v___x_58_; lean_object* v___x_59_; uint8_t v___x_60_; 
v_p_56_ = lean_ctor_get_uint8(v_x_50_, 0);
v_p_57_ = lean_ctor_get_uint8(v_x_51_, 0);
v___x_58_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx(v_p_56_);
v___x_59_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx(v_p_57_);
v___x_60_ = lean_nat_dec_eq(v___x_58_, v___x_59_);
lean_dec(v___x_59_);
lean_dec(v___x_58_);
return v___x_60_;
}
else
{
uint8_t v___x_61_; 
v___x_61_ = 0;
return v___x_61_;
}
}
default: 
{
if (lean_obj_tag(v_x_51_) == 2)
{
lean_object* v_what_62_; lean_object* v_what_63_; uint8_t v___x_64_; 
v_what_62_ = lean_ctor_get(v_x_50_, 0);
v_what_63_ = lean_ctor_get(v_x_51_, 0);
v___x_64_ = lean_string_dec_eq(v_what_62_, v_what_63_);
return v___x_64_;
}
else
{
uint8_t v___x_65_; 
v___x_65_ = 0;
return v___x_65_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency_decEq___boxed(lean_object* v_x_66_, lean_object* v_x_67_){
_start:
{
uint8_t v_res_68_; lean_object* v_r_69_; 
v_res_68_ = lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency_decEq(v_x_66_, v_x_67_);
lean_dec_ref(v_x_67_);
lean_dec_ref(v_x_66_);
v_r_69_ = lean_box(v_res_68_);
return v_r_69_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency(lean_object* v_x_70_, lean_object* v_x_71_){
_start:
{
uint8_t v___x_72_; 
v___x_72_ = lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency_decEq(v_x_70_, v_x_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency___boxed(lean_object* v_x_73_, lean_object* v_x_74_){
_start:
{
uint8_t v_res_75_; lean_object* v_r_76_; 
v_res_75_ = lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency(v_x_73_, v_x_74_);
lean_dec_ref(v_x_74_);
lean_dec_ref(v_x_73_);
v_r_76_ = lean_box(v_res_75_);
return v_r_76_;
}
}
static lean_object* _init_lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3(void){
_start:
{
lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_83_ = lean_unsigned_to_nat(2u);
v___x_84_ = lean_nat_to_int(v___x_83_);
return v___x_84_;
}
}
static lean_object* _init_lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; 
v___x_85_ = lean_unsigned_to_nat(1u);
v___x_86_ = lean_nat_to_int(v___x_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr(lean_object* v_x_99_, lean_object* v_prec_100_){
_start:
{
switch(lean_obj_tag(v_x_99_))
{
case 0:
{
lean_object* v_id_101_; lean_object* v___x_103_; uint8_t v_isShared_104_; uint8_t v_isSharedCheck_121_; 
v_id_101_ = lean_ctor_get(v_x_99_, 0);
v_isSharedCheck_121_ = !lean_is_exclusive(v_x_99_);
if (v_isSharedCheck_121_ == 0)
{
v___x_103_ = v_x_99_;
v_isShared_104_ = v_isSharedCheck_121_;
goto v_resetjp_102_;
}
else
{
lean_inc(v_id_101_);
lean_dec(v_x_99_);
v___x_103_ = lean_box(0);
v_isShared_104_ = v_isSharedCheck_121_;
goto v_resetjp_102_;
}
v_resetjp_102_:
{
lean_object* v___y_106_; lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_117_ = lean_unsigned_to_nat(1024u);
v___x_118_ = lean_nat_dec_le(v___x_117_, v_prec_100_);
if (v___x_118_ == 0)
{
lean_object* v___x_119_; 
v___x_119_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3, &lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3_once, _init_lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3);
v___y_106_ = v___x_119_;
goto v___jp_105_;
}
else
{
lean_object* v___x_120_; 
v___x_120_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4, &lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4_once, _init_lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4);
v___y_106_ = v___x_120_;
goto v___jp_105_;
}
v___jp_105_:
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_110_; 
v___x_107_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__2));
v___x_108_ = l_String_quote(v_id_101_);
if (v_isShared_104_ == 0)
{
lean_ctor_set_tag(v___x_103_, 3);
lean_ctor_set(v___x_103_, 0, v___x_108_);
v___x_110_ = v___x_103_;
goto v_reusejp_109_;
}
else
{
lean_object* v_reuseFailAlloc_116_; 
v_reuseFailAlloc_116_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_116_, 0, v___x_108_);
v___x_110_ = v_reuseFailAlloc_116_;
goto v_reusejp_109_;
}
v_reusejp_109_:
{
lean_object* v___x_111_; lean_object* v___x_112_; uint8_t v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_111_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_107_);
lean_ctor_set(v___x_111_, 1, v___x_110_);
lean_inc(v___y_106_);
v___x_112_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_112_, 0, v___y_106_);
lean_ctor_set(v___x_112_, 1, v___x_111_);
v___x_113_ = 0;
v___x_114_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_114_, 0, v___x_112_);
lean_ctor_set_uint8(v___x_114_, sizeof(void*)*1, v___x_113_);
v___x_115_ = l_Repr_addAppParen(v___x_114_, v_prec_100_);
return v___x_115_;
}
}
}
}
case 1:
{
uint8_t v_p_122_; lean_object* v___y_124_; lean_object* v___x_133_; uint8_t v___x_134_; 
v_p_122_ = lean_ctor_get_uint8(v_x_99_, 0);
lean_dec_ref_known(v_x_99_, 0);
v___x_133_ = lean_unsigned_to_nat(1024u);
v___x_134_ = lean_nat_dec_le(v___x_133_, v_prec_100_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; 
v___x_135_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3, &lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3_once, _init_lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3);
v___y_124_ = v___x_135_;
goto v___jp_123_;
}
else
{
lean_object* v___x_136_; 
v___x_136_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4, &lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4_once, _init_lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4);
v___y_124_ = v___x_136_;
goto v___jp_123_;
}
v___jp_123_:
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; uint8_t v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_125_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__7));
v___x_126_ = lean_unsigned_to_nat(1024u);
v___x_127_ = lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr(v_p_122_, v___x_126_);
v___x_128_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_128_, 0, v___x_125_);
lean_ctor_set(v___x_128_, 1, v___x_127_);
lean_inc(v___y_124_);
v___x_129_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_129_, 0, v___y_124_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
v___x_130_ = 0;
v___x_131_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_131_, 0, v___x_129_);
lean_ctor_set_uint8(v___x_131_, sizeof(void*)*1, v___x_130_);
v___x_132_ = l_Repr_addAppParen(v___x_131_, v_prec_100_);
return v___x_132_;
}
}
default: 
{
lean_object* v_what_137_; lean_object* v___x_139_; uint8_t v_isShared_140_; uint8_t v_isSharedCheck_157_; 
v_what_137_ = lean_ctor_get(v_x_99_, 0);
v_isSharedCheck_157_ = !lean_is_exclusive(v_x_99_);
if (v_isSharedCheck_157_ == 0)
{
v___x_139_ = v_x_99_;
v_isShared_140_ = v_isSharedCheck_157_;
goto v_resetjp_138_;
}
else
{
lean_inc(v_what_137_);
lean_dec(v_x_99_);
v___x_139_ = lean_box(0);
v_isShared_140_ = v_isSharedCheck_157_;
goto v_resetjp_138_;
}
v_resetjp_138_:
{
lean_object* v___y_142_; lean_object* v___x_153_; uint8_t v___x_154_; 
v___x_153_ = lean_unsigned_to_nat(1024u);
v___x_154_ = lean_nat_dec_le(v___x_153_, v_prec_100_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; 
v___x_155_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3, &lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3_once, _init_lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__3);
v___y_142_ = v___x_155_;
goto v___jp_141_;
}
else
{
lean_object* v___x_156_; 
v___x_156_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4, &lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4_once, _init_lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__4);
v___y_142_ = v___x_156_;
goto v___jp_141_;
}
v___jp_141_:
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_146_; 
v___x_143_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___closed__10));
v___x_144_ = l_String_quote(v_what_137_);
if (v_isShared_140_ == 0)
{
lean_ctor_set_tag(v___x_139_, 3);
lean_ctor_set(v___x_139_, 0, v___x_144_);
v___x_146_ = v___x_139_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v___x_144_);
v___x_146_ = v_reuseFailAlloc_152_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v___x_147_; lean_object* v___x_148_; uint8_t v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; 
v___x_147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_143_);
lean_ctor_set(v___x_147_, 1, v___x_146_);
lean_inc(v___y_142_);
v___x_148_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_148_, 0, v___y_142_);
lean_ctor_set(v___x_148_, 1, v___x_147_);
v___x_149_ = 0;
v___x_150_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_150_, 0, v___x_148_);
lean_ctor_set_uint8(v___x_150_, sizeof(void*)*1, v___x_149_);
v___x_151_ = l_Repr_addAppParen(v___x_150_, v_prec_100_);
return v___x_151_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr___boxed(lean_object* v_x_158_, lean_object* v_prec_159_){
_start:
{
lean_object* v_res_160_; 
v_res_160_ = lp_lean_x2dmodels_LeanModels_Contract_instReprDependency_repr(v_x_158_, v_prec_159_);
lean_dec(v_prec_159_);
return v_res_160_;
}
}
static lean_object* _init_lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0___closed__0(void){
_start:
{
lean_object* v___x_163_; lean_object* v___f_164_; 
v___x_163_ = lean_alloc_closure((void*)(lp_lean_x2dmodels_LeanModels_Contract_instDecidableEqDependency___boxed), 2, 0);
v___f_164_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_164_, 0, v___x_163_);
return v___f_164_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0(lean_object* v_r_165_, lean_object* v_a_166_, lean_object* v_a_167_){
_start:
{
if (lean_obj_tag(v_a_166_) == 0)
{
lean_object* v___x_168_; 
lean_dec_ref(v_r_165_);
v___x_168_ = l_List_reverse___redArg(v_a_167_);
return v___x_168_;
}
else
{
lean_object* v_head_169_; lean_object* v_tail_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_182_; 
v_head_169_ = lean_ctor_get(v_a_166_, 0);
v_tail_170_ = lean_ctor_get(v_a_166_, 1);
v_isSharedCheck_182_ = !lean_is_exclusive(v_a_166_);
if (v_isSharedCheck_182_ == 0)
{
v___x_172_ = v_a_166_;
v_isShared_173_ = v_isSharedCheck_182_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_tail_170_);
lean_inc(v_head_169_);
lean_dec(v_a_166_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_182_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v_assumed_174_; lean_object* v___f_175_; uint8_t v___x_176_; 
v_assumed_174_ = lean_ctor_get(v_r_165_, 3);
v___f_175_ = lean_obj_once(&lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0___closed__0, &lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0___closed__0_once, _init_lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0___closed__0);
lean_inc(v_assumed_174_);
lean_inc(v_head_169_);
v___x_176_ = l_List_elem___redArg(v___f_175_, v_head_169_, v_assumed_174_);
if (v___x_176_ == 0)
{
lean_object* v___x_178_; 
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 1, v_a_167_);
v___x_178_ = v___x_172_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v_head_169_);
lean_ctor_set(v_reuseFailAlloc_180_, 1, v_a_167_);
v___x_178_ = v_reuseFailAlloc_180_;
goto v_reusejp_177_;
}
v_reusejp_177_:
{
v_a_166_ = v_tail_170_;
v_a_167_ = v___x_178_;
goto _start;
}
}
else
{
lean_del_object(v___x_172_);
lean_dec(v_head_169_);
v_a_166_ = v_tail_170_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Reduction_obligations(lean_object* v_r_183_){
_start:
{
lean_object* v_deps_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v_deps_184_ = lean_ctor_get(v_r_183_, 2);
lean_inc(v_deps_184_);
v___x_185_ = lean_box(0);
v___x_186_ = lp_lean_x2dmodels_List_filterTR_loop___at___00LeanModels_Contract_Reduction_obligations_spec__0(v_r_183_, v_deps_184_, v___x_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Contract_Reduction_compose(lean_object* v_outer_187_, lean_object* v_inner_188_){
_start:
{
lean_object* v_name_189_; lean_object* v_spec_190_; lean_object* v_deps_191_; lean_object* v_assumed_192_; lean_object* v_deps_193_; lean_object* v_assumed_194_; lean_object* v___x_196_; uint8_t v_isShared_197_; uint8_t v_isSharedCheck_203_; 
v_name_189_ = lean_ctor_get(v_outer_187_, 0);
lean_inc_ref(v_name_189_);
v_spec_190_ = lean_ctor_get(v_outer_187_, 1);
lean_inc_ref(v_spec_190_);
v_deps_191_ = lean_ctor_get(v_outer_187_, 2);
lean_inc(v_deps_191_);
v_assumed_192_ = lean_ctor_get(v_outer_187_, 3);
lean_inc(v_assumed_192_);
lean_dec_ref(v_outer_187_);
v_deps_193_ = lean_ctor_get(v_inner_188_, 2);
v_assumed_194_ = lean_ctor_get(v_inner_188_, 3);
v_isSharedCheck_203_ = !lean_is_exclusive(v_inner_188_);
if (v_isSharedCheck_203_ == 0)
{
lean_object* v_unused_204_; lean_object* v_unused_205_; 
v_unused_204_ = lean_ctor_get(v_inner_188_, 1);
lean_dec(v_unused_204_);
v_unused_205_ = lean_ctor_get(v_inner_188_, 0);
lean_dec(v_unused_205_);
v___x_196_ = v_inner_188_;
v_isShared_197_ = v_isSharedCheck_203_;
goto v_resetjp_195_;
}
else
{
lean_inc(v_assumed_194_);
lean_inc(v_deps_193_);
lean_dec(v_inner_188_);
v___x_196_ = lean_box(0);
v_isShared_197_ = v_isSharedCheck_203_;
goto v_resetjp_195_;
}
v_resetjp_195_:
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_201_; 
v___x_198_ = l_List_appendTR___redArg(v_deps_191_, v_deps_193_);
v___x_199_ = l_List_appendTR___redArg(v_assumed_192_, v_assumed_194_);
if (v_isShared_197_ == 0)
{
lean_ctor_set(v___x_196_, 3, v___x_199_);
lean_ctor_set(v___x_196_, 2, v___x_198_);
lean_ctor_set(v___x_196_, 1, v_spec_190_);
lean_ctor_set(v___x_196_, 0, v_name_189_);
v___x_201_ = v___x_196_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v_name_189_);
lean_ctor_set(v_reuseFailAlloc_202_, 1, v_spec_190_);
lean_ctor_set(v_reuseFailAlloc_202_, 2, v___x_198_);
lean_ctor_set(v_reuseFailAlloc_202_, 3, v___x_199_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Contract_Spec(uint8_t builtin);
lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Crypto_Ops(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Contract_Reduction(uint8_t builtin) {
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
res = initialize_lean_x2dmodels_LeanModels_Semantics_Contract_Spec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dmodels_LeanModels_Semantics_Crypto_Ops(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
