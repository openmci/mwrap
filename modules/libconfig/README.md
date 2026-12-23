# libconfig

[libconfig](https://hyperrealm.github.io/libconfig/) 1.8.3, built in: `compat.libconfig` builds the C library and
these units make it a module. libconfig is LGPL-2.1-or-later, and a program links it statically here: see the
license terms before distributing one. Upstream record: [upstreams/libconfig](../../upstreams/libconfig/upstream.toml).

| Feature | Modules |
|---|---|
| `libconfig` | `import mcpplibs.mwrap.libconfig;`: configurations, settings and lookups, re-exporting `mcpplibs.mwrap.libconfig.macros` |

The constants are in `mcpplibs::mwrap::libconfig::macros`, and the accessor macros (`config_setting_is_group`,
`config_error_line`, `config_root_setting`, ...) are functions there. The C++ wrapper (`libconfig.h++`) is not part
of the library here.

```cpp
import mcpplibs.mwrap.libconfig;

config_t config;
config_init(&config);
config_read_string(&config, "port = 8080;");
int port = 0;
config_lookup_int(&config, "port", &port);
config_destroy(&config);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libconfig`). Export audit: [surface.toml](surface.toml).
