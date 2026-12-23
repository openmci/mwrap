# PEGTL

[PEGTL](https://github.com/taocpp/PEGTL) 4.0.2, built in: parsing expression grammars written as C++ types, with
actions, controls, custom error messages, parse trees and many inputs (BSL-1.0). Header only; `compat.pegtl`
provides the headers, and these units make them a module. Upstream record:
[upstreams/pegtl](../../upstreams/pegtl/upstream.toml).

| Feature | Modules |
|---|---|
| `pegtl` | `import mcpplibs.mwrap.pegtl;`: namespace `tao::pegtl` of every public header (internal namespaces left out), re-exporting `mcpplibs.mwrap.pegtl.macros` |

The macros that are values or types are in `mcpplibs::mwrap::pegtl::macros`. `TAO_PEGTL_STRING`,
`TAO_PEGTL_ISTRING`, `TAO_PEGTL_KEYWORD` and `TAO_PEGTL_RAISE_MESSAGE` stay macros:
`#include <mwrap/pegtl/macros.hpp>` before the imports.

```cpp
import std;
import mcpplibs.mwrap.pegtl;
namespace pegtl = tao::pegtl;

struct number : pegtl::plus<pegtl::digit> {};
template <class Rule> struct action : pegtl::nothing<Rule> {};
template <> struct action<number> {
    template <class Input> static void apply(const Input& in, int& out) { out = std::stoi(in.string()); }
};

int value = 0;
pegtl::view_input in("42");
pegtl::parse<number, action>(in, value);
```

## What to know

- **The feature patches two headers** ([patches/](patches)): 4.0.2 does not compile with libc++ 23 (file and read
  inputs), and `extra/raw_string.hpp` cannot be included together with `extra/parse_tree.hpp`. A program that uses
  `compat.pegtl` alone gets upstream's headers, with both faults.
- **Not part of the module:** the ICU rules (`unicode/icu8.hpp` ...), the `deprecated/` headers and the example
  grammars. Their headers can still be included textually.
- `mmap_input` includes `<windows.h>` on Windows, in the module's global fragment only.

Tests: [tests/](tests) (`python3 tools/test_module.py pegtl`): actions, errors, controls, analysis, UTF-8 and binary
rules, inputs, parse trees, raw strings, the literal macros, a header mix. Export audit:
[surface.toml](surface.toml). Template: [templates/pegtl](../../templates/pegtl).
