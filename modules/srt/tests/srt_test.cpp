// SRT over loopback: live mode (messages) with and without encryption, file mode (a stream), the listener callback,
// epoll, statistics, socket options and the log handler.
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#endif

import std;
import mcpplibs.mwrap.srt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace srt = mcpplibs::mwrap::srt;
namespace macros = mcpplibs::mwrap::srt::macros;

static_assert(macros::SRT_VERSION_VALUE == macros::SRT_MAKE_VERSION(1, 5, 7));
static_assert(SRTT_LIVE == 0 && SRTT_FILE == 1);
static_assert(srt::SRT_LIVE_DEF_PLSIZE == 1316 && srt::SRT_INVALID_SOCK == -1 && srt::SRT_ERROR == -1);
static_assert(static_cast<int>(srt::SRTGROUP_MASK) == (1 << 30));
static_assert(macros::SRT_REJC_VALUE(1401) == 1000 && macros::SRT_REJX_UNAUTHORIZED == 1401);

namespace {

// Started by the first socket, not by a static initialiser of this file: the library's own statics have to be
// initialised first.
void start_library() {
    static struct Library {
        Library() { srt_startup(); }
        ~Library() { srt_cleanup(); }
    } library;
}

struct Socket {
    SRTSOCKET id;
    Socket() {
        start_library();
        id = srt_create_socket();
    }
    explicit Socket(SRTSOCKET accepted) : id(accepted) {}
    Socket(const Socket&) = delete;
    ~Socket() {
        if (id != srt::SRT_INVALID_SOCK) srt_close(id);
    }

