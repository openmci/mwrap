// paho_mqtt_c-client: the classic client (MQTTClient) through a broker this test runs on the loopback address, over
// TCP and over WebSocket.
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
#include <functional>
#include <memory>
#include <string>
#include <string_view>
#include <thread>

import mcpplibs.mwrap.paho_mqtt_c.client;
import mcpplibs.mtest;

#include "../client_round_trip.hpp"
#include "../loopback_broker.hpp"

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::paho_mqtt_c::macros;

static_assert(macros::MQTTCLIENT_SUCCESS == 0);
static_assert(macros::MQTTClient_connectOptions_initializer.reliable == 1);

UTest version{"the classic client is the one built", [] {
    std::string product;
    for (const MQTTClient_nameValue* info = MQTTClient_getVersionInfo(); info->name; ++info)
        if (std::string_view{info->name} == "Product name") product = info->value;
    expect(product.find("Synchronous") != std::string::npos) << product;
}};

UTest over_tcp{"a message there and back over TCP", [] {
    loopback_broker broker;
    std::string topic, payload;
    expect(eq(client_round_trip("tcp://" + broker.address(), macros::MQTTClient_connectOptions_initializer, topic, payload),
              macros::MQTTCLIENT_SUCCESS));
    expect(topic == "mwrap/test") << topic;
    expect(payload == "over the loopback") << payload;
}};

UTest over_websocket{"a message there and back over WebSocket", [] {
    loopback_broker broker{true};
    std::string topic, payload;
    expect(eq(client_round_trip("ws://" + broker.address() + "/mqtt", macros::MQTTClient_connectOptions_initializer_ws,
                                topic, payload),
              macros::MQTTCLIENT_SUCCESS));
    expect(payload == "over the loopback") << payload;
}};
