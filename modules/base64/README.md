# base64

[aklomp/base64](https://github.com/aklomp/base64) 0.6.0, built in: `compat.base64` builds the library
(BSD-2-Clause) and these units make it a module. Upstream record: [upstreams/base64](../../upstreams/base64/upstream.toml).

| Feature | Modules |
|---|---|
| `base64` | `import mcpplibs.mwrap.base64;`: encoding, decoding and streams, re-exporting `mcpplibs.mwrap.base64.macros` |

On x86-64 the SSSE3 to AVX-512 codecs are built and CPUID chooses one; on AArch64 the NEON codec is used; elsewhere
the portable one. A `BASE64_FORCE_*` flag (in `mcpplibs::mwrap::base64::macros`) picks a codec without asking the
CPU: a CPU that lacks its instructions stops the program. OpenMP is not used.

```cpp
import mcpplibs.mwrap.base64;

char out[8];
std::size_t size = 0;
base64_encode("hello", 5, out, &size, 0);   // "aGVsbG8="
```

Tests: [tests/](tests) (`python3 tools/test_module.py base64`). Export audit: [surface.toml](surface.toml).
