# uwebsockets

[uWebSockets](https://github.com/uNetworking/uWebSockets) 20.79.0, built in: HTTP and WebSocket servers with URL
routing, on [usockets](../usockets) and libuv, with permessage-deflate by zlib and without TLS. Apache-2.0;
`compat.uwebsockets` gives the headers and these units make them a module. Upstream record:
[upstreams/uwebsockets](../../upstreams/uwebsockets/upstream.toml).

| Feature | Modules |
|---|---|
| `uwebsockets` | `import mcpplibs.mwrap.uwebsockets;`: the `uWS::` classes and functions, re-exporting `mcpplibs.mwrap.usockets` (it enables the `usockets` feature) |

```cpp
import std;
import mcpplibs.mwrap.uwebsockets;

uWS::App()
    .get("/", [](auto* response, auto*) { response->end("hello"); })
    .listen(3000, [](us_listen_socket_t* listener) { std::println("{}", listener ? "listening" : "failed"); })
    .run();
```

## What to know

- **Module compatibility patch.** [patches/0001-inline-linkage-for-modules.patch](patches/0001-inline-linkage-for-modules.patch)
  makes the namespace-scope `static` and `const` entities of eight headers `inline`: the templates an importer
  instantiates name them.
- **No TLS**: `uWS::SSLApp` is declared but has nothing to terminate TLS with. Put a proxy in front.
- **No HTTP/3**: `Http3App.h` needs lsquic.
- **`CachingApp.h` and `LocalCluster.h`** do not compile in this release and are not part of the module.
- **`uWS::getDecodedQueryValue` decodes in place**: pass it memory that can be written, not a string literal.
- **One thread per loop**: an app belongs to the thread that made it; `uWS::Loop::get()->defer(...)` is the way in
  from another thread.
- **Sockets themselves** (`us_*`: timers, clients) come with the same import.

Tests: [tests/](tests) (`python3 tools/test_module.py uwebsockets`): routes, a request body and a WebSocket over
127.0.0.1, the multipart and query parsers and a header mix. Export audit: [surface.toml](surface.toml).
Template: [templates/uwebsockets](../../templates/uwebsockets).
