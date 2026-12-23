# NNG

[NNG](https://nng.nanomsg.org) 2.1.0, built in: `compat.nng` builds the library (MIT) and these units make it a
module. Upstream record: [upstreams/nng](../../upstreams/nng/upstream.toml).

| Feature | Modules |
|---|---|
| `nng` | `import mcpplibs.mwrap.nng;`: `<nng/nng.h>` and `<nng/http.h>`, re-exporting `mcpplibs.mwrap.nng.macros` |
| `nng-openssl` | TLS (`tls+tcp://`, `wss://`, `dtls://`, `https://`) through `compat.openssl`; adds `import mcpplibs.mwrap.nng.openssl;` with the `nng_tls_cert_*` functions |

Without the sub-feature the `nng_tls_*` functions answer `NNG_ENOTSUP`. The constants are in
`mcpplibs::mwrap::nng::macros`. `<nng/args.h>` is not in the module: it defines `nng_args_parse` in the header,
so one unit of the program includes it. Ten functions that the headers declare and no source of 2.1.0 defines
(`nng_ctx_set`, the `uint64` options, `nng_http_server_set_error_file`) are not exported. As upstream 2.x
requires, call `nng_init` first.

```cpp
import mcpplibs.mwrap.nng;

nng_init(nullptr);
nng_socket socket;
nng_req0_open(&socket);
nng_dial(socket, "tcp://127.0.0.1:5555", nullptr, 0);
nng_send(socket, "hello", 5, 0);
```

Tests: [tests/](tests) (`python3 tools/test_module.py nng`), over inproc, IPC and the loopback address. Export
audit: [surface.toml](surface.toml).
