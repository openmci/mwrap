# Eclipse Paho MQTT C

[Eclipse Paho MQTT C](https://github.com/eclipse-paho/paho.mqtt.c) 1.3.17, built in: `compat.paho-mqtt-c`
builds the client library (EPL-2.0 or BSD-3-Clause) and these units make it a module. Upstream record:
[upstreams/paho_mqtt_c](../../upstreams/paho_mqtt_c/upstream.toml).

| Feature | Modules |
|---|---|
| `paho_mqtt_c` | `import mcpplibs.mwrap.paho_mqtt_c;`: what both clients share, re-exporting `mcpplibs.mwrap.paho_mqtt_c.macros` |
| `paho_mqtt_c-async` (default) | `import mcpplibs.mwrap.paho_mqtt_c.async;`: `<MQTTAsync.h>`, the asynchronous client |
| `paho_mqtt_c-client` | `import mcpplibs.mwrap.paho_mqtt_c.client;`: `<MQTTClient.h>`, the classic client |
| `paho_mqtt_c-openssl` | the same modules; `ssl://`, `mqtts://` and `wss://` over `compat.openssl` |

## One client API in a build

Upstream builds one library per API, and the two define the same global symbols, so a program cannot hold
both. The features `paho_mqtt_c-async` and `paho_mqtt_c-client` are a mutex group: `paho_mqtt_c` alone
gives the asynchronous client, and the classic one is asked for together with `paho_mqtt_c`:

```toml
mcpplibs.mwrap = { version = "...", features = ["paho_mqtt_c", "paho_mqtt_c-client"] }
```

`paho_mqtt_c-client` alone is an error (`feature-mutex-group-gate`), and so are both APIs together
(`feature-mutex-group-conflict`), also when two dependencies ask for different ones: the root manifest then
decides. The group needs mcpp 2026.12.18.1 or later.

`compat.paho-mqtt-c` used by itself takes exactly one of its features `async` and `client`.

The constants of both APIs are in `mcpplibs::mwrap::paho_mqtt_c::macros`, with the initializers of the
structures (`MQTTAsync_connectOptions_initializer`, ...): copy one into a variable and set its fields.

```cpp
import mcpplibs.mwrap.paho_mqtt_c.async;
namespace macros = mcpplibs::mwrap::paho_mqtt_c::macros;

MQTTAsync client{};
MQTTAsync_create(&client, "tcp://localhost:1883", "me", macros::MQTTCLIENT_PERSISTENCE_NONE, nullptr);
MQTTAsync_connectOptions options = macros::MQTTAsync_connectOptions_initializer;
MQTTAsync_connect(client, &options);  // options.onSuccess and options.onFailure tell the result
```

Without OpenSSL a TLS address is refused. Persistence to files is built; the Unix-socket transport is not.

Tests, each against a broker the test runs on the loopback address: [tests/](tests) (MQTTAsync, TCP and
WebSocket), [tests/client/](tests/client) (MQTTClient), [tests/openssl/](tests/openssl) and
[tests/openssl_client/](tests/openssl_client) (TLS), [tests/compat/](tests/compat) (the headers;
`python3 tools/test_module.py paho_mqtt_c` runs them all). Export audit: [surface.toml](surface.toml).
