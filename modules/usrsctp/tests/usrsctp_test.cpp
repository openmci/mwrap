// Two SCTP endpoints in one process over AF_CONN: the library hands each packet to the output callback, and a
// thread of the test gives it back to the other end with usrsctp_conninput. No socket of the system is used.
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#endif

import std;
import mcpplibs.mwrap.usrsctp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace std::chrono_literals;
namespace macros = mcpplibs::mwrap::usrsctp::macros;

static_assert(macros::AF_CONN == 123 && macros::SCTP_EOR == 0x2000);
static_assert(macros::PR_SCTP_TTL_ENABLED(macros::SCTP_PR_SCTP_TTL));
static_assert(!macros::PR_SCTP_ENABLED(macros::SCTP_PR_SCTP_NONE));
static_assert(macros::INVALID_SINFO_FLAG(0x8000) && !macros::INVALID_SINFO_FLAG(macros::SCTP_UNORDERED));

namespace {

// The "wire" between the two ends: AF_CONN addresses are the two pointers.
struct Wire {
    char client_end = 'c', server_end = 's';
    std::mutex mutex;
    std::condition_variable changed;
    std::deque<std::pair<void*, std::vector<char>>> packets;
    std::atomic<int> sent{0};
    bool stop = false;
    std::thread thread;

    void start() {
        thread = std::thread([this] {
            std::unique_lock lock(mutex);
            while (true) {
                changed.wait(lock, [this] { return stop || !packets.empty(); });
                if (stop) return;
                auto [from, data] = std::move(packets.front());
                packets.pop_front();
                lock.unlock();
                usrsctp_conninput(from == &client_end ? static_cast<void*>(&server_end) : &client_end,
                                  data.data(), data.size(), 0);
                lock.lock();
            }
        });
    }
    void finish() {
        {
            std::lock_guard lock(mutex);
            stop = true;
        }
        changed.notify_all();
        thread.join();
    }
};

Wire wire;

int output(void* address, void* buffer, std::size_t length, std::uint8_t, std::uint8_t) {
    const char* bytes = static_cast<const char*>(buffer);
    {
        std::lock_guard lock(wire.mutex);
        wire.packets.emplace_back(address, std::vector<char>(bytes, bytes + length));
    }
    ++wire.sent;
    wire.changed.notify_one();
    return 0;
}

struct Received {
    std::mutex mutex;
    std::condition_variable changed;
    std::vector<std::tuple<std::string, std::uint16_t, std::uint32_t>> messages;  // data, stream, ppid
    bool association_up = false;

    bool wait(auto&& done) {
        std::unique_lock lock(mutex);
        return changed.wait_for(lock, 20s, done);
    }
};

int receive(struct socket*, union sctp_sockstore, void* data, std::size_t length, struct sctp_rcvinfo info,
            int flags, void* user) {
    Received& received = *static_cast<Received*>(user);
    if (data == nullptr) return 1;
    {
        std::lock_guard lock(received.mutex);
        if (flags & macros::MSG_NOTIFICATION) {
            const auto* note = static_cast<const union sctp_notification*>(data);
            if (note->sn_header.sn_type == macros::SCTP_ASSOC_CHANGE &&
                note->sn_assoc_change.sac_state == macros::SCTP_COMM_UP)
                received.association_up = true;
        } else {
            received.messages.emplace_back(std::string(static_cast<const char*>(data), length), info.rcv_sid,
                                           ntohl(info.rcv_ppid));
        }
    }
    received.changed.notify_all();
    std::free(data);
    return 1;
}

sockaddr_conn address(void* end, std::uint16_t port) {
    sockaddr_conn result{};
    result.sconn_family = macros::AF_CONN;
    result.sconn_port = htons(port);
    result.sconn_addr = end;
#ifdef __APPLE__
    result.sconn_len = sizeof result;
#endif
    return result;
}

}  // namespace

