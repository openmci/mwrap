# c-blosc2

[C-Blosc2](https://github.com/Blosc/c-blosc2) 3.10.1, built in: `compat.c-blosc2` builds the library
(BSD-3-Clause) with zlib, Zstandard and LZ4 from the collection, and these units make it a module. Upstream
record: [upstreams/c_blosc2](../../upstreams/c_blosc2/upstream.toml). Linux, macOS and Windows.

| Feature | Modules |
|---|---|
| `c_blosc2` | `import mcpplibs.mwrap.c_blosc2;`: chunks, super-chunks, frames and b2nd arrays, re-exporting `mcpplibs.mwrap.c_blosc2.macros` |

The constants are in `mcpplibs::mwrap::c_blosc2::macros`. The `static const` defaults
(`BLOSC2_CPARAMS_DEFAULTS` and the others) and the `static inline` functions of the headers are in
`mcpplibs::mwrap::c_blosc2` under the same names. The tracing and error macros stay macros in
`<mwrap/c_blosc2/macros.hpp>`. The ZFP codec is not built (ZFP is not in the collection).

```cpp
import mcpplibs.mwrap.c_blosc2;
namespace blosc = mcpplibs::mwrap::c_blosc2;

blosc2_init();
blosc2_cparams cparams = blosc::BLOSC2_CPARAMS_DEFAULTS;
cparams.typesize = sizeof(float);
blosc2_context* context = blosc2_create_cctx(cparams);
int size = blosc2_compress_ctx(context, data, bytes, packed, capacity);
blosc2_free_ctx(context);
blosc2_destroy();
```

Tests: [tests/](tests) (`python3 tools/test_module.py c_blosc2`). Export audit:
[surface.toml](surface.toml).
