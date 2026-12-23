// compat.paho-mqtt-c through its headers. Without the openssl feature paho carries its own SHA-1; the three names
// below are libcrypto's, defined here to stand for it: they must be free in a program that links paho.
#include <cstddef>
#include <cstring>

#include <MQTTAsync.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

extern "C" {
int SHA1_Init(void*) { return 41; }
int SHA1_Update(void*, const void*, std::size_t) { return 42; }
int SHA1_Final(unsigned char*, void*) { return 43; }
}

UTest headers{"a client, created and destroyed", [] {
    MQTTAsync client = nullptr;
    expect(eq(MQTTAsync_create(&client, "tcp://127.0.0.1:1", "mwrap", MQTTCLIENT_PERSISTENCE_NONE, nullptr),
              MQTTASYNC_SUCCESS));
    expect(eq(MQTTAsync_isConnected(client), 0));
    MQTTAsync_destroy(&client);
    expect(eq(SHA1_Init(nullptr), 41));
}};
