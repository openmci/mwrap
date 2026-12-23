// <enet/enet.h> and the module in one unit, with import std: the patch of modules/enet/patches keeps
// the header's <stdlib.h> out of its extern "C" block.
#include <enet/enet.h>

import std;
import mcpplibs.mwrap.enet;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same things", tag{"header mix"}, [] {
    expect(fatal(eq(enet_initialize(), 0)));
    ENetPacket* packet = enet_packet_create("abc", 3, ENET_PACKET_FLAG_RELIABLE);
    expect(fatal(packet != nullptr));
    expect(eq(std::string(reinterpret_cast<const char*>(packet->data), packet->dataLength), std::string("abc")));
    expect(eq(enet_linked_version(), static_cast<ENetVersion>(ENET_VERSION)));
    enet_packet_destroy(packet);
    enet_deinitialize();
}};
