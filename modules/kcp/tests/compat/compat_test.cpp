#include <ikcp.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
std::string packet;
int keep(const char* buffer, int length, ikcpcb*, void*) {
    packet.assign(buffer, static_cast<std::size_t>(length));
    return length;
}
}  // namespace

UTest header_api{"compat.kcp carries a message between two ends through its header", tag{"compat"}, [] {
    ikcpcb* a = ikcp_create(9, nullptr);
    ikcpcb* b = ikcp_create(9, nullptr);
    expect(fatal(a != nullptr && b != nullptr));
    ikcp_setoutput(a, keep);
    ikcp_nodelay(a, 1, 10, 2, 1);
    expect(eq(ikcp_send(a, "ping", 4), 4));
    ikcp_update(a, 0);
    ikcp_update(a, 100);
    expect(eq(ikcp_input(b, packet.data(), static_cast<long>(packet.size())), 0));
    char buffer[16]{};
    expect(eq(ikcp_recv(b, buffer, sizeof buffer), 4));
    expect(eq(std::string_view{buffer}, std::string_view{"ping"}));
    ikcp_release(a);
    ikcp_release(b);
}};
