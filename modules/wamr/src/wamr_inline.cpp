// The static inline functions of wasm_c_api.h, each calling upstream's body.
module;
#include <wasm_c_api.h>

module mcpplibs.mwrap.wamr;

namespace mcpplibs::mwrap::wamr {

void wasm_name_new_from_string(wasm_name_t* out, const char* s) {
    ::wasm_name_new_from_string(out, s);
}

void wasm_name_new_from_string_nt(wasm_name_t* out, const char* s) {
    ::wasm_name_new_from_string_nt(out, s);
}

bool wasm_valkind_is_num(wasm_valkind_t k) {
    return ::wasm_valkind_is_num(k);
}

bool wasm_valkind_is_ref(wasm_valkind_t k) {
    return ::wasm_valkind_is_ref(k);
}

bool wasm_valtype_is_num(const wasm_valtype_t* t) {
    return ::wasm_valtype_is_num(t);
}

bool wasm_valtype_is_ref(const wasm_valtype_t* t) {
    return ::wasm_valtype_is_ref(t);
}

wasm_valtype_t* wasm_valtype_new_i32() {
    return ::wasm_valtype_new_i32();
}

wasm_valtype_t* wasm_valtype_new_i64() {
    return ::wasm_valtype_new_i64();
}

wasm_valtype_t* wasm_valtype_new_f32() {
    return ::wasm_valtype_new_f32();
}

wasm_valtype_t* wasm_valtype_new_f64() {
    return ::wasm_valtype_new_f64();
}

wasm_valtype_t* wasm_valtype_new_v128() {
    return ::wasm_valtype_new_v128();
}

wasm_valtype_t* wasm_valtype_new_anyref() {
    return ::wasm_valtype_new_anyref();
}

wasm_valtype_t* wasm_valtype_new_funcref() {
    return ::wasm_valtype_new_funcref();
}

wasm_functype_t* wasm_functype_new_0_0() {
    return ::wasm_functype_new_0_0();
}

wasm_functype_t* wasm_functype_new_1_0(wasm_valtype_t* p) {
    return ::wasm_functype_new_1_0(p);
}

wasm_functype_t* wasm_functype_new_2_0(wasm_valtype_t* p1, wasm_valtype_t* p2) {
    return ::wasm_functype_new_2_0(p1, p2);
}

wasm_functype_t* wasm_functype_new_3_0(wasm_valtype_t* p1, wasm_valtype_t* p2, wasm_valtype_t* p3) {
    return ::wasm_functype_new_3_0(p1, p2, p3);
}

wasm_functype_t* wasm_functype_new_0_1(wasm_valtype_t* r) {
    return ::wasm_functype_new_0_1(r);
}

wasm_functype_t* wasm_functype_new_1_1(wasm_valtype_t* p, wasm_valtype_t* r) {
    return ::wasm_functype_new_1_1(p, r);
}

wasm_functype_t* wasm_functype_new_2_1(wasm_valtype_t* p1, wasm_valtype_t* p2, wasm_valtype_t* r) {
    return ::wasm_functype_new_2_1(p1, p2, r);
}

wasm_functype_t* wasm_functype_new_3_1(wasm_valtype_t* p1, wasm_valtype_t* p2, wasm_valtype_t* p3, wasm_valtype_t* r) {
    return ::wasm_functype_new_3_1(p1, p2, p3, r);
}

wasm_functype_t* wasm_functype_new_0_2(wasm_valtype_t* r1, wasm_valtype_t* r2) {
    return ::wasm_functype_new_0_2(r1, r2);
}

wasm_functype_t* wasm_functype_new_1_2(wasm_valtype_t* p, wasm_valtype_t* r1, wasm_valtype_t* r2) {
    return ::wasm_functype_new_1_2(p, r1, r2);
}

wasm_functype_t* wasm_functype_new_2_2(wasm_valtype_t* p1, wasm_valtype_t* p2, wasm_valtype_t* r1, wasm_valtype_t* r2) {
    return ::wasm_functype_new_2_2(p1, p2, r1, r2);
}

wasm_functype_t* wasm_functype_new_3_2(wasm_valtype_t* p1, wasm_valtype_t* p2, wasm_valtype_t* p3, wasm_valtype_t* r1, wasm_valtype_t* r2) {
    return ::wasm_functype_new_3_2(p1, p2, p3, r1, r2);
}

void wasm_val_init_ptr(wasm_val_t* out, void* p) {
    ::wasm_val_init_ptr(out, p);
}

void* wasm_val_ptr(const wasm_val_t* val) {
    return ::wasm_val_ptr(val);
}

}  // namespace mcpplibs::mwrap::wamr
