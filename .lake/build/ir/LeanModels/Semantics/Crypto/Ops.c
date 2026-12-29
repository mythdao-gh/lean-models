// Lean compiler output
// Module: LeanModels.Semantics.Crypto.Ops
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
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx(uint8_t);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ofNat(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ofNat___boxed(lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dmodels_LeanModels_Crypto_instDecidableEqPrimitive(uint8_t, uint8_t);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instDecidableEqPrimitive___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "LeanModels.Crypto.Primitive.keccak256"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__0 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__0_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__0_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__1 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__1_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "LeanModels.Crypto.Primitive.shake"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__2 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__2_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__2_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__3 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__3_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "LeanModels.Crypto.Primitive.sha256"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__4 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__4_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__4_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__5 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__5_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "LeanModels.Crypto.Primitive.poseidon"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__6 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__6_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__6_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__7 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__7_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "LeanModels.Crypto.Primitive.mayo"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__8 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__8_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__8_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__9 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__9_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "LeanModels.Crypto.Primitive.sphincs"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__10 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__10_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__10_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__11 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__11_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "LeanModels.Crypto.Primitive.chacha20poly1305"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__12 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__12_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__12_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__13 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__13_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "LeanModels.Crypto.Primitive.secp256k1"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__14 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__14_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__14_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__15 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__15_value;
static lean_once_cell_t lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16;
static lean_once_cell_t lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17;
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr(uint8_t, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive___closed__0 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive___closed__0_value;
LEAN_EXPORT const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive___closed__0_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "evm"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__0 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__0_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "yul"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__1 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__1_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "thumb"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__2 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__2_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__3 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__3_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__1_value),((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__3_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__4 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__4_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__0_value),((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__4_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__5 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__5_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "clean"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__6 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__6_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mythos"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__7 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__7_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__8 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__8_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__6_value),((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__8_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__9 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__9_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__1_value),((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__9_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__10 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__10_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "circuit"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__11 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__11_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__12 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__12_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__1_value),((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__12_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__13 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__13_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "mbc1"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__14 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__14_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__14_value),((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__12_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__15 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__15_value;
static const lean_string_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "riscv"};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__16 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__16_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__16_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__17 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__17_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__2_value),((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__17_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__18 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__18_value;
static const lean_ctor_object lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__6_value),((lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__12_value)}};
static const lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__19 = (const lean_object*)&lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__19_value;
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets(uint8_t);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx(uint8_t v_x_1_){
_start:
{
switch(v_x_1_)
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
case 2:
{
lean_object* v___x_4_; 
v___x_4_ = lean_unsigned_to_nat(2u);
return v___x_4_;
}
case 3:
{
lean_object* v___x_5_; 
v___x_5_ = lean_unsigned_to_nat(3u);
return v___x_5_;
}
case 4:
{
lean_object* v___x_6_; 
v___x_6_ = lean_unsigned_to_nat(4u);
return v___x_6_;
}
case 5:
{
lean_object* v___x_7_; 
v___x_7_ = lean_unsigned_to_nat(5u);
return v___x_7_;
}
case 6:
{
lean_object* v___x_8_; 
v___x_8_ = lean_unsigned_to_nat(6u);
return v___x_8_;
}
default: 
{
lean_object* v___x_9_; 
v___x_9_ = lean_unsigned_to_nat(7u);
return v___x_9_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx___boxed(lean_object* v_x_10_){
_start:
{
uint8_t v_x_boxed_11_; lean_object* v_res_12_; 
v_x_boxed_11_ = lean_unbox(v_x_10_);
v_res_12_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx(v_x_boxed_11_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim___redArg(lean_object* v_k_13_){
_start:
{
lean_inc(v_k_13_);
return v_k_13_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim___redArg___boxed(lean_object* v_k_14_){
_start:
{
lean_object* v_res_15_; 
v_res_15_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim___redArg(v_k_14_);
lean_dec(v_k_14_);
return v_res_15_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim(lean_object* v_motive_16_, lean_object* v_ctorIdx_17_, uint8_t v_t_18_, lean_object* v_h_19_, lean_object* v_k_20_){
_start:
{
lean_inc(v_k_20_);
return v_k_20_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim___boxed(lean_object* v_motive_21_, lean_object* v_ctorIdx_22_, lean_object* v_t_23_, lean_object* v_h_24_, lean_object* v_k_25_){
_start:
{
uint8_t v_t_boxed_26_; lean_object* v_res_27_; 
v_t_boxed_26_ = lean_unbox(v_t_23_);
v_res_27_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorElim(v_motive_21_, v_ctorIdx_22_, v_t_boxed_26_, v_h_24_, v_k_25_);
lean_dec(v_k_25_);
lean_dec(v_ctorIdx_22_);
return v_res_27_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim___redArg(lean_object* v_keccak256_28_){
_start:
{
lean_inc(v_keccak256_28_);
return v_keccak256_28_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim___redArg___boxed(lean_object* v_keccak256_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim___redArg(v_keccak256_29_);
lean_dec(v_keccak256_29_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim(lean_object* v_motive_31_, uint8_t v_t_32_, lean_object* v_h_33_, lean_object* v_keccak256_34_){
_start:
{
lean_inc(v_keccak256_34_);
return v_keccak256_34_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim___boxed(lean_object* v_motive_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_keccak256_38_){
_start:
{
uint8_t v_t_boxed_39_; lean_object* v_res_40_; 
v_t_boxed_39_ = lean_unbox(v_t_36_);
v_res_40_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_keccak256_elim(v_motive_35_, v_t_boxed_39_, v_h_37_, v_keccak256_38_);
lean_dec(v_keccak256_38_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim___redArg(lean_object* v_shake_41_){
_start:
{
lean_inc(v_shake_41_);
return v_shake_41_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim___redArg___boxed(lean_object* v_shake_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim___redArg(v_shake_42_);
lean_dec(v_shake_42_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim(lean_object* v_motive_44_, uint8_t v_t_45_, lean_object* v_h_46_, lean_object* v_shake_47_){
_start:
{
lean_inc(v_shake_47_);
return v_shake_47_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim___boxed(lean_object* v_motive_48_, lean_object* v_t_49_, lean_object* v_h_50_, lean_object* v_shake_51_){
_start:
{
uint8_t v_t_boxed_52_; lean_object* v_res_53_; 
v_t_boxed_52_ = lean_unbox(v_t_49_);
v_res_53_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_shake_elim(v_motive_48_, v_t_boxed_52_, v_h_50_, v_shake_51_);
lean_dec(v_shake_51_);
return v_res_53_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim___redArg(lean_object* v_sha256_54_){
_start:
{
lean_inc(v_sha256_54_);
return v_sha256_54_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim___redArg___boxed(lean_object* v_sha256_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim___redArg(v_sha256_55_);
lean_dec(v_sha256_55_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim(lean_object* v_motive_57_, uint8_t v_t_58_, lean_object* v_h_59_, lean_object* v_sha256_60_){
_start:
{
lean_inc(v_sha256_60_);
return v_sha256_60_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim___boxed(lean_object* v_motive_61_, lean_object* v_t_62_, lean_object* v_h_63_, lean_object* v_sha256_64_){
_start:
{
uint8_t v_t_boxed_65_; lean_object* v_res_66_; 
v_t_boxed_65_ = lean_unbox(v_t_62_);
v_res_66_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sha256_elim(v_motive_61_, v_t_boxed_65_, v_h_63_, v_sha256_64_);
lean_dec(v_sha256_64_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim___redArg(lean_object* v_poseidon_67_){
_start:
{
lean_inc(v_poseidon_67_);
return v_poseidon_67_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim___redArg___boxed(lean_object* v_poseidon_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim___redArg(v_poseidon_68_);
lean_dec(v_poseidon_68_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim(lean_object* v_motive_70_, uint8_t v_t_71_, lean_object* v_h_72_, lean_object* v_poseidon_73_){
_start:
{
lean_inc(v_poseidon_73_);
return v_poseidon_73_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim___boxed(lean_object* v_motive_74_, lean_object* v_t_75_, lean_object* v_h_76_, lean_object* v_poseidon_77_){
_start:
{
uint8_t v_t_boxed_78_; lean_object* v_res_79_; 
v_t_boxed_78_ = lean_unbox(v_t_75_);
v_res_79_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_poseidon_elim(v_motive_74_, v_t_boxed_78_, v_h_76_, v_poseidon_77_);
lean_dec(v_poseidon_77_);
return v_res_79_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim___redArg(lean_object* v_mayo_80_){
_start:
{
lean_inc(v_mayo_80_);
return v_mayo_80_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim___redArg___boxed(lean_object* v_mayo_81_){
_start:
{
lean_object* v_res_82_; 
v_res_82_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim___redArg(v_mayo_81_);
lean_dec(v_mayo_81_);
return v_res_82_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim(lean_object* v_motive_83_, uint8_t v_t_84_, lean_object* v_h_85_, lean_object* v_mayo_86_){
_start:
{
lean_inc(v_mayo_86_);
return v_mayo_86_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim___boxed(lean_object* v_motive_87_, lean_object* v_t_88_, lean_object* v_h_89_, lean_object* v_mayo_90_){
_start:
{
uint8_t v_t_boxed_91_; lean_object* v_res_92_; 
v_t_boxed_91_ = lean_unbox(v_t_88_);
v_res_92_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_mayo_elim(v_motive_87_, v_t_boxed_91_, v_h_89_, v_mayo_90_);
lean_dec(v_mayo_90_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim___redArg(lean_object* v_sphincs_93_){
_start:
{
lean_inc(v_sphincs_93_);
return v_sphincs_93_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim___redArg___boxed(lean_object* v_sphincs_94_){
_start:
{
lean_object* v_res_95_; 
v_res_95_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim___redArg(v_sphincs_94_);
lean_dec(v_sphincs_94_);
return v_res_95_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim(lean_object* v_motive_96_, uint8_t v_t_97_, lean_object* v_h_98_, lean_object* v_sphincs_99_){
_start:
{
lean_inc(v_sphincs_99_);
return v_sphincs_99_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim___boxed(lean_object* v_motive_100_, lean_object* v_t_101_, lean_object* v_h_102_, lean_object* v_sphincs_103_){
_start:
{
uint8_t v_t_boxed_104_; lean_object* v_res_105_; 
v_t_boxed_104_ = lean_unbox(v_t_101_);
v_res_105_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_sphincs_elim(v_motive_100_, v_t_boxed_104_, v_h_102_, v_sphincs_103_);
lean_dec(v_sphincs_103_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim___redArg(lean_object* v_chacha20poly1305_106_){
_start:
{
lean_inc(v_chacha20poly1305_106_);
return v_chacha20poly1305_106_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim___redArg___boxed(lean_object* v_chacha20poly1305_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim___redArg(v_chacha20poly1305_107_);
lean_dec(v_chacha20poly1305_107_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim(lean_object* v_motive_109_, uint8_t v_t_110_, lean_object* v_h_111_, lean_object* v_chacha20poly1305_112_){
_start:
{
lean_inc(v_chacha20poly1305_112_);
return v_chacha20poly1305_112_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim___boxed(lean_object* v_motive_113_, lean_object* v_t_114_, lean_object* v_h_115_, lean_object* v_chacha20poly1305_116_){
_start:
{
uint8_t v_t_boxed_117_; lean_object* v_res_118_; 
v_t_boxed_117_ = lean_unbox(v_t_114_);
v_res_118_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_chacha20poly1305_elim(v_motive_113_, v_t_boxed_117_, v_h_115_, v_chacha20poly1305_116_);
lean_dec(v_chacha20poly1305_116_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim___redArg(lean_object* v_secp256k1_119_){
_start:
{
lean_inc(v_secp256k1_119_);
return v_secp256k1_119_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim___redArg___boxed(lean_object* v_secp256k1_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim___redArg(v_secp256k1_120_);
lean_dec(v_secp256k1_120_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim(lean_object* v_motive_122_, uint8_t v_t_123_, lean_object* v_h_124_, lean_object* v_secp256k1_125_){
_start:
{
lean_inc(v_secp256k1_125_);
return v_secp256k1_125_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim___boxed(lean_object* v_motive_126_, lean_object* v_t_127_, lean_object* v_h_128_, lean_object* v_secp256k1_129_){
_start:
{
uint8_t v_t_boxed_130_; lean_object* v_res_131_; 
v_t_boxed_130_ = lean_unbox(v_t_127_);
v_res_131_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_secp256k1_elim(v_motive_126_, v_t_boxed_130_, v_h_128_, v_secp256k1_129_);
lean_dec(v_secp256k1_129_);
return v_res_131_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ofNat(lean_object* v_n_132_){
_start:
{
lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_133_ = lean_unsigned_to_nat(3u);
v___x_134_ = lean_nat_dec_le(v_n_132_, v___x_133_);
if (v___x_134_ == 0)
{
lean_object* v___x_135_; uint8_t v___x_136_; 
v___x_135_ = lean_unsigned_to_nat(5u);
v___x_136_ = lean_nat_dec_le(v_n_132_, v___x_135_);
if (v___x_136_ == 0)
{
lean_object* v___x_137_; uint8_t v___x_138_; 
v___x_137_ = lean_unsigned_to_nat(6u);
v___x_138_ = lean_nat_dec_le(v_n_132_, v___x_137_);
if (v___x_138_ == 0)
{
uint8_t v___x_139_; 
v___x_139_ = 7;
return v___x_139_;
}
else
{
uint8_t v___x_140_; 
v___x_140_ = 6;
return v___x_140_;
}
}
else
{
lean_object* v___x_141_; uint8_t v___x_142_; 
v___x_141_ = lean_unsigned_to_nat(4u);
v___x_142_ = lean_nat_dec_le(v_n_132_, v___x_141_);
if (v___x_142_ == 0)
{
uint8_t v___x_143_; 
v___x_143_ = 5;
return v___x_143_;
}
else
{
uint8_t v___x_144_; 
v___x_144_ = 4;
return v___x_144_;
}
}
}
else
{
lean_object* v___x_145_; uint8_t v___x_146_; 
v___x_145_ = lean_unsigned_to_nat(1u);
v___x_146_ = lean_nat_dec_le(v_n_132_, v___x_145_);
if (v___x_146_ == 0)
{
lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_147_ = lean_unsigned_to_nat(2u);
v___x_148_ = lean_nat_dec_le(v_n_132_, v___x_147_);
if (v___x_148_ == 0)
{
uint8_t v___x_149_; 
v___x_149_ = 3;
return v___x_149_;
}
else
{
uint8_t v___x_150_; 
v___x_150_ = 2;
return v___x_150_;
}
}
else
{
lean_object* v___x_151_; uint8_t v___x_152_; 
v___x_151_ = lean_unsigned_to_nat(0u);
v___x_152_ = lean_nat_dec_le(v_n_132_, v___x_151_);
if (v___x_152_ == 0)
{
uint8_t v___x_153_; 
v___x_153_ = 1;
return v___x_153_;
}
else
{
uint8_t v___x_154_; 
v___x_154_ = 0;
return v___x_154_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ofNat___boxed(lean_object* v_n_155_){
_start:
{
uint8_t v_res_156_; lean_object* v_r_157_; 
v_res_156_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ofNat(v_n_155_);
lean_dec(v_n_155_);
v_r_157_ = lean_box(v_res_156_);
return v_r_157_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dmodels_LeanModels_Crypto_instDecidableEqPrimitive(uint8_t v_x_158_, uint8_t v_y_159_){
_start:
{
lean_object* v___x_160_; lean_object* v___x_161_; uint8_t v___x_162_; 
v___x_160_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx(v_x_158_);
v___x_161_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_ctorIdx(v_y_159_);
v___x_162_ = lean_nat_dec_eq(v___x_160_, v___x_161_);
lean_dec(v___x_161_);
lean_dec(v___x_160_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instDecidableEqPrimitive___boxed(lean_object* v_x_163_, lean_object* v_y_164_){
_start:
{
uint8_t v_x_20__boxed_165_; uint8_t v_y_21__boxed_166_; uint8_t v_res_167_; lean_object* v_r_168_; 
v_x_20__boxed_165_ = lean_unbox(v_x_163_);
v_y_21__boxed_166_ = lean_unbox(v_y_164_);
v_res_167_ = lp_lean_x2dmodels_LeanModels_Crypto_instDecidableEqPrimitive(v_x_20__boxed_165_, v_y_21__boxed_166_);
v_r_168_ = lean_box(v_res_167_);
return v_r_168_;
}
}
static lean_object* _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16(void){
_start:
{
lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_193_ = lean_unsigned_to_nat(2u);
v___x_194_ = lean_nat_to_int(v___x_193_);
return v___x_194_;
}
}
static lean_object* _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17(void){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; 
v___x_195_ = lean_unsigned_to_nat(1u);
v___x_196_ = lean_nat_to_int(v___x_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr(uint8_t v_x_197_, lean_object* v_prec_198_){
_start:
{
lean_object* v___y_200_; lean_object* v___y_207_; lean_object* v___y_214_; lean_object* v___y_221_; lean_object* v___y_228_; lean_object* v___y_235_; lean_object* v___y_242_; lean_object* v___y_249_; 
switch(v_x_197_)
{
case 0:
{
lean_object* v___x_255_; uint8_t v___x_256_; 
v___x_255_ = lean_unsigned_to_nat(1024u);
v___x_256_ = lean_nat_dec_le(v___x_255_, v_prec_198_);
if (v___x_256_ == 0)
{
lean_object* v___x_257_; 
v___x_257_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16);
v___y_200_ = v___x_257_;
goto v___jp_199_;
}
else
{
lean_object* v___x_258_; 
v___x_258_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17);
v___y_200_ = v___x_258_;
goto v___jp_199_;
}
}
case 1:
{
lean_object* v___x_259_; uint8_t v___x_260_; 
v___x_259_ = lean_unsigned_to_nat(1024u);
v___x_260_ = lean_nat_dec_le(v___x_259_, v_prec_198_);
if (v___x_260_ == 0)
{
lean_object* v___x_261_; 
v___x_261_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16);
v___y_207_ = v___x_261_;
goto v___jp_206_;
}
else
{
lean_object* v___x_262_; 
v___x_262_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17);
v___y_207_ = v___x_262_;
goto v___jp_206_;
}
}
case 2:
{
lean_object* v___x_263_; uint8_t v___x_264_; 
v___x_263_ = lean_unsigned_to_nat(1024u);
v___x_264_ = lean_nat_dec_le(v___x_263_, v_prec_198_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; 
v___x_265_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16);
v___y_214_ = v___x_265_;
goto v___jp_213_;
}
else
{
lean_object* v___x_266_; 
v___x_266_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17);
v___y_214_ = v___x_266_;
goto v___jp_213_;
}
}
case 3:
{
lean_object* v___x_267_; uint8_t v___x_268_; 
v___x_267_ = lean_unsigned_to_nat(1024u);
v___x_268_ = lean_nat_dec_le(v___x_267_, v_prec_198_);
if (v___x_268_ == 0)
{
lean_object* v___x_269_; 
v___x_269_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16);
v___y_221_ = v___x_269_;
goto v___jp_220_;
}
else
{
lean_object* v___x_270_; 
v___x_270_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17);
v___y_221_ = v___x_270_;
goto v___jp_220_;
}
}
case 4:
{
lean_object* v___x_271_; uint8_t v___x_272_; 
v___x_271_ = lean_unsigned_to_nat(1024u);
v___x_272_ = lean_nat_dec_le(v___x_271_, v_prec_198_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; 
v___x_273_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16);
v___y_228_ = v___x_273_;
goto v___jp_227_;
}
else
{
lean_object* v___x_274_; 
v___x_274_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17);
v___y_228_ = v___x_274_;
goto v___jp_227_;
}
}
case 5:
{
lean_object* v___x_275_; uint8_t v___x_276_; 
v___x_275_ = lean_unsigned_to_nat(1024u);
v___x_276_ = lean_nat_dec_le(v___x_275_, v_prec_198_);
if (v___x_276_ == 0)
{
lean_object* v___x_277_; 
v___x_277_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16);
v___y_235_ = v___x_277_;
goto v___jp_234_;
}
else
{
lean_object* v___x_278_; 
v___x_278_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17);
v___y_235_ = v___x_278_;
goto v___jp_234_;
}
}
case 6:
{
lean_object* v___x_279_; uint8_t v___x_280_; 
v___x_279_ = lean_unsigned_to_nat(1024u);
v___x_280_ = lean_nat_dec_le(v___x_279_, v_prec_198_);
if (v___x_280_ == 0)
{
lean_object* v___x_281_; 
v___x_281_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16);
v___y_242_ = v___x_281_;
goto v___jp_241_;
}
else
{
lean_object* v___x_282_; 
v___x_282_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17);
v___y_242_ = v___x_282_;
goto v___jp_241_;
}
}
default: 
{
lean_object* v___x_283_; uint8_t v___x_284_; 
v___x_283_ = lean_unsigned_to_nat(1024u);
v___x_284_ = lean_nat_dec_le(v___x_283_, v_prec_198_);
if (v___x_284_ == 0)
{
lean_object* v___x_285_; 
v___x_285_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__16);
v___y_249_ = v___x_285_;
goto v___jp_248_;
}
else
{
lean_object* v___x_286_; 
v___x_286_ = lean_obj_once(&lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17, &lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17_once, _init_lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__17);
v___y_249_ = v___x_286_;
goto v___jp_248_;
}
}
}
v___jp_199_:
{
lean_object* v___x_201_; lean_object* v___x_202_; uint8_t v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_201_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__1));
lean_inc(v___y_200_);
v___x_202_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_202_, 0, v___y_200_);
lean_ctor_set(v___x_202_, 1, v___x_201_);
v___x_203_ = 0;
v___x_204_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_204_, 0, v___x_202_);
lean_ctor_set_uint8(v___x_204_, sizeof(void*)*1, v___x_203_);
v___x_205_ = l_Repr_addAppParen(v___x_204_, v_prec_198_);
return v___x_205_;
}
v___jp_206_:
{
lean_object* v___x_208_; lean_object* v___x_209_; uint8_t v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_208_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__3));
lean_inc(v___y_207_);
v___x_209_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_209_, 0, v___y_207_);
lean_ctor_set(v___x_209_, 1, v___x_208_);
v___x_210_ = 0;
v___x_211_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_211_, 0, v___x_209_);
lean_ctor_set_uint8(v___x_211_, sizeof(void*)*1, v___x_210_);
v___x_212_ = l_Repr_addAppParen(v___x_211_, v_prec_198_);
return v___x_212_;
}
v___jp_213_:
{
lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; 
v___x_215_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__5));
lean_inc(v___y_214_);
v___x_216_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_216_, 0, v___y_214_);
lean_ctor_set(v___x_216_, 1, v___x_215_);
v___x_217_ = 0;
v___x_218_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_218_, 0, v___x_216_);
lean_ctor_set_uint8(v___x_218_, sizeof(void*)*1, v___x_217_);
v___x_219_ = l_Repr_addAppParen(v___x_218_, v_prec_198_);
return v___x_219_;
}
v___jp_220_:
{
lean_object* v___x_222_; lean_object* v___x_223_; uint8_t v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_222_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__7));
lean_inc(v___y_221_);
v___x_223_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_223_, 0, v___y_221_);
lean_ctor_set(v___x_223_, 1, v___x_222_);
v___x_224_ = 0;
v___x_225_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_225_, 0, v___x_223_);
lean_ctor_set_uint8(v___x_225_, sizeof(void*)*1, v___x_224_);
v___x_226_ = l_Repr_addAppParen(v___x_225_, v_prec_198_);
return v___x_226_;
}
v___jp_227_:
{
lean_object* v___x_229_; lean_object* v___x_230_; uint8_t v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_229_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__9));
lean_inc(v___y_228_);
v___x_230_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_230_, 0, v___y_228_);
lean_ctor_set(v___x_230_, 1, v___x_229_);
v___x_231_ = 0;
v___x_232_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_232_, 0, v___x_230_);
lean_ctor_set_uint8(v___x_232_, sizeof(void*)*1, v___x_231_);
v___x_233_ = l_Repr_addAppParen(v___x_232_, v_prec_198_);
return v___x_233_;
}
v___jp_234_:
{
lean_object* v___x_236_; lean_object* v___x_237_; uint8_t v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_236_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__11));
lean_inc(v___y_235_);
v___x_237_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_237_, 0, v___y_235_);
lean_ctor_set(v___x_237_, 1, v___x_236_);
v___x_238_ = 0;
v___x_239_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_239_, 0, v___x_237_);
lean_ctor_set_uint8(v___x_239_, sizeof(void*)*1, v___x_238_);
v___x_240_ = l_Repr_addAppParen(v___x_239_, v_prec_198_);
return v___x_240_;
}
v___jp_241_:
{
lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_243_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__13));
lean_inc(v___y_242_);
v___x_244_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_244_, 0, v___y_242_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
v___x_245_ = 0;
v___x_246_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_246_, 0, v___x_244_);
lean_ctor_set_uint8(v___x_246_, sizeof(void*)*1, v___x_245_);
v___x_247_ = l_Repr_addAppParen(v___x_246_, v_prec_198_);
return v___x_247_;
}
v___jp_248_:
{
lean_object* v___x_250_; lean_object* v___x_251_; uint8_t v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_250_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___closed__15));
lean_inc(v___y_249_);
v___x_251_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_251_, 0, v___y_249_);
lean_ctor_set(v___x_251_, 1, v___x_250_);
v___x_252_ = 0;
v___x_253_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_253_, 0, v___x_251_);
lean_ctor_set_uint8(v___x_253_, sizeof(void*)*1, v___x_252_);
v___x_254_ = l_Repr_addAppParen(v___x_253_, v_prec_198_);
return v___x_254_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr___boxed(lean_object* v_x_287_, lean_object* v_prec_288_){
_start:
{
uint8_t v_x_441__boxed_289_; lean_object* v_res_290_; 
v_x_441__boxed_289_ = lean_unbox(v_x_287_);
v_res_290_ = lp_lean_x2dmodels_LeanModels_Crypto_instReprPrimitive_repr(v_x_441__boxed_289_, v_prec_288_);
lean_dec(v_prec_288_);
return v_res_290_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets(uint8_t v_x_337_){
_start:
{
switch(v_x_337_)
{
case 0:
{
lean_object* v___x_338_; 
v___x_338_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__5));
return v___x_338_;
}
case 1:
{
lean_object* v___x_339_; 
v___x_339_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__10));
return v___x_339_;
}
case 4:
{
lean_object* v___x_340_; 
v___x_340_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__13));
return v___x_340_;
}
case 5:
{
lean_object* v___x_341_; 
v___x_341_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__15));
return v___x_341_;
}
case 6:
{
lean_object* v___x_342_; 
v___x_342_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__18));
return v___x_342_;
}
case 7:
{
lean_object* v___x_343_; 
v___x_343_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__12));
return v___x_343_;
}
default: 
{
lean_object* v___x_344_; 
v___x_344_ = ((lean_object*)(lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___closed__19));
return v___x_344_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets___boxed(lean_object* v_x_345_){
_start:
{
uint8_t v_x_221__boxed_346_; lean_object* v_res_347_; 
v_x_221__boxed_346_ = lean_unbox(v_x_345_);
v_res_347_ = lp_lean_x2dmodels_LeanModels_Crypto_Primitive_targets(v_x_221__boxed_346_);
return v_res_347_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dmodels_LeanModels_Semantics_Crypto_Ops(uint8_t builtin) {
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
