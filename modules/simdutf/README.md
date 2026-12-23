# simdutf

[simdutf](https://github.com/simdutf/simdutf) 9.6.0, built in: Unicode validation and transcoding (UTF-8, UTF-16,
UTF-32, Latin-1) and base64, with SIMD kernels picked at run time. `compat.simdutf` builds the library
(Apache-2.0 OR MIT) and these units make it a module. Upstream record:
[upstreams/simdutf](../../upstreams/simdutf/upstream.toml).

| Feature | Modules |
|---|---|
| `simdutf` | `import mcpplibs.mwrap.simdutf;`: `simdutf.h` (namespace `simdutf`) and the C interface `simdutf_c.h`, re-exporting `mcpplibs.mwrap.simdutf.macros` |

`SIMDUTF_VERSION`, the `SIMDUTF_FEATURE_*` switches and the headers' detections (`SIMDUTF_SPAN`,
`SIMDUTF_ATOMIC_REF`, ...) are in `mcpplibs::mwrap::simdutf::macros`.

```cpp
#include <span>
#include <string>
import mcpplibs.mwrap.simdutf;

bool ok = simdutf::validate_utf8(text.data(), text.size());
std::u16string wide(simdutf::utf16_length_from_utf8(text.data(), text.size()), u'\0');
simdutf::convert_utf8_to_utf16(text.data(), text.size(), wide.data());

using namespace simdutf::literals;
constexpr auto bytes = "aGVsbG8="_base64;  // std::array<char, 5>
```

## What to know

- **A converter does not allocate:** size the output with the matching `*_length_from_*` function first.
- **The `span` overloads are `constexpr`** (C++23); include `<span>` before the import to use them.
- **A patch on the feature's dependency edge** ([patches/](patches)) gives the headers' unnamed-namespace helpers
  external linkage, without which an importer cannot instantiate the `constexpr` functions. A program that uses
  `compat.simdutf` with its own module over the headers would hit "exposes TU-local entity" with GCC.

Tests: [tests/](tests) (`python3 tools/test_module.py simdutf`). Export audit: [surface.toml](surface.toml).
