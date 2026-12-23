# libpq

[libpq](https://www.postgresql.org/docs/current/libpq.html), the C client library of PostgreSQL 19.0, built in:
`compat.libpq` builds the client library by itself (PostgreSQL licence) and these units make it a module.
Upstream record: [upstreams/libpq](../../upstreams/libpq/upstream.toml).

| Feature | Modules |
|---|---|
| `libpq` | `import mcpplibs.mwrap.libpq;`: `<libpq-fe.h>`, `<libpq-events.h>`, `<postgres_ext.h>`, re-exporting `mcpplibs.mwrap.libpq.macros` |
| `libpq-openssl` | TLS (`sslmode`, client certificates) through `compat.openssl`; the same modules |

Built without GSSAPI, LDAP, NLS and the OAuth device flow, with upstream's defaults (port 5432, system
directory `/usr/local/pgsql/etc` for `pg_service.conf`). The constants are in `mcpplibs::mwrap::libpq::macros`,
with `atooid`, `PQsetdb` and `PQfreeNotify` as functions.

```cpp
import mcpplibs.mwrap.libpq;

PGconn* connection = PQconnectdb("host=localhost dbname=postgres");
if (PQstatus(connection) == CONNECTION_OK) {
    PGresult* result = PQexec(connection, "select version()");
    std::puts(PQgetvalue(result, 0, 0));
    PQclear(result);
}
PQfinish(connection);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libpq`). They need no PostgreSQL: the test plays the server
on the loopback address. Export audit: [surface.toml](surface.toml).
