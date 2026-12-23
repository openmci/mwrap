# soci

[SOCI](https://soci.sourceforge.net) 4.1.4, built in: database access with C++ stream syntax
(`sql << "select ...", into(x), use(y)`), rows and rowsets, prepared statements, transactions, bulk operations,
user types through `type_conversion`, and a connection pool. BSL-1.0; `compat.soci` builds the core and the
**SQLite backend** on `compat.sqlite3`, the SQLite the `sqlite3` feature uses, and these units make it a module.
Upstream record: [upstreams/soci](../../upstreams/soci/upstream.toml).

| Feature | Modules |
|---|---|
| `soci` | `import mcpplibs.mwrap.soci;`: namespaces `soci` and `sqlite_api` and the simple `soci_*` C API, re-exporting `mcpplibs.mwrap.soci.macros` |

```cpp
import std;
import mcpplibs.mwrap.soci;

soci::session sql(soci::sqlite3, "notes.db");
std::string name;
const int id = 7;
sql << "select name from note where id = :id", soci::use(id), soci::into(name);
```

## What to know

- **Windows:** `soci` and `spdlog` cannot be in one program there (`link.exe` and `lld-link` report the two
  copies of fmt below as duplicate symbols). Not built with `cl.exe` on ARM64: `compat.soci` passes `-include`,
  which `cl.exe` ignores.
- **SQLite is the only backend** built by `compat.soci`; PostgreSQL, MySQL and the others are not.
- **SOCI links the compiled fmt** (`compat.fmt` 12.2.0). With the `spdlog` feature on as well, the program also
  has the fmt that spdlog bundles (12.1.0, header-only) under the same namespace `fmt::v12`; the linker takes the
  compiled definitions for both. It links and works on Linux ([tests/spdlog](tests/spdlog)).
- **Specialize `soci::type_conversion<T>`** in your own unit as with the headers; it works on the imported
  template.
- **The C API of SQLite is not in this module**: include `<sqlite3.h>` before the imports and
  `reinterpret_cast<sqlite3*>(backend->conn_)`; `sqlite_api::sqlite3` is SOCI's opaque name for it.
- **Loading a backend by name** (`soci::session sql("sqlite3", ...)`, or a `sqlite3://` connection string)
  needs `soci::register_factory_sqlite3()` first; without it SOCI looks for a shared library to load.
- `soci::values`, `std::optional` (`<soci/std-optional.h>`) are included; the Boost adapters are not.

Tests: [tests/](tests) (`python3 tools/test_module.py soci`): the stream syntax, rows and statements,
transactions and bulk operations, user types, the pool, errors, the simple C API and a header mix.
Export audit: [surface.toml](surface.toml). Template: [templates/soci](../../templates/soci).
