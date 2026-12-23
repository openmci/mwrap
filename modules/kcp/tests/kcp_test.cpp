// Two KCP ends in one process: the packets travel through queues that lose every third one, the clock is
// a counter, and the data arrives whole and in order.
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <string>
#include <vector>

import mcpplibs.mwrap.kcp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::kcp::macros;

static_assert(macros::IKCP_LOG_OUTPUT == 1 && macros::IKCP_LOG_OUT_WINS == 2048);
static_assert(sizeof(IUINT32) == 4 && sizeof(IINT32) == 4 && sizeof(IUINT16) == 2 && sizeof(IUINT64) == 8);

namespace {
struct Wire {
    std::deque<std::string> packets;
    int sent = 0;
    int lose_every = 0;  // 0: a perfect wire
};

int output(const char* buffer, int length, ikcpcb*, void* user) {
    auto& wire = *static_cast<Wire*>(user);
    ++wire.sent;
    if (wire.lose_every == 0 || wire.sent % wire.lose_every != 0) wire.packets.emplace_back(buffer, length);
    return length;
}

void deliver(Wire& wire, ikcpcb* to) {
    while (!wire.packets.empty()) {
        const std::string& packet = wire.packets.front();
        expect(eq(ikcp_input(to, packet.data(), static_cast<long>(packet.size())), 0));
        wire.packets.pop_front();
    }
}

// Sends `text` from a to b and returns what b received, after at most 2000 ticks of 10 ms.
std::string transfer(ikcpcb* a, Wire& a_to_b, ikcpcb* b, Wire& b_to_a, const std::string& text) {
    expect(ge(ikcp_send(a, text.data(), static_cast<int>(text.size())), 0));
    std::string received;
    std::vector<char> buffer(text.size() + 1);
    for (IUINT32 now = 0; now < 20000 && (received.size() < text.size() || ikcp_waitsnd(a) > 0); now += 10) {
        ikcp_update(a, now);
        ikcp_update(b, now);
        deliver(a_to_b, b);
        deliver(b_to_a, a);
        for (int n; (n = ikcp_recv(b, buffer.data(), static_cast<int>(buffer.size()))) > 0;)
            received.append(buffer.data(), static_cast<std::size_t>(n));
    }
    return received;
}

std::string payload() {
    std::string text(60000, '\0');
    for (std::size_t i = 0; i < text.size(); ++i) text[i] = static_cast<char>(i * 31 + i / 251);
    return text;
}
}  // namespace

UTest kcp_lossy{"data crosses a wire that loses every third packet", tag{"kcp"}, [] {
    Wire a_to_b{.lose_every = 3}, b_to_a{.lose_every = 3};
    ikcpcb* a = ikcp_create(0x1234, &a_to_b);
    ikcpcb* b = ikcp_create(0x1234, &b_to_a);
    expect(fatal(a != nullptr && b != nullptr));
    for (ikcpcb* end : {a, b}) {
        ikcp_setoutput(end, output);
        expect(eq(ikcp_nodelay(end, 1, 10, 2, 1), 0));
        expect(eq(ikcp_wndsize(end, 128, 128), 0));
    }
    const std::string text = payload();
    expect(transfer(a, a_to_b, b, b_to_a, text) == text);
    expect(eq(ikcp_waitsnd(a), 0));
    expect(gt(a_to_b.sent, static_cast<int>(text.size() / a->mss)));  // the lost packets were sent again
    ikcp_release(a);
    ikcp_release(b);
}};

UTest kcp_packet{"the conversation number, the message size and the settings", tag{"kcp"}, [] {
    Wire wire;
    ikcpcb* a = ikcp_create(0xCAFE, &wire);
    ikcpcb* other = ikcp_create(0xBEEF, &wire);
    expect(fatal(a != nullptr && other != nullptr));
    ikcp_setoutput(a, output);
    expect(eq(ikcp_setmtu(a, 10), -1));
    expect(eq(ikcp_setmtu(a, 600), 0));
    expect(eq(a->mtu, 600u));
    expect(eq(ikcp_send(a, "hello", 5), 5));
    expect(eq(ikcp_waitsnd(a), 1));
    expect(eq(ikcp_check(a, 0), 0u));
    ikcp_update(a, 0);
    ikcp_flush(a);
    expect(fatal(!wire.packets.empty()));
    const std::string& packet = wire.packets.front();
    expect(eq(ikcp_getconv(packet.data()), 0xCAFEu));
    expect(eq(ikcp_input(other, packet.data(), static_cast<long>(packet.size())), -1));  // another number
    expect(eq(ikcp_peeksize(other), -1));
    ikcpcb* b = ikcp_create(0xCAFE, &wire);
    expect(eq(ikcp_input(b, packet.data(), static_cast<long>(packet.size())), 0));
    expect(eq(ikcp_peeksize(b), 5));
    ikcp_release(b);
    ikcp_release(other);
    ikcp_release(a);
}};

namespace {
int allocations = 0, frees = 0, logged = 0, acked = 0, inits = 0, releases = 0;
}

UTest kcp_hooks{"an allocator, a log and a congestion control of one's own", tag{"kcp"}, [] {
    ikcp_allocator([](std::size_t size) { ++allocations; return std::malloc(size); },
                   [](void* pointer) { ++frees; std::free(pointer); });
    const IKCPOPS congestion{
        .name = "count",
        .init = [](ikcpcb*) { ++inits; return 0; },
        .release = [](ikcpcb*) { ++releases; },
        .on_ack = [](ikcpcb*, IUINT32 segments, IUINT32, IUINT32) { acked += static_cast<int>(segments); },
    };
    Wire a_to_b, b_to_a;
    ikcpcb* a = ikcp_create(7, &a_to_b);
    ikcpcb* b = ikcp_create(7, &b_to_a);
    expect(fatal(a != nullptr && b != nullptr));
    ikcp_setoutput(a, output);
    ikcp_setoutput(b, output);
    expect(eq(ikcp_setcc(a, &congestion), 0));
    a->logmask = macros::IKCP_LOG_SEND;
    a->writelog = [](const char*, ikcpcb*, void*) { ++logged; };
    ikcp_log(a, macros::IKCP_LOG_SEND, "%d", 1);
    ikcp_log(a, macros::IKCP_LOG_RECV, "%d", 2);  // not in the mask
    expect(eq(logged, 1));

    const std::string text(5000, 'k');
    expect(transfer(a, a_to_b, b, b_to_a, text) == text);
    expect(gt(acked, 0));
    expect(eq(ikcp_setcc(a, nullptr), 0));  // the built in one again
    ikcp_release(a);
    ikcp_release(b);
    expect(eq(inits, 1));
    expect(eq(releases, 1));
    expect(gt(allocations, 0));
    expect(eq(allocations, frees));
    ikcp_allocator(nullptr, nullptr);
}};
