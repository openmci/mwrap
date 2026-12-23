// mcpplibs.mwrap.wamr.macros — the macros of WAMR's headers under their original names in
// mcpplibs::mwrap::wamr::macros (a named module cannot export a macro): the value and vector initializers,
// the wasm_name_* aliases and get_module_inst. The ones that must stay macros are in <mwrap/wamr/macros.hpp>.
module;
#include <cstddef>
#include <cstdint>
#include <wasm_c_api.h>
#include <wasm_export.h>
#include <lib_export.h>

namespace mwrap_wamr_capture {
}  // namespace mwrap_wamr_capture

#undef WASM_EMPTY_VEC
#undef WASM_INIT_VAL
#undef wasm_name_copy
#undef wasm_name_delete
#undef wasm_name_new
#undef wasm_name_new_empty
#undef wasm_name_new_new_uninitialized

#undef KILOBYTE
#undef WASM_ARRAY_VEC
#undef WASM_F32_VAL
#undef WASM_F64_VAL
#undef WASM_I32_VAL
#undef WASM_I64_VAL
#undef WASM_REF_VAL
#undef get_module_inst

export module mcpplibs.mwrap.wamr.macros;

export namespace mcpplibs::mwrap::wamr::macros {
inline constexpr auto& wasm_name_copy = ::wasm_byte_vec_copy;
inline constexpr auto& wasm_name_delete = ::wasm_byte_vec_delete;
inline constexpr auto& wasm_name_new = ::wasm_byte_vec_new;
inline constexpr auto& wasm_name_new_empty = ::wasm_byte_vec_new_empty;
inline constexpr auto& wasm_name_new_new_uninitialized = ::wasm_byte_vec_new_uninitialized;

// The value initializers of wasm_c_api.h, as functions.
inline constexpr ::wasm_val_t WASM_INIT_VAL = {.kind = ::WASM_EXTERNREF, ._paddings = {0}, .of = {.ref = nullptr}};
constexpr ::wasm_val_t WASM_I32_VAL(std::int32_t i) { return {.kind = ::WASM_I32, ._paddings = {0}, .of = {.i32 = i}}; }
constexpr ::wasm_val_t WASM_I64_VAL(std::int64_t i) { return {.kind = ::WASM_I64, ._paddings = {0}, .of = {.i64 = i}}; }
constexpr ::wasm_val_t WASM_F32_VAL(float z) { return {.kind = ::WASM_F32, ._paddings = {0}, .of = {.f32 = z}}; }
constexpr ::wasm_val_t WASM_F64_VAL(double z) { return {.kind = ::WASM_F64, ._paddings = {0}, .of = {.f64 = z}}; }
constexpr ::wasm_val_t WASM_REF_VAL(::wasm_ref_t* r) {
    return {.kind = ::WASM_EXTERNREF, ._paddings = {0}, .of = {.ref = r}};
}

// The vector initializers: the header writes a brace list that fits every wasm_*_vec_t, so each converts to any.
struct empty_vec {
    template <class V>
    constexpr operator V() const {
        return V{0, nullptr, 0, 0, nullptr};
    }
};
inline constexpr empty_vec WASM_EMPTY_VEC = {};

template <class T>
struct array_vec {
    T* data;
    std::size_t count;
    template <class V>
    constexpr operator V() const {
        return V{count, data, count, sizeof(T), nullptr};
    }
};
template <class T, std::size_t N>
constexpr array_vec<T> WASM_ARRAY_VEC(T (&array)[N]) {
    return {array, N};
}

constexpr auto KILOBYTE(auto n) { return n * 1024; }

// The module instance of an execution environment, as a native function asks for it.
inline ::wasm_module_inst_t get_module_inst(::wasm_exec_env_t exec_env) {
    return ::wasm_runtime_get_module_inst(exec_env);
}
}  // namespace mcpplibs::mwrap::wamr::macros
