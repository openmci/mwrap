# libdeflate

[libdeflate](https://github.com/ebiggers/libdeflate) 1.27, built in: `compat.libdeflate` builds the library (MIT) and
these units make it a module. Upstream record: [upstreams/libdeflate](../../upstreams/libdeflate/upstream.toml).

| Feature | Modules |
|---|---|
| `libdeflate` | `import mcpplibs.mwrap.libdeflate;`: compressors, decompressors and checksums, re-exporting `mcpplibs.mwrap.libdeflate.macros` |

The version macros are in `mcpplibs::mwrap::libdeflate::macros`. libdeflate works on whole buffers: it has no
streaming interface (that is zlib's). The x86 and ARM code paths are chosen at run time.

```cpp
import mcpplibs.mwrap.libdeflate;

libdeflate_compressor* c = libdeflate_alloc_compressor(6);
std::vector<char> packed(libdeflate_gzip_compress_bound(c, length));
const std::size_t size = libdeflate_gzip_compress(c, input, length, packed.data(), packed.size());
libdeflate_free_compressor(c);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libdeflate`). Export audit: [surface.toml](surface.toml).
