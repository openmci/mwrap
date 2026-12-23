# tinyxml2

[TinyXML-2](https://github.com/leethomason/tinyxml2) 11.0.0, built in: a small DOM XML parser and printer.
`compat.tinyxml2` builds the library (`tinyxml2.cpp`, Zlib) and these units make it a module. Upstream record:
[upstreams/tinyxml2](../../upstreams/tinyxml2/upstream.toml).

| Feature | Modules |
|---|---|
| `tinyxml2` | `import mcpplibs.mwrap.tinyxml2;`: `tinyxml2.h` (namespace `tinyxml2`), re-exporting `mcpplibs.mwrap.tinyxml2.macros` |

The version macros are in `mcpplibs::mwrap::tinyxml2::macros`. `TINYXML2_MAX_ELEMENT_DEPTH` and
`TIXML2_MAJOR_VERSION`, `TIXML2_MINOR_VERSION`, `TIXML2_PATCH_VERSION` are `static const` in the header, so the
module declares them again in `mcpplibs::mwrap::tinyxml2`.

```cpp
import mcpplibs.mwrap.tinyxml2;

tinyxml2::XMLDocument document;
if (document.Parse("<list><item id='1'/></list>") != tinyxml2::XML_SUCCESS) { /* document.ErrorStr() */ }
int id = document.RootElement()->FirstChildElement("item")->IntAttribute("id");
```

## What to know

- **A document owns its nodes.** `XMLElement*` and the strings it returns are valid while the `XMLDocument` lives and
  the node is not deleted.
- **Entities and whitespace** are processed by default; the `XMLDocument` constructor changes both.

Tests: [tests/](tests) (`python3 tools/test_module.py tinyxml2`). Export audit: [surface.toml](surface.toml).
