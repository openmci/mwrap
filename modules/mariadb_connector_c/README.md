# MariaDB Connector/C

[MariaDB Connector/C](https://mariadb.com/kb/en/mariadb-connector-c/) 3.4.11, the client library of MariaDB and
MySQL servers, built in: `compat.mariadb-connector-c` builds the library (LGPL-2.1-or-later) and these units make
it a module. Linux, macOS and Windows. Upstream record:
[upstreams/mariadb_connector_c](../../upstreams/mariadb_connector_c/upstream.toml).

The library is linked statically into your program: the LGPL asks you to let the program's users relink it with
a changed library.

TLS is part of it, by `compat.openssl` on every platform (upstream has no build without a TLS library on Linux
and macOS, and defaults to SChannel on Windows). Built-in authentication plugins: `mysql_native_password`,
`caching_sha2_password`, `sha256_password`, `client_ed25519`, `parsec`, `dialog`, `mysql_clear_password`, and
SSPI on Windows; zlib and zstd compression. Not built: GSSAPI on Linux and macOS, `remote_io` (curl). Dynamic
columns (`mariadb_dyncol.h`) are in the library but not in the module.

The constants and the expression macros keep their names in
`mcpplibs::mwrap::mariadb_connector_c::macros` (`macros::CR_SERVER_GONE_ERROR`, `macros::ER`); the types,
enumerators and functions are global.

```cpp
import mcpplibs.mwrap.mariadb_connector_c;

MYSQL* mysql = mysql_init(nullptr);
if (mysql_real_connect(mysql, "127.0.0.1", "user", "secret", "db", 3306, nullptr, 0) &&
    mysql_query(mysql, "select version()") == 0) {
    MYSQL_RES* result = mysql_store_result(mysql);
    MYSQL_ROW row = mysql_fetch_row(result);
    mysql_free_result(result);
}
mysql_close(mysql);
```
