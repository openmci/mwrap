# libunibreak

[libunibreak](https://github.com/adah1972/libunibreak) 8.0.1, built in: `compat.libunibreak` builds the
library (Zlib) and these units make it a module. Upstream record:
[upstreams/libunibreak](../../upstreams/libunibreak/upstream.toml). Linux, macOS and Windows.

| Feature | Modules |
|---|---|
| `libunibreak` | `import mcpplibs.mwrap.libunibreak;`: line, word and grapheme breaking, re-exporting `mcpplibs.mwrap.libunibreak.macros` |

The break values are in `mcpplibs::mwrap::libunibreak::macros`. Each `set_*breaks_*` function writes one
value for each code unit of the text: what may happen after it.

```cpp
import mcpplibs.mwrap.libunibreak;

namespace macros = mcpplibs::mwrap::libunibreak::macros;

init_linebreak();
std::vector<char> breaks(length);
set_linebreaks_utf8(text, length, "en", breaks.data());
// breaks[i] is macros::LINEBREAK_ALLOWBREAK where a line may end after byte i
```

Tests: [tests/](tests) (`python3 tools/test_module.py libunibreak`). Export audit:
[surface.toml](surface.toml).
