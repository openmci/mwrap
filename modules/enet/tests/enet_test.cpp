// A server and a client on the loopback interface, serviced in turn in one thread.
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

import mcpplibs.mwrap.enet;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::enet::macros;

static_assert(ENET_VERSION == ENET_VERSION_CREATE(1, 3, 18));
static_assert(ENET_VERSION_GET_PATCH(ENET_VERSION) == 18);
static_assert(ENET_TIME_LESS(5, 6) && ENET_TIME_GREATER(6, 5) && ENET_TIME_DIFFERENCE(10, 25) == 15);
static_assert(ENET_MAX(2, 3) == 3 && ENET_MIN(2, 3) == 2 && ENET_DIFFERENCE(2, 7) == 5);

namespace {
struct Pair {
    ENetHost* server = nullptr;
    ENetHost* client = nullptr;
    ENetPeer* to_server = nullptr;
    ENetPeer* to_client = nullptr;
    std::vector<std::string> server_got, client_got;
    int disconnects = 0;

    // One pass of both hosts; false once a host fails.
    bool service() {
        for (ENetHost* host : {server, client}) {
            ENetEvent event;
            const int result = enet_host_service(host, &event, 5);
            if (result < 0) return false;
            if (result == 0) continue;
            if (event.type == ENET_EVENT_TYPE_CONNECT && host == server) to_client = event.peer;
            if (event.type == ENET_EVENT_TYPE_DISCONNECT) ++disconnects;
            if (event.type == ENET_EVENT_TYPE_RECEIVE) {
                auto& into = host == server ? server_got : client_got;
                into.emplace_back(reinterpret_cast<const char*>(event.packet->data), event.packet->dataLength);
                enet_packet_destroy(event.packet);
            }
        }
        return true;
    }
    // Services until the condition holds, at most about five seconds.
    template <class Condition> bool until(Condition condition) {
        for (int i = 0; i < 500; ++i) {
            if (condition()) return true;
            if (!service()) return false;
        }
        return condition();
    }
    ~Pair() {
        if (client) enet_host_destroy(client);
        if (server) enet_host_destroy(server);
    }
};

void connect(Pair& pair, bool compress) {
    ENetAddress address{};
    expect(fatal(eq(enet_address_set_host_ip(&address, "127.0.0.1"), 0)));
    address.port = ENET_PORT_ANY;
    pair.server = enet_host_create(&address, 2, 2, 0, 0);
    pair.client = enet_host_create(nullptr, 1, 2, 0, 0);
    expect(fatal(pair.server != nullptr && pair.client != nullptr));
    for (ENetHost* host : {pair.server, pair.client}) {
        host->checksum = enet_crc32;
        if (compress) expect(eq(enet_host_compress_with_range_coder(host), 0));
    }
    address.port = pair.server->address.port;
    expect(fatal(address.port != 0));
    pair.to_server = enet_host_connect(pair.client, &address, 2, 0);
    expect(fatal(pair.to_server != nullptr));
    expect(fatal(pair.until([&] {
        return pair.to_client && pair.to_server->state == ENET_PEER_STATE_CONNECTED;
    })));
}

void send(ENetPeer* peer, int channel, const std::string& text, enet_uint32 flags) {
    ENetPacket* packet = enet_packet_create(text.data(), text.size(), flags);
    expect(fatal(packet != nullptr));
    expect(eq(enet_peer_send(peer, static_cast<enet_uint8>(channel), packet), 0));
}

struct Library {
    Library() { expect(fatal(eq(enet_initialize(), 0))); }
    ~Library() { enet_deinitialize(); }
};
}  // namespace

UTest loopback{"connect, exchange reliable packets and disconnect", tag{"enet"}, [] {
    const Library library;
    Pair pair;
    connect(pair, false);
    send(pair.to_server, 0, "ping", ENET_PACKET_FLAG_RELIABLE);
    send(pair.to_server, 1, "second channel", ENET_PACKET_FLAG_RELIABLE);
    expect(fatal(pair.until([&] { return pair.server_got.size() == 2; })));
    send(pair.to_client, 0, "pong", ENET_PACKET_FLAG_RELIABLE);
    expect(fatal(pair.until([&] { return pair.client_got.size() == 1; })));
    expect(eq(pair.client_got[0], std::string("pong")));
    expect(pair.server_got[0] == "ping" or pair.server_got[1] == "ping");

    enet_peer_disconnect(pair.to_server, 0);
    expect(pair.until([&] { return pair.disconnects == 2; }));
}};

UTest fragments{"a packet larger than the MTU, range coded", tag{"enet"}, [] {
    const Library library;
    Pair pair;
    connect(pair, true);
    std::string large(200000, ' ');
    for (std::size_t i = 0; i < large.size(); ++i) large[i] = static_cast<char>('a' + i % 23);
    send(pair.to_server, 0, large, ENET_PACKET_FLAG_RELIABLE);
    expect(fatal(pair.until([&] { return !pair.server_got.empty(); })));
    expect(pair.server_got[0] == large);
    enet_peer_reset(pair.to_server);
}};

UTest helpers{"byte order, checksums, lists and socket sets", tag{"enet"}, [] {
    const Library library;
    expect(eq(ENET_NET_TO_HOST_32(ENET_HOST_TO_NET_32(0x01020304u)), 0x01020304u));
    expect(eq(ENET_NET_TO_HOST_16(ENET_HOST_TO_NET_16(0x0102)), enet_uint16{0x0102}));
    const char digits[] = "123456789";
    ENetBuffer buffer{};
    buffer.data = const_cast<char*>(digits);
    buffer.dataLength = 9;
    // CRC-32 of "123456789", in network byte order.
    expect(eq(enet_crc32(&buffer, 1), ENET_HOST_TO_NET_32(0xCBF43926u)));

    ENetList list;
    enet_list_clear(&list);
    expect(enet_list_empty(&list));
    ENetListNode a{}, b{};
    enet_list_insert(enet_list_end(&list), &a);
    enet_list_insert(enet_list_end(&list), &b);
    expect(eq(enet_list_size(&list), std::size_t{2}));
    expect(enet_list_begin(&list) == &a and enet_list_next(&a) == &b);
    expect(enet_list_front(&list) == &a and enet_list_back(&list) == &b);

    const ENetSocket socket = enet_socket_create(ENET_SOCKET_TYPE_DATAGRAM);
    expect(fatal(socket != ENET_SOCKET_NULL));
    ENetSocketSet set;
    ENET_SOCKETSET_EMPTY(set);
    expect(!ENET_SOCKETSET_CHECK(set, socket));
    ENET_SOCKETSET_ADD(set, socket);
    expect(ENET_SOCKETSET_CHECK(set, socket));
    ENET_SOCKETSET_REMOVE(set, socket);
    expect(!ENET_SOCKETSET_CHECK(set, socket));
    enet_socket_destroy(socket);
    expect(eq(enet_linked_version(), ENET_VERSION));
}};
