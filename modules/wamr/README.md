# WebAssembly Micro Runtime

[WAMR](https://github.com/bytecodealliance/wasm-micro-runtime) 2.4.5, built in: `compat.wamr` builds the
runtime (Apache-2.0 with LLVM exception) and these units make it a module. Upstream record:
[upstreams/wamr](../../upstreams/wamr/upstream.toml).

**Linux only** (x86_64 and aarch64), as `compat.wamr` is: on Windows and macOS the feature does not resolve.

| Feature | What it adds |
|---|---|
| `wamr` | `import mcpplibs.mwrap.wamr;`: `<wasm_export.h>`, `<wasm_c_api.h>`, `<lib_export.h>`; the fast interpreter |
| `wamr-libc-builtin` | the runtime's own libc functions for the guest (`env.printf`, `env.strlen`, ...) |
| `wamr-libc-wasi` | WASI preview 1 |
| `wamr-thread-mgr` | `wasm_runtime_terminate` stops a running module |
| `wamr-instruction-metering` | `wasm_runtime_set_instruction_count_limit` |
| `wamr-no-hw-bound-check` | bounds checked in software, without the SIGSEGV handler |

No AOT, no JIT: the runtime interprets. A function whose feature is off is declared and does not link. The
headers also declare functions this build does not have, and calling one is a link error: call stack dumps,
performance and PGO profiling, memory consumption dumps, execution times, the shared heap, the module registry
and reader of multi-module, the debugger, custom sections, the module hash, XIP, switching bounds checks,
`get_base_lib_export_apis`; and in the C API the vectors of extern, global, memory and table types, the
conversions to and from `wasm_ref_t` and the host information of references, traps and instances.

The constants and the initializers (`WASM_I32_VAL`, `WASM_ARRAY_VEC`, ...) are in
`mcpplibs::mwrap::wamr::macros`. The `static inline` functions of `wasm_c_api.h` (`wasm_functype_new_1_1`,
`wasm_valtype_new_i32`, ...) have internal linkage and are in `mcpplibs::mwrap::wamr` under their names.
`EXPORT_WASM_API*`, `validate_app_addr` and the other macros that need the preprocessor are in
`<mwrap/wamr/macros.hpp>`, included before the first import.

```cpp
#include <mwrap/wamr/macros.hpp>
import mcpplibs.mwrap.wamr;

static int add(wasm_exec_env_t, int a, int b) { return a + b; }
static NativeSymbol natives[] = {EXPORT_WASM_API_WITH_SIG(add, "(ii)i")};
// wasm_runtime_init(); wasm_runtime_register_natives("env", natives, 1); wasm_runtime_load(...)
```

Tests: [tests/](tests) (`python3 tools/test_module.py wamr`); [tests/features/](tests/features) turns the
features on. Export audit: [surface.toml](surface.toml).
