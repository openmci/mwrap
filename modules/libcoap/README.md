# libcoap

[libcoap](https://libcoap.net) 4.3.5b, built in: `compat.libcoap` builds the library (BSD-2-Clause) and these
units make it a module. Upstream record: [upstreams/libcoap](../../upstreams/libcoap/upstream.toml). Linux,
macOS and Windows.

| Feature | Modules |
|---|---|
| `libcoap` | `import mcpplibs.mwrap.libcoap;`: the CoAP client and server, re-exporting `mcpplibs.mwrap.libcoap.macros` |
| `libcoap-mbedtls` | the same module, with DTLS and TLS by Mbed TLS 3.6 |

The macros are in `mcpplibs::mwrap::libcoap::macros`: the constants, and functions such as `coap_log_info`
and `COAP_RESPONSE_CODE`. `coap_uri_scheme_is_secure` is in `mcpplibs::mwrap::libcoap`. On Windows the
library is not thread safe (libcoap's locks are POSIX threads) and has no Unix sockets, as with upstream's
Visual Studio configuration. DTLS with OpenSSL is not offered: libcoap 4.3.5b needs OpenSSL's ENGINE
functions, which the collection's OpenSSL is built without. A unit that includes `<coap3/coap.h>` beside
imports includes the C library headers it needs (`<cstdlib>`, `<cstdint>`) before it: the header includes
them inside `extern "C"`.

```cpp
import mcpplibs.mwrap.libcoap;

coap_startup();
coap_context_t* context = coap_new_context(nullptr);
coap_session_t* session = coap_new_client_session(context, nullptr, &server, COAP_PROTO_UDP);
coap_pdu_t* request = coap_pdu_init(COAP_MESSAGE_CON, COAP_REQUEST_CODE_GET, coap_new_message_id(session),
                                    coap_session_max_pdu_size(session));
coap_send(session, request);
coap_io_process(context, 1000);
```

Tests: [tests/](tests) (`python3 tools/test_module.py libcoap`). Export audit: [surface.toml](surface.toml).
