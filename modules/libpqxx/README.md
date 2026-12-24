# libpqxx

[libpqxx](https://pqxx.org) 8.0.2, built in: the official C++ client API of PostgreSQL (`namespace pqxx`), over
`compat.libpq`. BSD-3-Clause; `compat.libpqxx` builds the library and these units make it a module. Upstream record:
[upstreams/libpqxx](../../upstreams/libpqxx/upstream.toml).

| Feature | Modules |
|---|---|
| `libpqxx` | `import mcpplibs.mwrap.libpqxx;`: `pqxx::*` |

TLS is libpq's: ask for the feature `libpq-openssl` as well.

```cpp
import std;
import mcpplibs.mwrap.libpqxx;

pqxx::connection connection("host=localhost dbname=mydb");
pqxx::work transaction(connection);
for (auto row : transaction.exec("SELECT id, name FROM people WHERE id > $1", pqxx::params{10}))
    std::println("{} {}", row[0].as<int>(), row[1].as<std::string>());
transaction.commit();
```

## What to know

- A server is needed for anything but the conversions; the tests use a small mock server on loopback, so what they show
  of a session is the protocol, not PostgreSQL's behaviour.
- `from_query`, `from_table` and `oid_none` have internal linkage in the headers; they are declared again in
  `mcpplibs::mwrap::libpqxx`.
- Built without `std::stacktrace` and reflection support.
- **One patch** ([patches/0001](patches/0001-range-constants-without-the-literal.patch), on the feature's dependency
  edge): the two constants of `pqxx::range`'s conversion are built with `zview`'s constructor, not with the `_zv`
  literal, which cl.exe cannot evaluate in an importer.
- `PQXX_DECLARE_ENUM_CONVERSION(E)` is in `<mwrap/libpqxx/macros.hpp>`: include it before the import and use it inside
  `namespace pqxx`. The version macros are constants in `mcpplibs::mwrap::libpqxx::macros`.
- Specialising `pqxx::type_name`, `pqxx::nullness` and `pqxx::string_traits` for your own types works through the
  module as it does with the header.

Tests: [tests/](tests) (`python3 tools/test_module.py libpqxx`). Export audit: [surface.toml](surface.toml). Template:
[templates/libpqxx](../../templates/libpqxx).
