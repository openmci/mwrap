# crow

[Crow](https://github.com/CrowCpp/Crow) 1.3.5, built in: an HTTP and WebSocket server framework with typed routes,
blueprints, middleware (CORS, cookies, sessions, UTF-8 check), JSON, mustache templates and multipart bodies.
BSD-3-Clause; header-only, on Boost.Asio 1.92.0 (`compat.crow` and `compat.boost-asio`). Upstream record:
[upstreams/crow](../../upstreams/crow/upstream.toml).

| Feature | Modules |
|---|---|
| `crow` | `import mcpplibs.mwrap.crow;`: namespace `crow`, `"GET"_method`, re-exporting `mcpplibs.mwrap.crow.macros`; `<mwrap/crow/macros.hpp>` for `CROW_ROUTE` and the other function-like macros |

```cpp
#include <mwrap/crow/macros.hpp>

import std;
import mcpplibs.mwrap.crow;

int main() {
    crow::SimpleApp app;
    CROW_ROUTE(app, "/add/<int>/<int>")([](int a, int b) { return std::to_string(a + b); });
    app.port(18080).multithreaded().run();
}
```

## What to know

- **Macros**: `<mwrap/crow/macros.hpp>` defines `CROW_ROUTE`, `CROW_BP_ROUTE`, `CROW_WEBSOCKET_ROUTE`,
  `CROW_CATCHALL_ROUTE`, `CROW_BP_CATCHALL_ROUTE`, `CROW_MIDDLEWARES`, `CROW_STATIC_FILE` and `CROW_LOG_*`.
- **Bundled code** of upstream's headers: Node's `http_parser` (MIT), `TinySHA1` and `qs_parse`, under their own
  notices in the sources.
- **A patch** ([patches/](patches), on the feature's edge to `compat.crow`) makes `inline` what the headers
  declare `static` or non-`inline` `const` at namespace scope, and the unnamed namespace of `session.h` an inline
  one: a module cannot export internal linkage, and GCC 16 rejects the templates that name it. Names, types and
  values are upstream's. A program that depends on `compat.crow` itself as well has to give its edge the same
  patch.
- **No TLS and no compression**: `CROW_ENABLE_SSL` and `CROW_ENABLE_COMPRESSION` are not set.
- **Boost.Asio** comes from `compat.boost-asio` 1.92.0 and is not exported; `bindaddr`, `port` and `run_async`
  need none of its names. The `boost` feature vendors the Boost tree of the same release in its own package, so a
  program with both has the Asio headers twice on its include path, at one version: its `#include <boost/...>`
  lines read the `compat.boost-*` copy, which comes first.
- **GCC 16, header and module in one file**: a translation unit that includes Asio (or `<crow.h>`), imports the
  module and creates Asio I/O objects does not link (`multiple definition` of
  `execution_context_service_base<>::id`). Import with `<mwrap/crow/macros.hpp>`, or keep the include and the
  import in separate files; both link. LLVM is not affected by this. (`compat.boost-asio` already makes
  `call_stack<>::top_` and `keyword_tss_ptr<>::value_` `inline`, which the header mix without I/O needs.)

Tests: [tests/](tests) (`python3 tools/test_module.py crow`): typed routes, methods, a blueprint and the catch-all
without a socket; JSON, a template, a query string and multipart; HTTP and a WebSocket over 127.0.0.1 with the
`curl` feature, each wait bounded; a header mix. Export audit: [surface.toml](surface.toml).
Template: [templates/crow](../../templates/crow).
