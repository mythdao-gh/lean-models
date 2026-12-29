// Lean compiler output
// Module: LeanModels.Semantics.Common.Bytes
// Imports: public import Init public meta import Init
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
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_range(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_value(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_value___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels___private_LeanModels_Semantics_Common_Bytes_0__LeanModels_Common_value_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels___private_LeanModels_Semantics_Common_Bytes_0__LeanModels_Common_value_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beVal_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beVal_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_beVal(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_beVal___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beValFrom_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_beValFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_value(lean_object* v_x_1_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(0u);
return v___x_2_;
}
else
{
lean_object* v_head_3_; lean_object* v_tail_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; 
v_head_3_ = lean_ctor_get(v_x_1_, 0);
v_tail_4_ = lean_ctor_get(v_x_1_, 1);
v___x_5_ = lean_unsigned_to_nat(256u);
v___x_6_ = lp_lean_x2dmodels_LeanModels_Common_value(v_tail_4_);
v___x_7_ = lean_nat_mul(v___x_5_, v___x_6_);
lean_dec(v___x_6_);
v___x_8_ = lean_nat_add(v_head_3_, v___x_7_);
lean_dec(v___x_7_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_value___boxed(lean_object* v_x_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = lp_lean_x2dmodels_LeanModels_Common_value(v_x_9_);
lean_dec(v_x_9_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels___private_LeanModels_Semantics_Common_Bytes_0__LeanModels_Common_value_match__1_splitter___redArg(lean_object* v_x_11_, lean_object* v_h__1_12_, lean_object* v_h__2_13_){
_start:
{
if (lean_obj_tag(v_x_11_) == 0)
{
lean_object* v___x_14_; lean_object* v___x_15_; 
lean_dec(v_h__2_13_);
v___x_14_ = lean_box(0);
v___x_15_ = lean_apply_1(v_h__1_12_, v___x_14_);
return v___x_15_;
}
else
{
lean_object* v_head_16_; lean_object* v_tail_17_; lean_object* v___x_18_; 
lean_dec(v_h__1_12_);
v_head_16_ = lean_ctor_get(v_x_11_, 0);
lean_inc(v_head_16_);
v_tail_17_ = lean_ctor_get(v_x_11_, 1);
lean_inc(v_tail_17_);
lean_dec_ref_known(v_x_11_, 2);
v___x_18_ = lean_apply_2(v_h__2_13_, v_head_16_, v_tail_17_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels___private_LeanModels_Semantics_Common_Bytes_0__LeanModels_Common_value_match__1_splitter(lean_object* v_motive_19_, lean_object* v_x_20_, lean_object* v_h__1_21_, lean_object* v_h__2_22_){
_start:
{
if (lean_obj_tag(v_x_20_) == 0)
{
lean_object* v___x_23_; lean_object* v___x_24_; 
lean_dec(v_h__2_22_);
v___x_23_ = lean_box(0);
v___x_24_ = lean_apply_1(v_h__1_21_, v___x_23_);
return v___x_24_;
}
else
{
lean_object* v_head_25_; lean_object* v_tail_26_; lean_object* v___x_27_; 
lean_dec(v_h__1_21_);
v_head_25_ = lean_ctor_get(v_x_20_, 0);
lean_inc(v_head_25_);
v_tail_26_ = lean_ctor_get(v_x_20_, 1);
lean_inc(v_tail_26_);
lean_dec_ref_known(v_x_20_, 2);
v___x_27_ = lean_apply_2(v_h__2_22_, v_head_25_, v_tail_26_);
return v___x_27_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beVal_spec__0(lean_object* v_x_28_, lean_object* v_x_29_){
_start:
{
if (lean_obj_tag(v_x_29_) == 0)
{
return v_x_28_;
}
else
{
lean_object* v_head_30_; lean_object* v_tail_31_; lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
v_head_30_ = lean_ctor_get(v_x_29_, 0);
v_tail_31_ = lean_ctor_get(v_x_29_, 1);
v___x_32_ = lean_unsigned_to_nat(256u);
v___x_33_ = lean_nat_mul(v_x_28_, v___x_32_);
lean_dec(v_x_28_);
v___x_34_ = lean_nat_add(v___x_33_, v_head_30_);
lean_dec(v___x_33_);
v_x_28_ = v___x_34_;
v_x_29_ = v_tail_31_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beVal_spec__0___boxed(lean_object* v_x_36_, lean_object* v_x_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beVal_spec__0(v_x_36_, v_x_37_);
lean_dec(v_x_37_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_beVal(lean_object* v_l_39_){
_start:
{
lean_object* v___x_40_; lean_object* v___x_41_; 
v___x_40_ = lean_unsigned_to_nat(0u);
v___x_41_ = lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beVal_spec__0(v___x_40_, v_l_39_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_beVal___boxed(lean_object* v_l_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = lp_lean_x2dmodels_LeanModels_Common_beVal(v_l_42_);
lean_dec(v_l_42_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beValFrom_spec__0(lean_object* v_f_44_, lean_object* v_x_45_, lean_object* v_x_46_){
_start:
{
if (lean_obj_tag(v_x_46_) == 0)
{
lean_dec_ref(v_f_44_);
return v_x_45_;
}
else
{
lean_object* v_head_47_; lean_object* v_tail_48_; lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v_head_47_ = lean_ctor_get(v_x_46_, 0);
lean_inc(v_head_47_);
v_tail_48_ = lean_ctor_get(v_x_46_, 1);
lean_inc(v_tail_48_);
lean_dec_ref_known(v_x_46_, 2);
v___x_49_ = lean_unsigned_to_nat(256u);
v___x_50_ = lean_nat_mul(v_x_45_, v___x_49_);
lean_dec(v_x_45_);
lean_inc_ref(v_f_44_);
v___x_51_ = lean_apply_1(v_f_44_, v_head_47_);
v___x_52_ = lean_nat_add(v___x_50_, v___x_51_);
lean_dec(v___x_51_);
lean_dec(v___x_50_);
v_x_45_ = v___x_52_;
v_x_46_ = v_tail_48_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Common_beValFrom(lean_object* v_f_54_, lean_object* v_n_55_){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_56_ = lean_unsigned_to_nat(0u);
v___x_57_ = l_List_range(v_n_55_);
v___x_58_ = lp_lean_x2dmodels_List_foldl___at___00LeanModels_Common_beValFrom_spec__0(v_f_54_, v___x_56_, v___x_57_);
return v___x_58_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Common_Bytes(uint8_t builtin) {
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
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif
