# lexbor

[lexbor](https://lexbor.com) 3.0.1, an HTML5 parser with DOM, CSS parsing and selectors, URL and encodings,
built in: `compat.lexbor` builds it (Apache-2.0) and these units make it a module. Upstream record:
[upstreams/lexbor](../../upstreams/lexbor/upstream.toml).

| Feature | Modules |
|---|---|
| `lexbor` | `import mcpplibs.mwrap.lexbor;`: every public header of `<lexbor/...>`, re-exporting `mcpplibs.mwrap.lexbor.macros` |

Platforms: Linux, macOS, Windows.

- The functions the headers define `static inline` (the DOM accessors among them, such as
  `lxb_html_document_body_element`) are in namespace `mcpplibs::mwrap::lexbor`; write
  `using namespace mcpplibs::mwrap::lexbor;` and they read as upstream.
- The cast macros (`lxb_dom_interface_node(document)` and its family) are functions in
  `mcpplibs::mwrap::lexbor::macros`.
- A file that includes lexbor's headers itself and also imports `std` (or a module that does) includes
  `<cstdlib>`, `<cstdio>` and `<cstring>` first: the headers include the C headers inside `extern "C"`.
- `lexbor_str("...")` is in `<mwrap/lexbor/macros.hpp>`. The statement macros of lexbor's own parsers are not
  exported.

```cpp
import mcpplibs.mwrap.lexbor;

lxb_html_document_t* document = lxb_html_document_create();
lxb_html_document_parse(document, reinterpret_cast<const lxb_char_t*>("<p>hi"), 5);
lxb_html_document_destroy(document);
```

Tests: [tests/](tests) (`python3 tools/test_module.py lexbor`). Export audit: [surface.toml](surface.toml).
