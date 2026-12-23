# mpdecimal

[mpdecimal](https://www.bytereef.org/mpdecimal/) 4.0.1, built in: `compat.mpdecimal` builds `libmpdec`
(BSD-2-Clause), the arithmetic under CPython's `decimal`, and these units make it a module. The C++ library
`libmpdec++` is not part of it. Upstream record: [upstreams/mpdecimal](../../upstreams/mpdecimal/upstream.toml).

| Feature | Modules |
|---|---|
| `mpdecimal` | `import mcpplibs.mwrap.mpdecimal;`: the functions, types and variables of `<mpdecimal.h>`, re-exporting `mcpplibs.mwrap.mpdecimal.macros` |

The constants are in `mcpplibs::mwrap::mpdecimal::macros`, with `MPD_UINT8_C` as a `constexpr` function.
`mpd_err_fatal`, `mpd_err_warn` and the format strings `PRI_mpd_uint_t` and `PRI_mpd_ssize_t` stay macros:
include `<mwrap/mpdecimal/macros.hpp>` before the imports to use them.

```cpp
import mcpplibs.mwrap.mpdecimal;

mpd_context_t context;
mpd_maxcontext(&context);
mpd_t* x = mpd_new(&context);
mpd_set_string(x, "1.10", &context);
char* text = mpd_to_sci(x, 1);      // "1.10"
mpd_free(text);
mpd_del(x);
```

Tests: [tests/](tests) (`python3 tools/test_module.py mpdecimal`). Export audit: [surface.toml](surface.toml).
