# rabbitmq-c

[rabbitmq-c](https://github.com/alanxz/rabbitmq-c) 0.18.2, built in: `compat.rabbitmq-c` builds the library (MIT)
and these units make it a module. Upstream record:
[upstreams/rabbitmq_c](../../upstreams/rabbitmq_c/upstream.toml).

| Feature | Modules |
|---|---|
| `rabbitmq_c` | `import mcpplibs.mwrap.rabbitmq_c;`: `<rabbitmq-c/amqp.h>`, `framing.h`, `tcp_socket.h`, re-exporting `mcpplibs.mwrap.rabbitmq_c.macros` |
| `rabbitmq_c-openssl` | adds `import mcpplibs.mwrap.rabbitmq_c.openssl;`: `<rabbitmq-c/ssl_socket.h>`, over `compat.openssl` |

The constants are in `mcpplibs::mwrap::rabbitmq_c::macros`, with `AMQP_VERSION_CODE`, `amqp_literal_bytes` and
`amqp_bytes_from_buffer` as functions; `AMQ_STRINGIFY` needs `<mwrap/rabbitmq_c/macros.hpp>`. `compat.openssl`
has no ENGINE support, so the engine functions report that TLS engines are not available.

```cpp
import mcpplibs.mwrap.rabbitmq_c;

amqp_connection_state_t connection = amqp_new_connection();
amqp_socket_t* socket = amqp_tcp_socket_new(connection);
amqp_socket_open(socket, "localhost", 5672);
amqp_login(connection, "/", 0, 131072, 0, AMQP_SASL_METHOD_PLAIN, "guest", "guest");
amqp_channel_open(connection, 1);
amqp_basic_publish(connection, 1, amqp_empty_bytes, amqp_cstring_bytes("jobs"), 0, 0, nullptr,
                   amqp_cstring_bytes("hello"));
```

Tests: [tests/](tests) (`python3 tools/test_module.py rabbitmq_c`). They need no broker: the test plays one on
the loopback address. Export audit: [surface.toml](surface.toml).