    template <class T>
    bool set(SRT_SOCKOPT option, const T& value) {
        return srt_setsockflag(id, option, &value, sizeof value) == 0;
    }
    bool set(SRT_SOCKOPT option, std::string_view text) {
        return srt_setsockflag(id, option, text.data(), static_cast<int>(text.size())) == 0;
    }
    int option(SRT_SOCKOPT which) {
        int value = 0, size = sizeof value;
        srt_getsockflag(id, which, &value, &size);
        return value;
    }
    std::string stream_id() {
        char buffer[512] = {};
        int size = sizeof buffer;
        srt_getsockflag(id, SRTO_STREAMID, buffer, &size);
        return std::string(buffer, static_cast<std::size_t>(size));
    }
    void time_limits() {
        set(SRTO_RCVTIMEO, 15'000);
        set(SRTO_SNDTIMEO, 15'000);
    }
};

sockaddr_in loopback(std::uint16_t port = 0) {
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_port = htons(port);
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    return address;
}

sockaddr* plain(sockaddr_in& address) { return reinterpret_cast<sockaddr*>(&address); }

// A listener on a port the system picks, and that port's address.
sockaddr_in listen_on_loopback(Socket& listener) {
    sockaddr_in address = loopback();
    int size = sizeof address;
    if (srt_bind(listener.id, plain(address), size) != 0 || srt_listen(listener.id, 2) != 0 ||
        srt_getsockname(listener.id, plain(address), &size) != 0)
        address.sin_port = 0;
    return address;
}

// Connects `caller` and accepts it; the accepted socket, or SRT_INVALID_SOCK.
SRTSOCKET connect(Socket& listener, Socket& caller) {
    listener.time_limits();
    caller.time_limits();
    sockaddr_in address = listen_on_loopback(listener);
    if (address.sin_port == 0 || srt_connect(caller.id, plain(address), sizeof address) != 0)
        return srt::SRT_INVALID_SOCK;
    return srt_accept(listener.id, nullptr, nullptr);
}

std::string receive(Socket& socket) {
    std::array<char, 1500> buffer;
    const int size = srt_recvmsg(socket.id, buffer.data(), static_cast<int>(buffer.size()));
    return size < 0 ? std::string("<error>") : std::string(buffer.data(), static_cast<std::size_t>(size));
}

}  // namespace

UTest version{"the library's version and clock", tag{"api"}, [] {
    start_library();
    expect(eq(srt_getversion(), static_cast<std::uint32_t>(macros::SRT_VERSION_VALUE)));
    expect(eq(std::string_view(macros::SRT_VERSION_STRING), std::string_view("1.5.7")));
    const std::int64_t first = srt_time_now();
    std::this_thread::sleep_for(std::chrono::milliseconds(2));
    expect(gt(srt_time_now(), first));
}};

UTest live{"live mode: messages arrive in order, with their control data", tag{"api"}, [] {
    Socket listener, caller;
    expect(caller.set(SRTO_STREAMID, std::string_view("#!::r=camera")));
    const SRTSOCKET accepted = connect(listener, caller);
    expect(fatal(ne(accepted, srt::SRT_INVALID_SOCK)));
    Socket server(accepted);
    server.time_limits();
    expect(eq(server.stream_id(), std::string("#!::r=camera")));
    expect(eq(caller.option(SRTO_PAYLOADSIZE), srt::SRT_LIVE_DEF_PLSIZE));
    expect(eq(static_cast<int>(srt_getsockstate(caller.id)), static_cast<int>(SRTS_CONNECTED)));

    for (int i = 0; i < 20; ++i) {
        const std::string message = std::format("packet {}", i);
        expect(eq(srt_sendmsg(caller.id, message.data(), static_cast<int>(message.size()), -1, 0),
                  static_cast<int>(message.size())));
    }
    for (int i = 0; i < 20; ++i) expect(eq(receive(server), std::format("packet {}", i)));

    SRT_MSGCTRL control;
    srt_msgctrl_init(&control);
    const std::string full(static_cast<std::size_t>(srt::SRT_LIVE_DEF_PLSIZE), 'x');
    expect(eq(srt_sendmsg2(caller.id, full.data(), static_cast<int>(full.size()), &control), srt::SRT_LIVE_DEF_PLSIZE));
    std::array<char, 1500> buffer;
    SRT_MSGCTRL received = srt_msgctrl_default;
    expect(eq(srt_recvmsg2(server.id, buffer.data(), static_cast<int>(buffer.size()), &received),
              srt::SRT_LIVE_DEF_PLSIZE));
    expect(gt(received.srctime, std::int64_t{0}));

    SRT_TRACEBSTATS stats;
    expect(eq(srt_bstats(caller.id, &stats, 0), 0));
    expect(eq(stats.pktSentUniqueTotal, std::int64_t{21}));
}};

UTest encryption{"a passphrase encrypts the connection", tag{"api"}, [] {
    Socket listener, caller;
    expect(listener.set(SRTO_PASSPHRASE, std::string_view("correct horse battery")));
    expect(listener.set(SRTO_PBKEYLEN, 32));
    expect(caller.set(SRTO_PASSPHRASE, std::string_view("correct horse battery")));
    const SRTSOCKET accepted = connect(listener, caller);
    expect(fatal(ne(accepted, srt::SRT_INVALID_SOCK)));
    Socket server(accepted);
    server.time_limits();
    expect(eq(server.option(SRTO_PBKEYLEN), 32));
    expect(eq(server.option(SRTO_RCVKMSTATE), static_cast<int>(SRT_KM_S_SECURED)));
    expect(eq(srt_send(caller.id, "secret", 6), 6));
    expect(eq(receive(server), std::string("secret")));
}};

UTest wrong_passphrase{"another passphrase is refused", tag{"api"}, [] {
    Socket listener, caller;
    expect(listener.set(SRTO_PASSPHRASE, std::string_view("correct horse battery")));
    expect(caller.set(SRTO_PASSPHRASE, std::string_view("some other words")));
    listener.time_limits();
    sockaddr_in address = listen_on_loopback(listener);
    expect(fatal(ne(address.sin_port, 0)));
    expect(eq(srt_connect(caller.id, plain(address), sizeof address), srt::SRT_ERROR));
    int system_error = 0;
    expect(eq(srt_getlasterror(&system_error), static_cast<int>(SRT_ECONNREJ)));
    expect(eq(srt_getrejectreason(caller.id), static_cast<int>(SRT_REJ_BADSECRET)));
    expect(contains(std::string_view(srt_rejectreason_str(SRT_REJ_BADSECRET)), "passphrase"));
    srt_clearlasterror();
}};

UTest listen_callback{"a listener callback refuses a stream by its name", tag{"api"}, [] {
    Socket listener, caller;
    listener.time_limits();
    static std::atomic<int> asked = 0;
    expect(eq(srt_listen_callback(listener.id,
                                  [](void*, SRTSOCKET socket, int, const sockaddr*, const char* stream_id) {
                                      ++asked;
                                      if (std::string_view(stream_id) == "forbidden") {
                                          srt_setrejectreason(socket, macros::SRT_REJX_FORBIDDEN);
                                          return -1;
                                      }
                                      return 0;
                                  },
                                  nullptr),
              0));
    expect(caller.set(SRTO_STREAMID, std::string_view("forbidden")));
    sockaddr_in address = listen_on_loopback(listener);
    expect(fatal(ne(address.sin_port, 0)));
    expect(eq(srt_connect(caller.id, plain(address), sizeof address), srt::SRT_ERROR));
    expect(eq(srt_getrejectreason(caller.id), macros::SRT_REJX_FORBIDDEN));
    expect(ge(asked.load(), 1));
}};

UTest file_mode{"file mode carries a stream of bytes", tag{"api"}, [] {
    Socket listener, caller;
    expect(listener.set(SRTO_TRANSTYPE, SRTT_FILE));
    expect(caller.set(SRTO_TRANSTYPE, SRTT_FILE));
    const SRTSOCKET accepted = connect(listener, caller);
    expect(fatal(ne(accepted, srt::SRT_INVALID_SOCK)));
    Socket server(accepted);
    server.time_limits();

    std::string sent(1'000'000, '\0');
    for (std::size_t i = 0; i < sent.size(); ++i) sent[i] = static_cast<char>(i * 31 % 251);
    std::thread sender([&] {
        for (std::size_t at = 0; at < sent.size();) {
            const int n = srt_send(caller.id, sent.data() + at, static_cast<int>(sent.size() - at));
            if (n <= 0) return;
            at += static_cast<std::size_t>(n);
        }
    });
    std::string got;
    std::vector<char> buffer(65536);
    while (got.size() < sent.size()) {
        const int n = srt_recv(server.id, buffer.data(), static_cast<int>(buffer.size()));
        if (n <= 0) break;
        got.append(buffer.data(), static_cast<std::size_t>(n));
    }
    sender.join();
    expect(eq(got.size(), sent.size()));
    expect(got == sent);
}};

UTest epoll{"epoll reports the pending connection and the data", tag{"api"}, [] {
    Socket listener, caller;
    listener.time_limits();
    caller.time_limits();
    sockaddr_in address = listen_on_loopback(listener);
    expect(fatal(ne(address.sin_port, 0)));
    const int poll = srt_epoll_create();
    expect(fatal(ge(poll, 0)));
    const int accept_events = SRT_EPOLL_IN | SRT_EPOLL_ERR;
    expect(eq(srt_epoll_add_usock(poll, listener.id, &accept_events), 0));
    SRT_EPOLL_EVENT ready[4];
    expect(eq(srt_epoll_uwait(poll, ready, 4, 0), 0)) << "nothing yet";

    expect(eq(srt_connect(caller.id, plain(address), sizeof address), 0));
    expect(eq(srt_epoll_uwait(poll, ready, 4, 10'000), 1));
    expect(eq(ready[0].fd, listener.id));
    expect((ready[0].events & SRT_EPOLL_IN) != 0);
    Socket server(srt_accept(listener.id, nullptr, nullptr));
    expect(fatal(ne(server.id, srt::SRT_INVALID_SOCK)));
    srt_epoll_remove_usock(poll, listener.id);

    const int read_events = (SRT_EPOLL_IN | SRT_EPOLL_ERR);
    expect(eq(srt_epoll_add_usock(poll, server.id, &read_events), 0));
    expect(eq(srt_send(caller.id, "wake", 4), 4));
    expect(eq(srt_epoll_uwait(poll, ready, 4, 10'000), 1));
    expect(eq(ready[0].fd, server.id));
    expect(eq(receive(server), std::string("wake")));
    expect(eq(srt_epoll_release(poll), 0));
}};

UTest logging{"the log handler receives the library's messages", tag{"api"}, [] {
    start_library();
    static std::atomic<int> lines = 0;
    srt_setloghandler(nullptr, [](void*, int, const char*, int, const char*, const char*) { ++lines; });
    srt_setloglevel(macros::SRT_LOG_LEVEL_MAX);
    {
        Socket listener, caller;
        const SRTSOCKET accepted = connect(listener, caller);
        expect(ne(accepted, srt::SRT_INVALID_SOCK));
        Socket server(accepted);
    }
    srt_setloglevel(macros::SRT_LOG_LEVEL_MIN);
    srt_setloghandler(nullptr, nullptr);
    expect(gt(lines.load(), 0));
    const srt_logging::LogFA area = macros::SRT_LOGFA_GENERAL;
    expect(eq(static_cast<int>(area), 0));
    expect(eq(static_cast<int>(srt_logging::LogLevel::debug), macros::SRT_LOG_LEVEL_MAX));
}};