UTest transfer{"an association carries messages with their stream and protocol id", tag{"api"}, [] {
    usrsctp_init(0, output, nullptr);
    expect(eq(usrsctp_sysctl_set_sctp_ecn_enable(0), 0));
    expect(eq(usrsctp_sysctl_get_sctp_ecn_enable(), 0u));
    usrsctp_register_address(&wire.client_end);
    usrsctp_register_address(&wire.server_end);
    wire.start();

    Received at_server, at_client;
    struct socket* listener = usrsctp_socket(macros::AF_CONN, SOCK_STREAM, IPPROTO_SCTP, receive, nullptr, 0, &at_server);
    struct socket* client = usrsctp_socket(macros::AF_CONN, SOCK_STREAM, IPPROTO_SCTP, receive, nullptr, 0, &at_client);
    expect(fatal(listener != nullptr && client != nullptr));

    struct sctp_event event{};
    event.se_assoc_id = macros::SCTP_ALL_ASSOC;
    event.se_type = macros::SCTP_ASSOC_CHANGE;
    event.se_on = 1;
    expect(eq(usrsctp_setsockopt(client, IPPROTO_SCTP, macros::SCTP_EVENT, &event, sizeof event), 0));

    sockaddr_conn server_address = address(&wire.server_end, 5001);
    sockaddr_conn client_address = address(&wire.client_end, 5000);
    expect(eq(usrsctp_bind(listener, reinterpret_cast<sockaddr*>(&server_address), sizeof server_address), 0));
    expect(eq(usrsctp_listen(listener, 1), 0));
    expect(eq(usrsctp_bind(client, reinterpret_cast<sockaddr*>(&client_address), sizeof client_address), 0));
    sockaddr_conn peer = address(&wire.client_end, 5001);
    expect(fatal(eq(usrsctp_connect(client, reinterpret_cast<sockaddr*>(&peer), sizeof peer), 0)));

    expect(eq(usrsctp_set_non_blocking(listener, 1), 0));
    struct socket* accepted = nullptr;
    for (int i = 0; i < 2000 && accepted == nullptr; ++i) {
        accepted = usrsctp_accept(listener, nullptr, nullptr);
        if (accepted == nullptr) std::this_thread::sleep_for(10ms);
    }
    expect(fatal(accepted != nullptr));
    expect(at_client.wait([&] { return at_client.association_up; })) << "SCTP_COMM_UP notification";

    struct sctp_sndinfo info{};
    info.snd_sid = 3;
    info.snd_ppid = htonl(51);
    const std::string question = "what is SCTP?";
    expect(eq(static_cast<long long>(usrsctp_sendv(client, question.data(), question.size(), nullptr, 0, &info,
                                                   sizeof info, macros::SCTP_SENDV_SNDINFO, 0)),
              static_cast<long long>(question.size())));
    expect(fatal(at_server.wait([&] { return !at_server.messages.empty(); })));
    {
        std::lock_guard lock(at_server.mutex);
        const auto& [data, stream, ppid] = at_server.messages.front();
        expect(eq(data, question));
        expect(eq(stream, std::uint16_t{3}));
        expect(eq(ppid, 51u));
    }

    // 100 000 bytes are fragmented into many packets and put together again.
    const std::string large(100'000, 'x');
    expect(eq(static_cast<long long>(usrsctp_sendv(accepted, large.data(), large.size(), nullptr, 0, &info,
                                                   sizeof info, macros::SCTP_SENDV_SNDINFO, 0)),
              static_cast<long long>(large.size())));
    expect(at_client.wait([&] {
        std::size_t total = 0;
        for (const auto& message : at_client.messages) total += std::get<0>(message).size();
        return total == large.size();
    }));
    expect(gt(wire.sent.load(), 60));

    struct sctp_status status{};
    socklen_t size = sizeof status;
    expect(eq(usrsctp_getsockopt(client, IPPROTO_SCTP, macros::SCTP_STATUS, &status, &size), 0));
    expect(eq(status.sstat_state, static_cast<std::int32_t>(macros::SCTP_ESTABLISHED)));

    usrsctp_close(client);
    usrsctp_close(accepted);
    usrsctp_close(listener);
    // The addresses are deregistered while the stack is up: usrsctp_finish frees what holds them.
    usrsctp_deregister_address(&wire.client_end);
    usrsctp_deregister_address(&wire.server_end);
    for (int i = 0; i < 500 && usrsctp_finish() != 0; ++i) std::this_thread::sleep_for(10ms);
    wire.finish();
}};

UTest checksum{"CRC32c as SCTP writes it into a packet", tag{"api"}, [] {
    char digits[] = "123456789";
    const std::uint32_t wire_order = usrsctp_crc32c(digits, 9);
    expect(eq(ntohl(wire_order), std::byteswap(0xE3069283u)) || eq(wire_order, std::byteswap(0xE3069283u)));
}};
