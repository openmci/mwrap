# libwebsockets

[libwebsockets](https://libwebsockets.org) 5.1.0, built in: `compat.libwebsockets` builds the library (MIT) and
these units make it a module. Linux, macOS and Windows. Upstream record:
[upstreams/libwebsockets](../../upstreams/libwebsockets/upstream.toml).

| Feature | What it does |
|---|---|
| `libwebsockets` | `import mcpplibs.mwrap.libwebsockets;`: HTTP/1.1, HTTP/2 and WebSocket clients and servers on the poll loop, secure streams, async DNS |
| `libwebsockets-openssl` | the same module with TLS and the generic crypto api (`lws_gen*`, JOSE) by `compat.openssl` |

Upstream's default options, with HTTP/3 off (it needs a QUIC-capable TLS other than OpenSSL). Not built: the
libuv, libevent, libev, glib and uloop event loops, plugins, permessage-deflate and libcap. The constants are in
`mcpplibs::mwrap::libwebsockets::macros`, with `lws_ptr_diff`, `LWS_ARRAY_SIZE`, the colour macros and the
`lwsl_*` levels as functions; the loop, initialiser and `lwsl_wsi_*`-style macros are in `<libwebsockets.h>`.
Names that the headers declare and this build does not define (parts that are off by default, ESP32 drivers,
HTTP/3) are not exported; `surface.toml` lists them.

```cpp
import mcpplibs.mwrap.libwebsockets;

lws_context_creation_info info{};
info.port = 7681;
info.protocols = protocols;
lws_context* context = lws_create_context(&info);
while (lws_service(context, 0) >= 0) {}
lws_context_destroy(context);
```
