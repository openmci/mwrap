// paho_mqtt_c-client with paho_mqtt_c-openssl: the classic client over ssl:// to a broker on the loopback address,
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
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <functional>
#include <memory>
#include <string>
#include <thread>

#include <openssl/bio.h>
#include <openssl/evp.h>
#include <openssl/pem.h>
#include <openssl/ssl.h>
#include <openssl/x509.h>

import mcpplibs.mwrap.paho_mqtt_c.client;
import mcpplibs.mtest;

#include "../client_round_trip.hpp"
#include "../loopback_broker.hpp"
#include "../tls_server.hpp"

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::paho_mqtt_c::macros;

UTest over_tls{"a message there and back over ssl://", [] {
    tls_server tls{"mwrap_paho_client.pem"};
    loopback_broker broker{false, tls.wrap()};
    const std::string trust = tls.trust_store.string();
    MQTTClient_SSLOptions ssl = macros::MQTTClient_SSLOptions_initializer;
    ssl.trustStore = trust.c_str();
    MQTTClient_connectOptions options = macros::MQTTClient_connectOptions_initializer;
    options.ssl = &ssl;
    std::string topic, payload;
    expect(eq(client_round_trip("ssl://" + broker.address(), options, topic, payload), macros::MQTTCLIENT_SUCCESS));
    expect(payload == "over the loopback") << payload;
}};
