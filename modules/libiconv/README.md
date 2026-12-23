# libiconv

[GNU libiconv](https://www.gnu.org/software/libiconv/) 1.19.1, built in: `compat.libiconv` builds the
library and libcharset (LGPL-2.1-or-later) and these units make it a module. A program links it statically
here: see the license terms before distributing one. Upstream record:
[upstreams/libiconv](../../upstreams/libiconv/upstream.toml).

| Feature | Modules |
|---|---|
| `libiconv` | `import mcpplibs.mwrap.libiconv;`: the types and functions, re-exporting `mcpplibs.mwrap.libiconv.macros` |

Linux, macOS and Windows, with the same encodings and behaviour on each. It does not replace the C
library's `iconv`: GNU's header renames `iconv_open`, `iconv` and `iconv_close` to `libiconv_open`,
`libiconv` and `libiconv_close`, so a program on glibc or macOS can use both. The renamed names are in
`mcpplibs::mwrap::libiconv::macros` as constant pointers, with the constants of `iconvctl` and `iconv_t`;
a `using` directive makes C code read as before. Do not include the system's `<iconv.h>` in a file that
imports the module: with the feature on, `<iconv.h>` is GNU's. The extra encodings of
`--enable-extra-encodings` are not built.

```cpp
import mcpplibs.mwrap.libiconv;
using namespace mcpplibs::mwrap::libiconv::macros;

iconv_t cd = iconv_open("UTF-8", "GBK");
// iconv(cd, &in, &in_left, &out, &out_left);
iconv_close(cd);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libiconv`). Export audit:
[surface.toml](surface.toml).
