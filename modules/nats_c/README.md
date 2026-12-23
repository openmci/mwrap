# nats_c

[nats.c](https://github.com/nats-io/nats.c) 3.15.0, the C client of the NATS messaging system, built in:
`compat.nats-c` builds it (Apache-2.0) and these units make it a module. Upstream record:
[upstreams/nats_c](../../upstreams/nats_c/upstream.toml).

| Feature | Modules |
|---|---|
| `nats_c` | `import mcpplibs.mwrap.nats_c;`: `<nats/nats.h>`, re-exporting `mcpplibs.mwrap.nats_c.macros` |
| `nats_c-openssl` | the same module; TLS connections, with `compat.openssl` |

Platforms: Linux, macOS, Windows.

- Core NATS, JetStream, the key-value and object stores and the services (micro) API.
- TLS needs `nats_c-openssl`; without it the TLS options answer `NATS_ILLEGAL_STATE`. NKey signatures use
  upstream's own ed25519, with or without the feature.
- A connection opens the library itself. A program that builds a message without one calls `nats_Open(-1)`
  first: `natsMsg_Destroy` hands the message to the library's collector (upstream's behaviour).
- Not built: NATS Streaming (protobuf-c, deprecated upstream) and libsodium. The adapter headers for libuv
  and libevent are not provided.

```cpp
import mcpplibs.mwrap.nats_c;

natsConnection* connection = nullptr;
natsConnection_ConnectTo(&connection, "nats://localhost:4222");
natsConnection_PublishString(connection, "greetings", "hello");
natsConnection_Destroy(connection);
nats_Close();
```

Tests: [tests/](tests) (`python3 tools/test_module.py nats_c`); a small server on the loopback address stands
in for a NATS server. Export audit: [surface.toml](surface.toml).
