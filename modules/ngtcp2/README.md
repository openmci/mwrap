# ngtcp2

[ngtcp2](https://github.com/ngtcp2/ngtcp2) 1.26.0, built in: `compat.ngtcp2` builds the library (MIT) and
these units make it a module. Upstream record: [upstreams/ngtcp2](../../upstreams/ngtcp2/upstream.toml).

| Feature | Modules |
|---|---|
| `ngtcp2` | `import mcpplibs.mwrap.ngtcp2;`: `<ngtcp2/ngtcp2.h>`, re-exporting `mcpplibs.mwrap.ngtcp2.macros` |
| `ngtcp2-openssl` | `import mcpplibs.mwrap.ngtcp2.openssl;`: the crypto helper over OpenSSL, `<ngtcp2/ngtcp2_crypto.h>` and `<ngtcp2/ngtcp2_crypto_ossl.h>` |

`ngtcp2` alone is the transport: the program supplies every TLS callback. `ngtcp2-openssl` adds ngtcp2's own
helper and brings `compat.openssl` 3.5 (LTS), the same package the `openssl` feature links, so a program with
both has one OpenSSL. HTTP/3 over it is the `nghttp3` feature.

The constants and the calls the header writes as macros (`ngtcp2_conn_client_new`, `ngtcp2_conn_read_pkt`,
`ngtcp2_settings_default`, ...) are in `mcpplibs::mwrap::ngtcp2::macros`. The socket address types are the
system's, so a program includes its own socket header.

```cpp
import mcpplibs.mwrap.ngtcp2;
namespace macros = mcpplibs::mwrap::ngtcp2::macros;

ngtcp2_transport_params params;
macros::ngtcp2_transport_params_default(&params);
```

Tests: [tests/](tests) (`python3 tools/test_module.py ngtcp2`); [tests/openssl/](tests/openssl) runs a
handshake between a client and a server in memory. Export audit: [surface.toml](surface.toml).
