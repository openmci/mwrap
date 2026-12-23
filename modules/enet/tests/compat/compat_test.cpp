// compat.enet through <enet/enet.h>.
#include <enet/enet.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_hosts{"a host binds a port on the loopback interface", tag{"compat"}, [] {
    expect(fatal(eq(enet_initialize(), 0)));
    ENetAddress address{};
    expect(eq(enet_address_set_host_ip(&address, "127.0.0.1"), 0));
    address.port = ENET_PORT_ANY;
    ENetHost* host = enet_host_create(&address, 1, 1, 0, 0);
    expect(fatal(host != nullptr));
    expect(host->address.port != 0);
    expect(eq(enet_linked_version(), static_cast<ENetVersion>(ENET_VERSION)));
    enet_host_destroy(host);
    enet_deinitialize();
}};
