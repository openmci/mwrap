# ada

[Ada](https://github.com/ada-url/ada) 4.1.1, built in: a WHATWG-compliant URL parser, with URL search parameters,
IDNA and URLPattern. `compat.ada` builds the library (Apache-2.0 OR MIT) and these units make it a module.
Upstream record: [upstreams/ada](../../upstreams/ada/upstream.toml).

| Feature | Modules |
|---|---|
| `ada` | `import mcpplibs.mwrap.ada;`: `ada.h` (namespaces `ada`, and `tl` for `ada::result`) and the C interface `ada_c.h`, re-exporting `mcpplibs.mwrap.ada.macros` |

`ADA_VERSION`, `ADA_INCLUDE_URL_PATTERN`, `ada_url_omitted` and the three rounding helpers are in
`mcpplibs::mwrap::ada::macros`.

```cpp
#include <string_view>
import mcpplibs.mwrap.ada;

auto url = ada::parse<ada::url_aggregator>("HTTP://Example.COM/a/../b");
if (url) std::string_view href = url->get_href();  // "http://example.com/b"

ada::url_search_params params{"a=1&b=2"};
params.sort();
```

## What to know

- **The getters of `ada::url_aggregator` are views** into the object; a setter may move them.
- **URLPattern takes a regex provider** (the `ada::url_pattern_regex::regex_concept` type): write one over the
  engine you trust; upstream's `std::regex` provider needs `ADA_USE_UNSAFE_STD_REGEX_PROVIDER` and a header.
- **A patch on the feature's dependency edge** ([patches/](patches)) makes a few header constants `inline` and
  gives `ada_c.h` its `extern "C"` guard. A program that uses `compat.ada` without the module has the headers
  as shipped: it must write `extern "C" { #include <ada_c.h> }` itself.

Tests: [tests/](tests) (`python3 tools/test_module.py ada`). Export audit: [surface.toml](surface.toml).
