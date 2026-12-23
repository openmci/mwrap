// libwebsockets-openssl: the same exchange over TLS with a certificate the test makes in memory, and a hash
// through the generic crypto api.

#include <string>
#include <openssl/evp.h>
#include <openssl/x509v3.h>

#include <chrono>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>

import mcpplibs.mwrap.libwebsockets;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libwebsockets::macros;
namespace adapters = mcpplibs::mwrap::libwebsockets;
using macros::LWS_PRE;

namespace {
struct echo_state {
    std::string server_got;
    std::string client_got;
    std::string body;
    int status = 0;
    bool done = false;
    bool failed = false;
};

constexpr const char* message = "hello over a websocket";

int callback(lws* wsi, lws_callback_reasons reason, void*, void* in, std::size_t len) {
    auto* state = static_cast<echo_state*>(lws_context_user(lws_get_context(wsi)));
    unsigned char buffer[LWS_PRE + 256];
    unsigned char* start = buffer + LWS_PRE;
    switch (reason) {
    case LWS_CALLBACK_RECEIVE:
        state->server_got.assign(static_cast<const char*>(in), len);
        lws_callback_on_writable(wsi);
        break;
    case LWS_CALLBACK_SERVER_WRITEABLE:
        std::memcpy(start, state->server_got.data(), state->server_got.size());
        lws_write(wsi, start, state->server_got.size(), LWS_WRITE_TEXT);
        break;
    case LWS_CALLBACK_CLIENT_ESTABLISHED:
        lws_callback_on_writable(wsi);
        break;
    case LWS_CALLBACK_CLIENT_WRITEABLE:
        std::memcpy(start, message, std::strlen(message));
        lws_write(wsi, start, std::strlen(message), LWS_WRITE_TEXT);
        break;
    case LWS_CALLBACK_CLIENT_RECEIVE:
        state->client_got.assign(static_cast<const char*>(in), len);
        state->done = true;
        break;
    case LWS_CALLBACK_HTTP: {
        unsigned char* p = start;
        unsigned char* end = buffer + sizeof buffer - 1;
        if (lws_add_http_common_headers(wsi, HTTP_STATUS_OK, "text/plain", 12, &p, end) ||
            lws_finalize_write_http_header(wsi, start, &p, end))
            return 1;
        lws_callback_on_writable(wsi);
        return 0;
    }
    case LWS_CALLBACK_HTTP_WRITEABLE:
        std::memcpy(start, "plain answer", 12);
        if (lws_write(wsi, start, 12, LWS_WRITE_HTTP_FINAL) != 12) return 1;
        if (lws_http_transaction_completed(wsi)) return -1;
        return 0;
    case LWS_CALLBACK_ESTABLISHED_CLIENT_HTTP:
        state->status = static_cast<int>(lws_http_client_http_response(wsi));
        break;
    case LWS_CALLBACK_RECEIVE_CLIENT_HTTP: {
        char data[LWS_PRE + 256];
        char* at = data + LWS_PRE;
        int size = sizeof data - LWS_PRE;
        if (lws_http_client_read(wsi, &at, &size) < 0) return -1;
        return 0;
    }
    case LWS_CALLBACK_RECEIVE_CLIENT_HTTP_READ:
        state->body.append(static_cast<const char*>(in), len);
        return 0;
    case LWS_CALLBACK_COMPLETED_CLIENT_HTTP:
        state->done = true;
        lws_cancel_service(lws_get_context(wsi));
        break;
    case LWS_CALLBACK_CLIENT_CONNECTION_ERROR:
        state->failed = true;
        break;
    default:
        break;
    }
    return lws_callback_http_dummy(wsi, reason, nullptr, in, len);
}

void tick(lws_sorted_usec_list_t* sul);
struct timer {
    lws_sorted_usec_list_t sul{};
    lws_context* context = nullptr;
};

void tick(lws_sorted_usec_list_t* sul) {
    timer* t = reinterpret_cast<timer*>(reinterpret_cast<char*>(sul) - offsetof(timer, sul));
    lws_sul_schedule(t->context, 0, &t->sul, tick, 50 * 1000);
}

// Serves until the state says the exchange is over, at most 20 s.
bool run(lws_context* context, const echo_state& state) {
    timer t;
    t.context = context;
    tick(&t.sul);
    const auto limit = std::chrono::steady_clock::now() + std::chrono::seconds(20);
    while (!state.done && !state.failed && std::chrono::steady_clock::now() < limit)
        if (lws_service(context, 0) < 0) break;
    lws_sul_cancel(&t.sul);
    return state.done && !state.failed;
}

const lws_protocols protocols[] = {{"echo", callback, 0, 4096, 0, nullptr, 0}, {}};

// A server on an ephemeral port of the loopback address and, in the same event loop, a client of it.
bool exchange(lws_context_creation_info info, int client_flags, bool websocket, echo_state& state) {
    info.port = 0;
    info.iface = "127.0.0.1";
    info.http_proxy_address = "";  // not the http_proxy of the environment
    info.protocols = protocols;
    info.user = &state;
    lws_context* context = lws_create_context(&info);
    if (!context) return false;
    lws_vhost* vhost = lws_get_vhost_by_name(context, "default");
    const int port = vhost ? lws_get_vhost_listen_port(vhost) : 0;

    lws_client_connect_info connect{};
    connect.context = context;
    connect.address = "127.0.0.1";
    connect.port = port;
    connect.path = "/";
    connect.host = connect.address;
    connect.origin = connect.address;
    connect.ssl_connection = client_flags;
    if (websocket) connect.protocol = "echo";
    else {
        connect.method = "GET";
        connect.local_protocol_name = "echo";
    }
    const bool started = port > 0 && lws_client_connect_via_info(&connect) != nullptr;
    const bool finished = started && run(context, state);
    lws_context_destroy(context);
    return finished;
}
}  // namespace

