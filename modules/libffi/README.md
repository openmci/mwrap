# libffi

[libffi](https://sourceware.org/libffi/) 3.4.8, built in: `compat.libffi` builds the library (MIT) and these
units make it a module. Upstream record: [upstreams/libffi](../../upstreams/libffi/upstream.toml).

| Feature | Modules |
|---|---|
| `libffi` | `import mcpplibs.mwrap.libffi;`: `<ffi.h>`, re-exporting `mcpplibs.mwrap.libffi.macros` |

**Linux only** (x86_64 and aarch64): `compat.libffi` has no macOS or Windows build, so turning the feature on
there fails at resolution. The library is built shared (`libffi.so.8`) and deployed beside the program.

The `FFI_TYPE_*` codes, the C names of the type descriptors (`ffi_type_sint`, `ffi_type_ulong`, ..., which
are the fixed-width objects themselves), `FFI_FN` and `FFI_CL` are in `mcpplibs::mwrap::libffi::macros`.

```cpp
import std;
import mcpplibs.mwrap.libffi;

ffi_type* types[] = {&ffi_type_pointer};
ffi_cif cif;
ffi_prep_cif(&cif, FFI_DEFAULT_ABI, 1, &ffi_type_sint32, types);
const char* text = "hello";
void* values[] = {&text};
ffi_arg result;
ffi_call(&cif, mcpplibs::mwrap::libffi::macros::FFI_FN(std::puts), &result, values);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libffi`). Export audit: [surface.toml](surface.toml).
