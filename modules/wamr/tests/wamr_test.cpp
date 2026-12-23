// WAMR through the module: the runtime API of wasm_export.h (loading, a native function, a call, traps) and the
// wasm C API of wasm_c_api.h. The wasm modules are written out as bytes, with what each does beside it.
#include <mwrap/wamr/macros.hpp>

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.wamr;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace wamr = mcpplibs::mwrap::wamr;
namespace macros = mcpplibs::mwrap::wamr::macros;

// (import "env" "double_it") (memory 1) sum(a, b) = double_it(a + b); fail() = unreachable; load(at) = i32.load(at)
constexpr std::uint8_t arithmetic[] = {
    0x00, 0x61, 0x73, 0x6d, 0x01, 0x00, 0x00, 0x00, 0x01, 0x0f, 0x03, 0x60, 0x02, 0x7f, 0x7f, 0x01,
    0x7f, 0x60, 0x01, 0x7f, 0x01, 0x7f, 0x60, 0x00, 0x00, 0x02, 0x11, 0x01, 0x03, 0x65, 0x6e, 0x76,
    0x09, 0x64, 0x6f, 0x75, 0x62, 0x6c, 0x65, 0x5f, 0x69, 0x74, 0x00, 0x01, 0x03, 0x04, 0x03, 0x00,
    0x02, 0x01, 0x05, 0x03, 0x01, 0x00, 0x01, 0x07, 0x1e, 0x04, 0x03, 0x73, 0x75, 0x6d, 0x00, 0x01,
    0x04, 0x66, 0x61, 0x69, 0x6c, 0x00, 0x02, 0x04, 0x6c, 0x6f, 0x61, 0x64, 0x00, 0x03, 0x06, 0x6d,
    0x65, 0x6d, 0x6f, 0x72, 0x79, 0x02, 0x00, 0x0a, 0x17, 0x03, 0x09, 0x00, 0x20, 0x00, 0x20, 0x01,
    0x6a, 0x10, 0x00, 0x0b, 0x03, 0x00, 0x00, 0x0b, 0x07, 0x00, 0x20, 0x00, 0x28, 0x02, 0x00, 0x0b};
// (import "env" "plus_one") run(x) = plus_one(x) * 10
constexpr std::uint8_t callback[] = {
    0x00, 0x61, 0x73, 0x6d, 0x01, 0x00, 0x00, 0x00, 0x01, 0x06, 0x01, 0x60, 0x01, 0x7f, 0x01, 0x7f,
    0x02, 0x10, 0x01, 0x03, 0x65, 0x6e, 0x76, 0x08, 0x70, 0x6c, 0x75, 0x73, 0x5f, 0x6f, 0x6e, 0x65,
    0x00, 0x00, 0x03, 0x02, 0x01, 0x00, 0x07, 0x07, 0x01, 0x03, 0x72, 0x75, 0x6e, 0x00, 0x01, 0x0a,
    0x0b, 0x01, 0x09, 0x00, 0x20, 0x00, 0x10, 0x00, 0x41, 0x0a, 0x6c, 0x0b};

static int doubled = 0;
static std::int32_t double_it(wasm_exec_env_t exec_env, std::int32_t x) {
    if (wasm_runtime_get_module_inst(exec_env) == macros::get_module_inst(exec_env)) ++doubled;
    return x * 2;
}

