# brotli

[Brotli](https://github.com/google/brotli) 1.2.1, built in: `compat.brotli` builds the library (MIT) and these
units make it a module. Upstream record: [upstreams/brotli](../../upstreams/brotli/upstream.toml).

| Feature | Modules |
|---|---|
| `brotli` | `import mcpplibs.mwrap.brotli;`: the decoder, the encoder and shared dictionaries, re-exporting `mcpplibs.mwrap.brotli.macros` |

The constants are in `mcpplibs::mwrap::brotli::macros`, with `BROTLI_BOOL` as a type and `BROTLI_MAKE_UINT64_T`
as a `constexpr` function. `BROTLI_DECODER_ERROR_CODES_LIST` stays a macro: include
`<mwrap/brotli/macros.hpp>` before the imports to use it. The names of `port.h`, brotli's portability layer, are
not part of the module.

```cpp
import mcpplibs.mwrap.brotli;
namespace macros = mcpplibs::mwrap::brotli::macros;

std::size_t size = sizeof packed;
BrotliEncoderCompress(macros::BROTLI_DEFAULT_QUALITY, macros::BROTLI_DEFAULT_WINDOW,
                      BROTLI_MODE_GENERIC, length, input, &size, packed);
```

Tests: [tests/](tests) (`python3 tools/test_module.py brotli`). Export audit: [surface.toml](surface.toml).
