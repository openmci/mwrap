// CURVE over loopback TCP: an encrypted exchange with the server's key, and none with another key.
import std;
import mcpplibs.mwrap.libzmq;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libzmq::macros;

namespace {
struct Keys {
    char open[41] = {};
    char secret[41] = {};
    Keys() { zmq_curve_keypair(open, secret); }
};

std::string exchange(const Keys& server_keys, const char* key_the_client_expects, int timeout) {
    void* context = zmq_ctx_new();
    void* server = zmq_socket(context, macros::ZMQ_REP);
    void* client = zmq_socket(context, macros::ZMQ_REQ);
    const int linger = 0, yes = 1;
    for (void* socket : {server, client}) {
        zmq_setsockopt(socket, macros::ZMQ_LINGER, &linger, sizeof linger);
        zmq_setsockopt(socket, macros::ZMQ_RCVTIMEO, &timeout, sizeof timeout);
    }
    zmq_setsockopt(server, macros::ZMQ_CURVE_SERVER, &yes, sizeof yes);
    zmq_setsockopt(server, macros::ZMQ_CURVE_SECRETKEY, server_keys.secret, 41);
    const Keys client_keys;
    zmq_setsockopt(client, macros::ZMQ_CURVE_SERVERKEY, key_the_client_expects, 41);
    zmq_setsockopt(client, macros::ZMQ_CURVE_PUBLICKEY, client_keys.open, 41);
    zmq_setsockopt(client, macros::ZMQ_CURVE_SECRETKEY, client_keys.secret, 41);
    std::string received;
    char endpoint[128] = {};
    std::size_t size = sizeof endpoint;
    if (zmq_bind(server, "tcp://127.0.0.1:*") == 0 &&
        zmq_getsockopt(server, macros::ZMQ_LAST_ENDPOINT, endpoint, &size) == 0 &&
        zmq_connect(client, endpoint) == 0 && zmq_send(client, "secret message", 14, 0) == 14) {
        char buffer[64];
        const int length = zmq_recv(server, buffer, sizeof buffer, 0);
        if (length > 0) received.assign(buffer, static_cast<std::size_t>(length));
    }
    zmq_close(client);
    zmq_close(server);
    zmq_ctx_term(context);
    return received;
}
}  // namespace

UTest curve{"a CURVE connection carries the message", tag{"api"}, [] {
    expect(eq(zmq_has("curve"), 1));
    const Keys server;
    expect(eq(std::string_view(server.open).size(), 40u));
    char derived[41] = {};
    expect(eq(zmq_curve_public(derived, server.secret), 0));
    expect(eq(std::string_view(derived), std::string_view(server.open)));
    expect(eq(exchange(server, server.open, 10'000), std::string("secret message")));
}};

UTest wrong_key{"a client that expects another server key gets nothing through", tag{"api"}, [] {
    const Keys server, other;
    expect(eq(exchange(server, other.open, 500), std::string()));
}};
