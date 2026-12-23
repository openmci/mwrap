# libcbor

[libcbor](https://github.com/PJK/libcbor) 0.15.2, built in: `compat.libcbor` builds the library (MIT) and
these units make it a module. Upstream record: [upstreams/libcbor](../../upstreams/libcbor/upstream.toml).

| Feature | Modules |
|---|---|
| `libcbor` | `import mcpplibs.mwrap.libcbor;`: items, encoders, decoders, re-exporting `mcpplibs.mwrap.libcbor.macros` |

The library is built with upstream's default configuration, the pretty printer included; the constants are
in `mcpplibs::mwrap::libcbor::macros`.

`cbor_incref`, `cbor_decref` and `cbor_major_version`, `cbor_minor_version`, `cbor_patch_version` are static
in upstream's header, so they cannot be exported under their global names: the module has them in
`mcpplibs::mwrap::libcbor`.

```cpp
import mcpplibs.mwrap.libcbor;
using mcpplibs::mwrap::libcbor::cbor_decref;

cbor_item_t* item = cbor_build_string("hello");
unsigned char* buffer;
std::size_t capacity;
std::size_t size = cbor_serialize_alloc(item, &buffer, &capacity);
std::free(buffer);
cbor_decref(&item);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libcbor`). Export audit: [surface.toml](surface.toml).