UTest runtime{"load, instantiate, call into wasm and back into the program, and trap", tag{"runtime"}, [] {
    static NativeSymbol natives[] = {EXPORT_WASM_API_WITH_SIG(double_it, "(i)i")};
    expect(fatal(wasm_runtime_init()));
    std::uint32_t major = 0;
    std::uint32_t minor = 0;
    std::uint32_t patch = 0;
    wasm_runtime_get_version(&major, &minor, &patch);
    expect(eq(major, 2u));
    expect(eq(minor, 4u));
    expect(fatal(wasm_runtime_register_natives("env", natives, 1)));

    char error[128] = {};
    std::vector<std::uint8_t> bytes(std::begin(arithmetic), std::end(arithmetic));
    wasm_module_t code = wasm_runtime_load(bytes.data(), static_cast<std::uint32_t>(bytes.size()), error, sizeof error);
    expect(fatal(ne(code, static_cast<wasm_module_t>(nullptr))));
    wasm_module_inst_t instance = wasm_runtime_instantiate(code, 8192, 0, error, sizeof error);
    expect(fatal(ne(instance, static_cast<wasm_module_inst_t>(nullptr))));
    wasm_exec_env_t env = wasm_runtime_create_exec_env(instance, 8192);

    std::uint32_t arguments[2] = {3, 4};
    wasm_function_inst_t sum = wasm_runtime_lookup_function(instance, "sum");
    expect(fatal(wasm_runtime_call_wasm(env, sum, 2, arguments)));
    expect(eq(arguments[0], 14u));
    expect(eq(doubled, 1));

    wasm_val_t values[2] = {macros::WASM_I32_VAL(20), macros::WASM_I32_VAL(1)};
    wasm_val_t result = macros::WASM_INIT_VAL;
    expect(wasm_runtime_call_wasm_a(env, sum, 1, &result, 2, values));
    expect(eq(result.of.i32, 42));

    std::uint32_t at[1] = {0};
    wasm_function_inst_t load = wasm_runtime_lookup_function(instance, "load");
    expect(wasm_runtime_call_wasm(env, load, 1, at));
    at[0] = 0x100000;
    expect(!wasm_runtime_call_wasm(env, load, 1, at));
    expect(std::string_view{wasm_runtime_get_exception(instance)}.find("out of bounds") != std::string_view::npos);
    wasm_runtime_clear_exception(instance);

    expect(!wasm_runtime_call_wasm(env, wasm_runtime_lookup_function(instance, "fail"), 0, nullptr));
    expect(std::string_view{wasm_runtime_get_exception(instance)}.find("unreachable") != std::string_view::npos);

    std::uint8_t broken[] = {0, 'a', 's', 'm', 9, 0, 0, 0};
    expect(wasm_runtime_load(broken, sizeof broken, error, sizeof error) == nullptr);
    expect(error[0] != '\0');

    wasm_runtime_destroy_exec_env(env);
    wasm_runtime_deinstantiate(instance);
    wasm_runtime_unload(code);
    wasm_runtime_destroy();
}};

static wasm_trap_t* plus_one(const wasm_val_vec_t* arguments, wasm_val_vec_t* results) {
    results->data[0] = macros::WASM_I32_VAL(arguments->data[0].of.i32 + 1);
    return nullptr;
}

UTest c_api{"the wasm C API: a module with a function of the program's", tag{"c-api"}, [] {
    wasm_engine_t* engine = wasm_engine_new();
    expect(fatal(ne(engine, static_cast<wasm_engine_t*>(nullptr))));
    wasm_store_t* store = wasm_store_new(engine);
    wasm_byte_vec_t binary;
    macros::wasm_name_new(&binary, sizeof callback, reinterpret_cast<const wasm_byte_t*>(callback));
    wasm_module_t* code = wasm_module_new(store, &binary);
    expect(fatal(ne(code, static_cast<wasm_module_t*>(nullptr))));
    macros::wasm_name_delete(&binary);

    wasm_functype_t* type = wamr::wasm_functype_new_1_1(wamr::wasm_valtype_new_i32(), wamr::wasm_valtype_new_i32());
    expect(wamr::wasm_valtype_is_num(wasm_functype_params(type)->data[0]));
    expect(!wamr::wasm_valkind_is_ref(WASM_I32));
    wasm_func_t* host = wasm_func_new(store, type, plus_one);
    wasm_functype_delete(type);

    wasm_extern_t* externs[] = {wasm_func_as_extern(host)};
    wasm_extern_vec_t imports = macros::WASM_ARRAY_VEC(externs);
    wasm_instance_t* instance = wasm_instance_new(store, code, &imports, nullptr);
    expect(fatal(ne(instance, static_cast<wasm_instance_t*>(nullptr))));
    wasm_extern_vec_t exports = macros::WASM_EMPTY_VEC;
    wasm_instance_exports(instance, &exports);
    expect(fatal(eq(exports.num_elems, std::size_t{1})));

    wasm_val_t argument_values[1] = {macros::WASM_I32_VAL(4)};
    wasm_val_t result_values[1] = {macros::WASM_INIT_VAL};
    wasm_val_vec_t arguments = macros::WASM_ARRAY_VEC(argument_values);
    wasm_val_vec_t results = macros::WASM_ARRAY_VEC(result_values);
    wasm_trap_t* trap = wasm_func_call(wasm_extern_as_func(exports.data[0]), &arguments, &results);
    expect(trap == nullptr);
    expect(eq(result_values[0].of.i32, 50));

    wasm_extern_vec_delete(&exports);
    wasm_instance_delete(instance);
    wasm_func_delete(host);
    wasm_module_delete(code);
    wasm_store_delete(store);
    wasm_engine_delete(engine);
}};
