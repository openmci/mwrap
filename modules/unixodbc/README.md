# unixodbc

[unixODBC](https://www.unixodbc.org) 2.3.14, built in: `compat.unixodbc` builds the driver manager, `libodbc` with
`libodbcinst` in it (LGPL-2.1-or-later, linked statically: a closed program that ships it has the LGPL's relinking
duty), and these units make it a module. Upstream record: [upstreams/unixodbc](../../upstreams/unixodbc/upstream.toml).

| Feature | Modules |
|---|---|
| `unixodbc` | `import mcpplibs.mwrap.unixodbc;`: the ODBC API, the driver SPI and the installer API, re-exporting `mcpplibs.mwrap.unixodbc.macros` |

Platforms: Linux (Windows has ODBC in the system). `compat.unixodbc` is a Linux package; on macOS and Windows turning
the feature on does not resolve.

The constants are in `mcpplibs::mwrap::unixodbc::macros`, `BOOL` and the 64-bit integer names as types, and
`SQL_SUCCEEDED`, `SQL_LEN_DATA_AT_EXEC`, `SQL_FUNC_EXISTS`, `SQL_POSITION_TO` and the like as functions. The module
is built without `UNICODE`, so the wide functions are the ones with the `W` suffix. `autotest.h` and `uodbc_extras.h`
are not part of the module: neither is an interface of the library.

A database driver is a separate shared library, found through `odbcinst.ini` and `odbc.ini` at run time (`ODBCSYSINI`
and `ODBCINI` name other places); none is part of the package.

```cpp
import mcpplibs.mwrap.unixodbc;
namespace macros = mcpplibs::mwrap::unixodbc::macros;

SQLHENV env = nullptr;
SQLAllocHandle(macros::SQL_HANDLE_ENV, nullptr, &env);
SQLSetEnvAttr(env, macros::SQL_ATTR_ODBC_VERSION, reinterpret_cast<SQLPOINTER>(macros::SQL_OV_ODBC3), 0);
SQLFreeHandle(macros::SQL_HANDLE_ENV, env);
```

Tests: [tests/](tests) (`python3 tools/test_module.py unixodbc`): handles, diagnostics and the configuration files,
with no database; a connection through a driver is not tested. Export audit: [surface.toml](surface.toml).
