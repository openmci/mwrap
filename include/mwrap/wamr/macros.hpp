// The macros of WAMR's headers that stay macros: each makes a string of its argument, declares a variable or
// reads a local one (`module_inst`), which a function cannot do. They name entities of mcpplibs.mwrap.wamr, so a
// program imports that module too. Include this before the first import.
#pragma once

#ifndef EXPORT_WASM_API
#define EXPORT_WASM_API(symbol) { #symbol, (void *)symbol, nullptr, nullptr }
#define EXPORT_WASM_API2(symbol) { #symbol, (void *)symbol##_wrapper, nullptr, nullptr }
#define EXPORT_WASM_API_WITH_SIG(symbol, signature) { #symbol, (void *)symbol, signature, nullptr }
#define EXPORT_WASM_API_WITH_SIG2(symbol, signature) { #symbol, (void *)symbol##_wrapper, signature, nullptr }
#define EXPORT_WASM_API_WITH_ATT(symbol, signature, attachment) { #symbol, (void *)symbol, signature, attachment }
#define EXPORT_WASM_API_WITH_ATT2(symbol, signature, attachment) \
    { #symbol, (void *)symbol##_wrapper, signature, attachment }
#endif

#ifndef validate_app_addr
#define validate_app_addr(offset, size) wasm_runtime_validate_app_addr(module_inst, offset, size)
#define validate_app_str_addr(offset) wasm_runtime_validate_app_str_addr(module_inst, offset)
#define addr_app_to_native(offset) wasm_runtime_addr_app_to_native(module_inst, offset)
#define addr_native_to_app(ptr) wasm_runtime_addr_native_to_app(module_inst, ptr)
#define module_malloc(size, p_native_addr) wasm_runtime_module_malloc(module_inst, size, p_native_addr)
#define module_free(offset) wasm_runtime_module_free(module_inst, offset)
#endif

#ifndef native_raw_return_type
#define native_raw_return_type(type, args) type *raw_ret = (type *)(args)
#define native_raw_get_arg(type, name, args) type name = *((type *)(args++))
#define native_raw_set_return(val) *raw_ret = (val)
#endif
