# nghttp3

[nghttp3](https://nghttp2.org/nghttp3/) 1.19.0, built in: `compat.nghttp3` builds the library (MIT) and
these units make it a module. Upstream record: [upstreams/nghttp3](../../upstreams/nghttp3/upstream.toml).

| Feature | Modules |
|---|---|
| `nghttp3` | `import mcpplibs.mwrap.nghttp3;`: `<nghttp3/nghttp3.h>`, re-exporting `mcpplibs.mwrap.nghttp3.macros` |

HTTP/3 and QPACK only: the QUIC transport under it is another library's (`ngtcp2`). The constants and the
calls the header writes as macros (`nghttp3_conn_client_new`, `nghttp3_settings_default`, ...) are in
`mcpplibs::mwrap::nghttp3::macros`.

```cpp
import mcpplibs.mwrap.nghttp3;
namespace macros = mcpplibs::mwrap::nghttp3::macros;

nghttp3_callbacks callbacks{};
nghttp3_settings settings;
macros::nghttp3_settings_default(&settings);
nghttp3_conn* client = nullptr;
macros::nghttp3_conn_client_new(&client, &callbacks, &settings, nullptr, nullptr);
nghttp3_conn_del(client);
```

Tests: [tests/](tests) (`python3 tools/test_module.py nghttp3`). Export audit: [surface.toml](surface.toml).
