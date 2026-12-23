# libmaxminddb

[libmaxminddb](https://github.com/maxmind/libmaxminddb) 1.14.1, built in: `compat.libmaxminddb` builds the
library (Apache-2.0) and these units make it a module. Upstream record:
[upstreams/libmaxminddb](../../upstreams/libmaxminddb/upstream.toml).

| Feature | Modules |
|---|---|
| `libmaxminddb` | `import mcpplibs.mwrap.libmaxminddb;`: the reader, re-exporting `mcpplibs.mwrap.libmaxminddb.macros` |

The constants are in `mcpplibs::mwrap::libmaxminddb::macros`. The library reads `.mmdb` files; it ships no
database: GeoLite2 and GeoIP2 are MaxMind's, under their own terms.

```cpp
import mcpplibs.mwrap.libmaxminddb;

MMDB_s db;
if (MMDB_open("GeoLite2-Country.mmdb", mcpplibs::mwrap::libmaxminddb::macros::MMDB_MODE_MMAP, &db) == 0) {
    int gai_error, error;
    auto result = MMDB_lookup_string(&db, "8.8.8.8", &gai_error, &error);
    MMDB_close(&db);
}
```

Tests: [tests/](tests) (`python3 tools/test_module.py libmaxminddb`). Export audit:
[surface.toml](surface.toml).
