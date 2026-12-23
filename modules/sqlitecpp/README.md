# sqlitecpp

[SQLiteC++](https://github.com/SRombauts/SQLiteCpp) 3.3.3, built in: RAII classes over SQLite (`Database`,
`Statement`, `Column`, `Transaction`, `Savepoint`, `Backup`), with exceptions for errors. MIT;
`compat.sqlitecpp` builds the library on `compat.sqlite3`, the SQLite the `sqlite3` feature uses, and these units
make it a module. Upstream record: [upstreams/sqlitecpp](../../upstreams/sqlitecpp/upstream.toml).

| Feature | Modules |
|---|---|
| `sqlitecpp` | `import mcpplibs.mwrap.sqlitecpp;`: namespace `SQLite`, re-exporting `mcpplibs.mwrap.sqlitecpp.macros` |

`SQLITECPP_VERSION` and `SQLITECPP_VERSION_NUMBER` are in `mcpplibs::mwrap::sqlitecpp::macros`;
`SQLITECPP_ASSERT` stays a macro, in `<mwrap/sqlitecpp/macros.hpp>`.

```cpp
import std;
import mcpplibs.mwrap.sqlitecpp;

SQLite::Database db("notes.db", SQLite::OPEN_READWRITE | SQLite::OPEN_CREATE);
SQLite::Statement query(db, "SELECT name FROM note WHERE id = ?");
query.bind(1, 7);
while (query.executeStep()) std::println("{}", query.getColumn(0).getString());
```

## What to know

- **The C API is not in this module**: turn on `sqlite3` too, or include `<sqlite3.h>` before the imports, to
  call it on `getHandle()`.
- **Upstream's defaults**: no column metadata (`getColumnOriginName`), and a failed internal assertion is
  `assert`, not a handler.

Tests: [tests/](tests) (`python3 tools/test_module.py sqlitecpp`): binding and reading rows, transactions and
savepoints, `bind` of packs and tuples, errors, a database file with its header and a backup, and a header mix.
Export audit: [surface.toml](surface.toml). Template: [templates/sqlitecpp](../../templates/sqlitecpp).
