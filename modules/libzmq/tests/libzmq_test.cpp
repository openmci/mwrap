// ZeroMQ over in-process and loopback TCP endpoints: the socket patterns, messages, polling, the monitor, PLAIN
// authentication by a ZAP handler, and the utility functions.
import std;
import mcpplibs.mwrap.libzmq;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libzmq::macros;

static_assert(macros::ZMQ_VERSION == macros::ZMQ_MAKE_VERSION(4, 3, 5));
static_assert(macros::ZMQ_REQ == 3 && macros::ZMQ_REP == 4 && macros::ZMQ_SNDMORE == 2);

namespace {

struct Context {
    void* handle = zmq_ctx_new();
    ~Context() { zmq_ctx_term(handle); }
};

struct Socket {
    void* handle;
    Socket(Context& context, int type) : handle(zmq_socket(context.handle, type)) {
        const int linger = 0, timeout = 10'000;
        zmq_setsockopt(handle, macros::ZMQ_LINGER, &linger, sizeof linger);
        zmq_setsockopt(handle, macros::ZMQ_RCVTIMEO, &timeout, sizeof timeout);
        zmq_setsockopt(handle, macros::ZMQ_SNDTIMEO, &timeout, sizeof timeout);
    }
    Socket(const Socket&) = delete;
    ~Socket() { zmq_close(handle); }

    bool bind(const std::string& endpoint) { return zmq_bind(handle, endpoint.c_str()) == 0; }
    bool connect(const std::string& endpoint) { return zmq_connect(handle, endpoint.c_str()) == 0; }
    bool send(std::string_view text, int flags = 0) {
        return zmq_send(handle, text.data(), text.size(), flags) == static_cast<int>(text.size());
    }
    std::string receive(int flags = 0) {
        char buffer[256];
        const int size = zmq_recv(handle, buffer, sizeof buffer, flags);
        return size < 0 ? std::string("<error>") : std::string(buffer, static_cast<std::size_t>(size));
    }
    std::string last_endpoint() {
        char buffer[256] = {};
        std::size_t size = sizeof buffer;
        zmq_getsockopt(handle, macros::ZMQ_LAST_ENDPOINT, buffer, &size);
        return buffer;
    }
    bool more() {
        int value = 0;
        std::size_t size = sizeof value;
        zmq_getsockopt(handle, macros::ZMQ_RCVMORE, &value, &size);
        return value != 0;
    }
};

}  // namespace

UTest version{"the library's version is the module's", tag{"api"}, [] {
    int major = 0, minor = 0, patch = 0;
    zmq_version(&major, &minor, &patch);
    expect(eq(macros::ZMQ_MAKE_VERSION(major, minor, patch), macros::ZMQ_VERSION));
    expect(eq(zmq_has("ipc"), 1));
    expect(eq(zmq_has("curve"), 0)) << "CURVE is the feature libzmq-libsodium";
}};

UTest request_reply{"request and reply over loopback TCP", tag{"api"}, [] {
    Context context;
    Socket server(context, macros::ZMQ_REP), client(context, macros::ZMQ_REQ);
    expect(fatal(server.bind("tcp://127.0.0.1:*")));
    expect(fatal(client.connect(server.last_endpoint())));
    for (int i = 0; i < 3; ++i) {
        expect(client.send(std::format("question {}", i)));
        expect(eq(server.receive(), std::format("question {}", i)));
        expect(server.send(std::format("answer {}", i)));
        expect(eq(client.receive(), std::format("answer {}", i)));
    }
}};

UTest publish_subscribe{"a subscriber gets what matches its prefix", tag{"api"}, [] {
    Context context;
    Socket publisher(context, macros::ZMQ_XPUB), subscriber(context, macros::ZMQ_SUB);
    expect(fatal(publisher.bind("inproc://news")));
    expect(eq(zmq_setsockopt(subscriber.handle, macros::ZMQ_SUBSCRIBE, "weather.", 8), 0));
    expect(fatal(subscriber.connect("inproc://news")));
    expect(eq(publisher.receive(), std::string("\x01weather."))) << "XPUB sees the subscription";
    expect(publisher.send("sport.result"));
    expect(publisher.send("weather.rain"));
    expect(eq(subscriber.receive(), std::string("weather.rain")));
}};

UTest messages{"multipart messages with zmq_msg_t, and zmq_poll", tag{"api"}, [] {
    Context context;
    Socket push(context, macros::ZMQ_PUSH), pull(context, macros::ZMQ_PULL);
    expect(fatal(pull.bind("inproc://parts")));
    expect(fatal(push.connect("inproc://parts")));

    zmq_pollitem_t item{pull.handle, 0, macros::ZMQ_POLLIN, 0};
    expect(eq(zmq_poll(&item, 1, 0), 0)) << "nothing yet";

    static int freed = 0;
    static char body[] = "a body that is not copied";
    zmq_msg_t header, content;
    expect(eq(zmq_msg_init_size(&header, 6), 0));
    std::ranges::copy(std::string_view("header"), static_cast<char*>(zmq_msg_data(&header)));
    expect(eq(zmq_msg_init_data(&content, body, sizeof body - 1, [](void*, void*) { ++freed; }, nullptr), 0));
    expect(eq(zmq_msg_send(&header, push.handle, macros::ZMQ_SNDMORE), 6));
    expect(eq(zmq_msg_send(&content, push.handle, 0), static_cast<int>(sizeof body - 1)));

    expect(eq(zmq_poll(&item, 1, 5000), 1));
    expect((item.revents & macros::ZMQ_POLLIN) != 0);
    expect(eq(pull.receive(), std::string("header")));
    expect(pull.more());
    zmq_msg_t received;
    zmq_msg_init(&received);
    expect(eq(zmq_msg_recv(&received, pull.handle, 0), static_cast<int>(sizeof body - 1)));
    expect(eq(std::string_view(static_cast<const char*>(zmq_msg_data(&received)), zmq_msg_size(&received)),
              std::string_view(body)));
    expect(eq(zmq_msg_more(&received), 0));
    zmq_msg_close(&received);
    expect(eq(freed, 1)) << "the sender's buffer is released when the receiver has closed the message";
}};

