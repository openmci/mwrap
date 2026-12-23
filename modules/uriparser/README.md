# uriparser

[uriparser](https://uriparser.github.io/) 1.0.3, built in: `compat.uriparser` builds the library
(BSD-3-Clause) and these units make it a module. Upstream record:
[upstreams/uriparser](../../upstreams/uriparser/upstream.toml).

| Feature | Modules |
|---|---|
| `uriparser` | `import mcpplibs.mwrap.uriparser;`: parsing and URI handling, re-exporting `mcpplibs.mwrap.uriparser.macros` |

Every function exists for `char` (suffix `A`) and for `wchar_t` (suffix `W`), as upstream builds by default.
The constants are in `mcpplibs::mwrap::uriparser::macros`; the macros that stringize or paste are in
`<mwrap/uriparser/macros.hpp>`.

`<uriparser/UriBase.h>` includes standard headers, and `<uriparser/Uri.h>` includes it inside `extern "C"`,
which a unit that also imports `std` does not accept from GCC.
[patches/0001](patches/0001-std-headers-with-cpp-linkage.patch) gives those includes C++ linkage again.

```cpp
import mcpplibs.mwrap.uriparser;

UriUriA uri;
const char* error_at;
if (uriParseSingleUriA(&uri, "http://example.org/a/../b", &error_at) == 0) {
    uriNormalizeSyntaxA(&uri);
    uriFreeUriMembersA(&uri);
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py uriparser`). Export audit:
[surface.toml](surface.toml).
