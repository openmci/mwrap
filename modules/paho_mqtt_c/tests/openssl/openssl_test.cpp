// paho_mqtt_c-openssl with the default client (MQTTAsync): ssl:// and wss:// to a broker on the loopback address,
// whose certificate the test makes in memory.
#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/select.h>
#include <sys/socket.h>
#include <unistd.h>
#endif
#include <bit>
#include <chrono>
#include <condition_variable>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <functional>
#include <memory>
#include <mutex>
#include <string>
#include <string_view>
#include <thread>

#include <openssl/bio.h>
#include <openssl/evp.h>
#include <openssl/pem.h>
#include <openssl/ssl.h>
#include <openssl/x509.h>

import mcpplibs.mwrap.paho_mqtt_c.async;
import mcpplibs.mtest;

#include "../async_round_trip.hpp"
#include "../loopback_broker.hpp"
#include "../tls_server.hpp"

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::paho_mqtt_c::macros;

UTest version{"the library names its OpenSSL", [] {
    std::string openssl;
    for (const MQTTAsync_nameValue* info = MQTTAsync_getVersionInfo(); info->name; ++info)
        if (std::string_view{info->name} == "OpenSSL version") openssl = info->value;
    expect(openssl.starts_with("OpenSSL 3.")) << openssl;
}};

UTest over_tls{"a message there and back over ssl://", [] {
    tls_server tls{"mwrap_paho_async.pem"};
    loopback_broker broker{false, tls.wrap()};
    const std::string trust = tls.trust_store.string();
    MQTTAsync_SSLOptions ssl = macros::MQTTAsync_SSLOptions_initializer;
    ssl.trustStore = trust.c_str();
    MQTTAsync_connectOptions options = macros::MQTTAsync_connectOptions_initializer;
    options.ssl = &ssl;
    async_events events;
    expect(async_round_trip("ssl://" + broker.address(), options, events)) << events.code;
    expect(events.payload == "over the loopback") << events.payload;
}};

UTest over_wss{"a message there and back over wss://", [] {
    tls_server tls{"mwrap_paho_async_ws.pem"};
    loopback_broker broker{true, tls.wrap()};
    const std::string trust = tls.trust_store.string();
    MQTTAsync_SSLOptions ssl = macros::MQTTAsync_SSLOptions_initializer;
    ssl.trustStore = trust.c_str();
    MQTTAsync_connectOptions options = macros::MQTTAsync_connectOptions_initializer_ws;
    options.ssl = &ssl;
    async_events events;
    expect(async_round_trip("wss://" + broker.address() + "/mqtt", options, events)) << events.code;
    expect(events.payload == "over the loopback") << events.payload;
}};

UTest untrusted{"a certificate that is not trusted is refused", [] {
    tls_server tls{"mwrap_paho_async_untrusted.pem"};
    loopback_broker broker{false, tls.wrap()};
    MQTTAsync_SSLOptions ssl = macros::MQTTAsync_SSLOptions_initializer;
    MQTTAsync_connectOptions options = macros::MQTTAsync_connectOptions_initializer;
    options.ssl = &ssl;
    async_events events;
    expect(!async_round_trip("ssl://" + broker.address(), options, events));
    expect(events.failed);
}};
