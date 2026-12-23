# cereal

[cereal](https://uscilab.github.io/cereal/), built in: serialization of your types and the standard library's to binary,
portable binary, JSON and XML archives. Header only (BSD-3-Clause, with the bundled RapidJSON, RapidXml and base64 under
MIT and Zlib terms); `compat.cereal` provides the headers, and these units make them a module. The source is the default
branch at commit 22a1b36 (2026-03-11): the last release, 1.3.2, does not compile with current Clang. Upstream record:
[upstreams/cereal](../../upstreams/cereal/upstream.toml).

| Feature | Modules |
|---|---|
| `cereal` | `import mcpplibs.mwrap.cereal;`: namespace `cereal` (the detail namespaces and the bundled parsers left out), re-exporting `mcpplibs.mwrap.cereal.macros` |

The archives and the serialization of every `<cereal/types/...>` header are in the module: there is nothing to include to
serialize a `std::map` or a `std::unique_ptr`. `mcpplibs::mwrap::cereal::macros` has the version macros.
`cereal::traits::sfinae` has internal linkage upstream: it is `mcpplibs::mwrap::cereal::sfinae`.

`#include <mwrap/cereal/macros.hpp>`, before the import, gives the macros that name or declare things: `CEREAL_NVP`,
`CEREAL_CLASS_VERSION`, `CEREAL_REGISTER_TYPE`, `CEREAL_REGISTER_POLYMORPHIC_RELATION`, `CEREAL_REGISTER_ARCHIVE`,
`CEREAL_SPECIALIZE_FOR_ARCHIVE` and the rest.

```cpp
#include <mwrap/cereal/macros.hpp>  // only for CEREAL_NVP and the registrations

import std;
import mcpplibs.mwrap.cereal;

struct Point {
    int x, y;
    template <class Archive>
    void serialize(Archive& ar) { ar(CEREAL_NVP(x), CEREAL_NVP(y)); }
};

cereal::JSONOutputArchive out(std::cout);
out(cereal::make_nvp("point", Point{1, 2}));
```

## What to know

- **Your functions** are found as with the headers: a member `serialize`, `save`/`load` or `save_minimal`/`load_minimal`,
  or a free function in your type's namespace.
- **One patch** ([patches/](patches)): entities with internal linkage that the importer's templates name have external
  linkage. GCC rejects two of them, and read an empty name for the root element of an XML archive.
- **Upstream behaviour:** the equal keys of a `std::multimap` come back in the reverse of the order they were written in.
- **Not in the module:** `cereal/types/boost_variant.hpp` (needs Boost).
- **The build's settings are the module's.** `CEREAL_THREAD_SAFE` and the like, defined by a unit before the import, do
  not change the module's templates.

Tests: [tests/](tests) (`python3 tools/test_module.py cereal`): a bundle of the standard library's types and each kind of
serialization function through the four archives, smart pointers, a type without a default constructor, bad input,
polymorphic pointers with registration, a class version, a header mix, and a compat header test. Export audit:
[surface.toml](surface.toml). Template: [templates/cereal](../../templates/cereal).
