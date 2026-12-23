# open62541

OPC UA, the industrial communication standard (IEC 62541): client and server, information models, subscriptions,
method calls, events, PubSub over UDP and Ethernet, and encrypted channels. MPL-2.0.

- Feature: `open62541`. Platforms: Linux and macOS. Not Windows: what is built is upstream's release amalgamation,
  which was generated for the POSIX architecture and has no Windows sources.
- Module: `import mcpplibs.mwrap.open62541;`
- Macros: constants (`UA_STATUSCODE_GOOD`, `UA_NS0ID_...`) and function-like macros are in
  `mcpplibs::mwrap::open62541::macros`. `UA_NS0ID(name)`, `UA_NS0EXID`, the printf argument macros,
  `UA_STACKARRAY` and `UA_STATIC_ASSERT` are in `<mwrap/open62541/macros.hpp>`.
- The library is one C file of 20 MB: the first release build of a program spends about five minutes on it.
- Configuration (that of the release asset): full namespace zero, subscriptions, events, historizing, PubSub,
  JSON and XML encoding, discovery, thread-safe API, encryption by Mbed TLS (`compat.mbedtls`). Certificate
  folders and trust lists are what the program configures; nothing is read from the system.
- The header's `static inline` helpers (`UA_Int32_init`, `UA_NODEID_NUMERIC`, ...) are functions of the library
  here (upstream's `UA_ENABLE_INLINABLE_EXPORT`). The other `static inline` functions (`UA_LOG_ERROR` and the other
  levels, `UA_LOCK`, `UA_REFTYPESET`, `UA_CreateSubscriptionRequest_default`, ...) are in
  `mcpplibs::mwrap::open62541`.

```cpp
import mcpplibs.mwrap.open62541;
import std;
using namespace mcpplibs::mwrap::open62541::macros;

int main() {
    UA_Client* client = UA_Client_new();
    UA_ClientConfig_setDefault(UA_Client_getConfig(client));
    if (UA_Client_connect(client, "opc.tcp://localhost:4840") == UA_STATUSCODE_GOOD) {
        UA_Variant value;
        UA_Variant_init(&value);
        UA_Client_readValueAttribute(
            client, UA_NODEID_NUMERIC(0, UA_NS0ID_SERVER_SERVERSTATUS_STATE), &value);
        UA_Variant_clear(&value);
    }
    UA_Client_delete(client);
}
```
