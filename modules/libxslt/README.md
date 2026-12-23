# libxslt

[libxslt](https://gitlab.gnome.org/GNOME/libxslt) 1.1.45 with libexslt 0.8.25, built in: `compat.libxslt` builds
them over `compat.libxml2` (MIT) and these units make them a module. Upstream record:
[upstreams/libxslt](../../upstreams/libxslt/upstream.toml).

| Feature | Modules |
|---|---|
| `libxslt` (turns `libxml2` on) | `import mcpplibs.mwrap.libxslt;`: `<libxslt/...>` and `<libexslt/exslt.h>`, re-exporting `mcpplibs.mwrap.libxml2` and `mcpplibs.mwrap.libxslt.macros` |

Platforms: Linux, macOS, Windows.

- Built as upstream's CMake build does by default: the profiler on; the debugger, debug tracing, plugin modules
  and the EXSLT crypto functions (libgcrypt) off.
- The constants are in `mcpplibs::mwrap::libxslt::macros`; the namespace URIs are `const` pointers there, not
  `constexpr`. `XSLT_TODO`, `XSLT_STRANGE`, `XSLT_TRACE`, `XSLT_GET_IMPORT_INT`, `XSLT_GET_IMPORT_PTR` and
  `XSLT_RUNTIME_EXTRA` stay macros, in `<mwrap/libxslt/macros.hpp>`.

```cpp
import mcpplibs.mwrap.libxslt;

xsltStylesheetPtr sheet = xsltParseStylesheetFile(reinterpret_cast<const xmlChar*>("style.xsl"));
xmlDocPtr result = xsltApplyStylesheet(sheet, xmlReadFile("data.xml", nullptr, 0), nullptr);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libxslt`). Export audit: [surface.toml](surface.toml).
