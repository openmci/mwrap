# libidn2

[GNU Libidn2](https://gitlab.com/libidn/libidn2) 2.3.8, built in: `compat.libidn2` builds the library
(LGPL-3.0-or-later or GPL-2.0-or-later) and these units make it a module. A program links it statically
here: see the license terms before distributing one. Upstream record:
[upstreams/libidn2](../../upstreams/libidn2/upstream.toml).

| Feature | Modules |
|---|---|
| `libidn2` | `import mcpplibs.mwrap.libidn2;`: the library, re-exporting `mcpplibs.mwrap.libidn2.macros` |

Linux, macOS and Windows. The constants and libidn's compatibility names (`idna_to_ascii_8z`, `idn_free`)
are in `mcpplibs::mwrap::libidn2::macros`. The libunistring functions that libidn2 needs are built into the
package from the copies in its release archive, under `idn2_` names, so a libunistring can be linked beside
it. The functions that take the locale's encoding (`idn2_to_ascii_lz`) convert with the C library's iconv on
Linux, the system's on macOS and `compat.libiconv` on Windows. The command-line tool is not built, and error
texts are English.

```cpp
import mcpplibs.mwrap.libidn2;

char* ascii = nullptr;
if (idn2_to_ascii_8z("bücher.example", &ascii, IDN2_NONTRANSITIONAL) == 0)
    idn2_free(ascii);   // xn--bcher-kva.example
```

Tests: [tests/](tests) (`python3 tools/test_module.py libidn2`). Export audit:
[surface.toml](surface.toml).