namespace {
struct pair {
    std::string certificate;
    std::string key;
};

// A self-signed certificate for 127.0.0.1 and its key, DER.
pair make_certificate() {
    EVP_PKEY* key = EVP_EC_gen("P-256");
    X509* cert = X509_new();
    X509_set_version(cert, 2);
    ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
    X509_gmtime_adj(X509_getm_notBefore(cert), -3600);
    X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
    X509_NAME* subject = X509_get_subject_name(cert);
    X509_NAME_add_entry_by_txt(subject, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("127.0.0.1"),
                               -1, -1, 0);
    X509_set_issuer_name(cert, subject);
    X509_set_pubkey(cert, key);
    X509_EXTENSION* names = X509V3_EXT_conf_nid(nullptr, nullptr, NID_subject_alt_name, "IP:127.0.0.1");
    X509_add_ext(cert, names, -1);
    X509_EXTENSION_free(names);
    X509_sign(cert, key, EVP_sha256());
    pair out;
    out.certificate.resize(static_cast<std::size_t>(i2d_X509(cert, nullptr)));
    unsigned char* at = reinterpret_cast<unsigned char*>(out.certificate.data());
    i2d_X509(cert, &at);
    out.key.resize(static_cast<std::size_t>(i2d_PrivateKey(key, nullptr)));
    at = reinterpret_cast<unsigned char*>(out.key.data());
    i2d_PrivateKey(key, &at);
    X509_free(cert);
    EVP_PKEY_free(key);
    return out;
}
}  // namespace

UTest tls{"a WebSocket message comes back over TLS", tag{"libwebsockets"}, [] {
    lws_set_log_level(0, nullptr);
    const pair made = make_certificate();
    lws_context_creation_info info{};
    info.options = macros::LWS_SERVER_OPTION_DO_SSL_GLOBAL_INIT;
    info.server_ssl_cert_mem = made.certificate.data();
    info.server_ssl_cert_mem_len = static_cast<unsigned int>(made.certificate.size());
    info.server_ssl_private_key_mem = made.key.data();
    info.server_ssl_private_key_mem_len = static_cast<unsigned int>(made.key.size());
    info.client_ssl_ca_mem = made.certificate.data();
    info.client_ssl_ca_mem_len = static_cast<unsigned int>(made.certificate.size());
    echo_state state;
    expect(fatal(exchange(info, LCCSCF_USE_SSL, true, state)));
    expect(eq(state.client_got, std::string(message)));
}};

UTest hash{"SHA-256 by the generic crypto api", tag{"libwebsockets"}, [] {
    lws_genhash_ctx ctx{};
    unsigned char digest[64]{};
    expect(fatal(eq(lws_genhash_init(&ctx, LWS_GENHASH_TYPE_SHA256), 0)));
    expect(eq(lws_genhash_update(&ctx, "abc", 3), 0));
    expect(eq(lws_genhash_destroy(&ctx, digest), 0));
    expect(eq(static_cast<int>(digest[0]), 0xba));
    expect(eq(static_cast<int>(digest[31]), 0xad));
}};
