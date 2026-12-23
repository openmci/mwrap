# libxml2

[libxml2](https://gitlab.gnome.org/GNOME/libxml2) 2.15.4, built in: `compat.libxml2` builds the library (MIT)
and these units make it a module. Upstream record: [upstreams/libxml2](../../upstreams/libxml2/upstream.toml).

| Feature | Modules |
|---|---|
| `libxml2` | `import mcpplibs.mwrap.libxml2;`: the headers of `<libxml/...>`, re-exporting `mcpplibs.mwrap.libxml2.macros` |

The build has upstream's default options: tree, SAX, push parser, reader, writer, serializer, XPath,
XPointer, XInclude, C14N, catalogs, DTD, XML Schema and RELAX NG validation, regular expressions, HTML,
dynamic modules and threads. Left off, as upstream leaves them by default: schematron, HTTP, ICU, zlib and
thread-local storage. xz support was removed upstream. Character sets other than the built-in ones (UTF-8,
UTF-16, Latin-1, ASCII, ISO-8859-*) are converted by iconv on Linux and macOS; Windows has none.

The constants are in `mcpplibs::mwrap::libxml2::macros`, and the function-like macros (`IS_CHAR`,
`xmlXPathReturnString`, `htmlRequiredAttrs`, ...) are functions there. These stay macros, in
`<mwrap/libxml2/macros.hpp>` (include it before the first import): the thread's settings that are lvalues
(`xmlGenericError`, `xmlStructuredError`, `xmlLastError`, `xmlKeepBlanksDefaultValue`, ...), `BAD_CAST`,
`xmlChildrenNode`, `xmlRootNode`, `LIBXML_TEST_VERSION` and the statement macros of XPath extension
functions (`CHECK_ARITY`, `XP_ERROR`, `xmlXPathSetError`, ...).

```cpp
#include <mwrap/libxml2/macros.hpp>
import mcpplibs.mwrap.libxml2;

xmlDocPtr doc = xmlReadFile("books.xml", nullptr, 0);
xmlXPathContextPtr context = xmlXPathNewContext(doc);
xmlXPathObjectPtr titles = xmlXPathEvalExpression(BAD_CAST "//book/title", context);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libxml2`). Export audit: [surface.toml](surface.toml).