UTest errors{"errno and its text", tag{"api"}, [] {
    Context context;
    Socket reply(context, macros::ZMQ_REP);
    expect(eq(zmq_send(reply.handle, "x", 1, 0), -1));
    expect(eq(zmq_errno(), macros::EFSM)) << "a reply socket cannot send before it has received";
    expect(contains(std::string_view(zmq_strerror(macros::ETERM)), "Context was terminated"));
    expect(!reply.bind("nosuch://x"));
}};

UTest monitor{"the socket monitor reports the listener", tag{"api"}, [] {
    Context context;
    Socket server(context, macros::ZMQ_REP);
    expect(eq(zmq_socket_monitor(server.handle, "inproc://events", macros::ZMQ_EVENT_ALL), 0));
    Socket events(context, macros::ZMQ_PAIR);
    expect(fatal(events.connect("inproc://events")));
    expect(fatal(server.bind("tcp://127.0.0.1:*")));
    char first[64];
    const int size = zmq_recv(events.handle, first, sizeof first, 0);
    expect(fatal(ge(size, 6)));
    std::uint16_t event = 0;
    std::memcpy(&event, first, sizeof event);
    expect(eq(static_cast<int>(event), macros::ZMQ_EVENT_LISTENING));
    zmq_socket_monitor(server.handle, nullptr, 0);
}};

UTest plain_security{"PLAIN authentication through a ZAP handler", tag{"api"}, [] {
    Context context;
    Socket zap(context, macros::ZMQ_REP);
    expect(fatal(zap.bind("inproc://zeromq.zap.01")));
    std::thread handler([&zap] {
        std::vector<std::string> request;
        do request.push_back(zap.receive());
        while (zap.more() && request.size() < 16);
        if (request.size() < 8) return;  // nothing came: the test below fails
        const bool ok = request[5] == "PLAIN" && request[6] == "admin" && request[7] == "secret";
        for (std::string_view part : {std::string_view("1.0"), std::string_view(request[1]),
                                      std::string_view(ok ? "200" : "400"), std::string_view(ok ? "OK" : "no"),
                                      std::string_view(ok ? "admin" : "")})
            zap.send(part, macros::ZMQ_SNDMORE);
        zap.send("");
    });
    {
        Socket server(context, macros::ZMQ_REP), client(context, macros::ZMQ_REQ);
        const int yes = 1;
        zmq_setsockopt(server.handle, macros::ZMQ_PLAIN_SERVER, &yes, sizeof yes);
        zmq_setsockopt(server.handle, macros::ZMQ_ZAP_DOMAIN, "global", 6);
        zmq_setsockopt(client.handle, macros::ZMQ_PLAIN_USERNAME, "admin", 5);
        zmq_setsockopt(client.handle, macros::ZMQ_PLAIN_PASSWORD, "secret", 6);
        expect(fatal(server.bind("tcp://127.0.0.1:*")));
        expect(fatal(client.connect(server.last_endpoint())));
        expect(client.send("let me in"));
        expect(eq(server.receive(), std::string("let me in")));
    }
    handler.join();
}};

UTest utilities{"Z85, the atomic counter and the timers", tag{"api"}, [] {
    const std::uint8_t binary[8] = {0x86, 0x4F, 0xD2, 0x6F, 0xB5, 0x59, 0xF7, 0x5B};
    char text[11] = {};
    expect(zmq_z85_encode(text, binary, 8) != nullptr);
    expect(eq(std::string_view(text), "HelloWorld"));  // the test vector of ZeroMQ RFC 32
    std::uint8_t back[8] = {};
    expect(zmq_z85_decode(back, text) != nullptr);
    expect(std::ranges::equal(back, binary));

    void* counter = zmq_atomic_counter_new();
    zmq_atomic_counter_set(counter, 5);
    zmq_atomic_counter_inc(counter);
    expect(eq(zmq_atomic_counter_value(counter), 6));
    zmq_atomic_counter_destroy(&counter);
    expect(counter == nullptr);

    void* timers = zmq_timers_new();
    int fired = 0;
    const int id = zmq_timers_add(timers, 10, [](int, void* count) { ++*static_cast<int*>(count); }, &fired);
    expect(ge(id, 0));
    for (int i = 0; i < 100 && fired == 0; ++i) {
        std::this_thread::sleep_for(std::chrono::milliseconds(5));
        zmq_timers_execute(timers);
    }
    expect(ge(fired, 1));
    expect(eq(zmq_timers_cancel(timers, id), 0));
    zmq_timers_destroy(&timers);
}};
