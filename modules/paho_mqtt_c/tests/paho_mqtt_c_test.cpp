// Paho MQTT C through the modules, the default client (MQTTAsync): MQTT 5 properties and reason codes, and messages
// through a broker this test runs on the loopback address, over TCP and over WebSocket.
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
#include <functional>
#include <memory>
#include <mutex>
#include <string>
#include <string_view>
#include <thread>

import mcpplibs.mwrap.paho_mqtt_c.async;
import mcpplibs.mtest;

#include "async_round_trip.hpp"
#include "loopback_broker.hpp"

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::paho_mqtt_c::macros;

static_assert(macros::MQTTASYNC_SUCCESS == 0);
static_assert(macros::MQTTVERSION_5 == 5);
static_assert(macros::MQTTAsync_connectOptions_initializer.keepAliveInterval == 60);
static_assert(macros::MQTTAsync_createOptions_initializer5.MQTTVersion == 5);

UTest version{"the library says which it is, without OpenSSL", [] {
    std::string product, release;
    bool openssl = false;
    for (const MQTTAsync_nameValue* info = MQTTAsync_getVersionInfo(); info->name; ++info) {
        if (std::string_view{info->name} == "Product name") product = info->value;
        if (std::string_view{info->name} == "Version") release = info->value;
        openssl = openssl || std::string_view{info->name}.starts_with("OpenSSL");
    }
    expect(product.find("Asynchronous") != std::string::npos) << product;
    expect(release == "1.3.17") << release;
    expect(!openssl);
    expect(std::string_view{MQTTAsync_strerror(macros::MQTTASYNC_DISCONNECTED)} == "Disconnected");
}};

UTest properties{"MQTT 5 properties and reason codes", [] {
    MQTTProperties list = macros::MQTTProperties_initializer;
    MQTTProperty expiry{};
    expiry.identifier = MQTTPROPERTY_CODE_SESSION_EXPIRY_INTERVAL;
    expiry.value.integer4 = 30;
    expect(eq(MQTTProperties_add(&list, &expiry), 0));
    expect(eq(MQTTProperties_propertyCount(&list, MQTTPROPERTY_CODE_SESSION_EXPIRY_INTERVAL), 1));
    expect(MQTTProperties_getNumericValue(&list, MQTTPROPERTY_CODE_SESSION_EXPIRY_INTERVAL) == 30);
    MQTTProperties_free(&list);
    expect(std::string_view{MQTTReasonCode_toString(MQTTREASONCODE_NOT_AUTHORIZED)} == "Not authorized");
}};

UTest no_tls{"without the openssl feature a TLS address is refused", [] {
    MQTTAsync client = nullptr;
    expect(eq(MQTTAsync_create(&client, "ssl://127.0.0.1:8883", "mwrap", macros::MQTTCLIENT_PERSISTENCE_NONE, nullptr),
              macros::MQTTASYNC_BAD_PROTOCOL));
}};

UTest over_tcp{"a message there and back over TCP", [] {
    loopback_broker broker;
    async_events events;
    expect(async_round_trip("tcp://" + broker.address(), macros::MQTTAsync_connectOptions_initializer, events))
        << events.code;
    expect(events.topic == "mwrap/test") << events.topic;
    expect(events.payload == "over the loopback") << events.payload;
}};

// The client checks the server's answer with paho's own SHA-1.
UTest over_websocket{"a message there and back over WebSocket", [] {
    loopback_broker broker{true};
    async_events events;
    expect(async_round_trip("ws://" + broker.address() + "/mqtt", macros::MQTTAsync_connectOptions_initializer_ws, events))
        << events.code;
    expect(events.payload == "over the loopback") << events.payload;
}};
