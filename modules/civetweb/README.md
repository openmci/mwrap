# CivetWeb

[CivetWeb](https://github.com/civetweb/civetweb) 1.16, built in: `compat.civetweb` builds `src/civetweb.c` (MIT)
and these units make it a module. Upstream record: [upstreams/civetweb](../../upstreams/civetweb/upstream.toml).

| Feature | Modules |
|---|---|
| `civetweb` | `import mcpplibs.mwrap.civetweb;`: the interface of `<civetweb.h>`, re-exporting `mcpplibs.mwrap.civetweb.macros` |
| `civetweb-openssl` | TLS (`s` ports, `use_ssl`) through `compat.openssl`, linked into the program; the same modules |

The library is built with files, CGI, IPv6 and WebSockets; without Lua, Duktape, zlib and HTTP/2. The C++ wrapper
(`CivetServer.h`) is not part of it. The constants are in `mcpplibs::mwrap::civetweb::macros`.

```cpp
import mcpplibs.mwrap.civetweb;

mg_init_library(MG_FEATURES_DEFAULT);
const char* options[] = {"listening_ports", "127.0.0.1:8080", nullptr};
mg_context* context = mg_start(nullptr, nullptr, options);
mg_set_request_handler(context, "/", [](mg_connection* c, void*) {
    mg_send_http_ok(c, "text/plain", 5);
    mg_write(c, "hello", 5);
    return 200;
}, nullptr);
```

Tests: [tests/](tests) (`python3 tools/test_module.py civetweb`), over the loopback address. Export audit:
[surface.toml](surface.toml).
