// ngtcp2 with its OpenSSL helper: the initial secret of RFC 9001, and a QUIC connection between a client and a server
// whose packets are carried in memory: the TLS handshake, then data on a stream. No socket is opened.
#include <array>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>
#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN  // else <wincrypt.h> defines names OpenSSL's headers use
#define NOMINMAX
#include <ws2tcpip.h>
#else
#include <netinet/in.h>
#include <sys/socket.h>
#endif
#include <openssl/evp.h>
#include <openssl/rand.h>
#include <openssl/ssl.h>
#include <openssl/x509.h>

import mcpplibs.mwrap.ngtcp2.openssl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::ngtcp2::macros;

namespace {
struct Endpoint {
    ngtcp2_conn* conn = nullptr;
    SSL_CTX* context = nullptr;
    SSL* ssl = nullptr;
    ngtcp2_crypto_ossl_ctx* tls = nullptr;
    ngtcp2_crypto_conn_ref ref{};
    std::string received;
    bool finished = false;

    ~Endpoint() {
        if (conn) ngtcp2_conn_del(conn);
        if (tls) ngtcp2_crypto_ossl_ctx_del(tls);
        if (ssl) SSL_set_app_data(ssl, nullptr), SSL_free(ssl);
        if (context) SSL_CTX_free(context);
    }
};

ngtcp2_conn* connection_of(ngtcp2_crypto_conn_ref* ref) { return static_cast<Endpoint*>(ref->user_data)->conn; }

void random_bytes(std::uint8_t* out, std::size_t size, const ngtcp2_rand_ctx*) { RAND_bytes(out, static_cast<int>(size)); }

int new_connection_id(ngtcp2_conn*, ngtcp2_cid* cid, ngtcp2_stateless_reset_token* token, std::size_t size, void*) {
    cid->datalen = size;
    RAND_bytes(cid->data, static_cast<int>(size));
    RAND_bytes(token->data, sizeof token->data);
    return 0;
}

int stream_data(ngtcp2_conn*, std::uint32_t flags, std::int64_t, std::uint64_t, const std::uint8_t* data, std::size_t size,
                void* user, void*) {
    auto* end = static_cast<Endpoint*>(user);
    end->received.append(reinterpret_cast<const char*>(data), size);
    if (flags & macros::NGTCP2_STREAM_DATA_FLAG_FIN) end->finished = true;
    return 0;
}

ngtcp2_callbacks callbacks(bool server) {
    ngtcp2_callbacks set{};
    if (server) set.recv_client_initial = ngtcp2_crypto_recv_client_initial_cb;
    else set.client_initial = ngtcp2_crypto_client_initial_cb, set.recv_retry = ngtcp2_crypto_recv_retry_cb;
    set.recv_crypto_data = ngtcp2_crypto_recv_crypto_data_cb;
    set.encrypt = ngtcp2_crypto_encrypt_cb;
    set.decrypt = ngtcp2_crypto_decrypt_cb;
    set.hp_mask = ngtcp2_crypto_hp_mask_cb;
    set.update_key = ngtcp2_crypto_update_key_cb;
    set.delete_crypto_aead_ctx = ngtcp2_crypto_delete_crypto_aead_ctx_cb;
    set.delete_crypto_cipher_ctx = ngtcp2_crypto_delete_crypto_cipher_ctx_cb;
    set.get_path_challenge_data2 = ngtcp2_crypto_get_path_challenge_data2_cb;
    set.version_negotiation = ngtcp2_crypto_version_negotiation_cb;
    set.rand = random_bytes;
    set.get_new_connection_id2 = new_connection_id;
    set.recv_stream_data = stream_data;
    return set;
}

// A self-signed P-256 certificate, made here: the client of this test does not verify it.
bool certificate(SSL_CTX* context) {
    EVP_PKEY* key = EVP_EC_gen("P-256");
    X509* cert = X509_new();
    bool ok = key && cert;
    if (ok) {
        ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
        X509_gmtime_adj(X509_getm_notBefore(cert), 0);
        X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
        X509_NAME* name = X509_get_subject_name(cert);
        X509_NAME_add_entry_by_txt(name, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("localhost"), -1, -1, 0);
        X509_set_issuer_name(cert, name);
        X509_set_pubkey(cert, key);
        ok = X509_sign(cert, key, EVP_sha256()) > 0 && SSL_CTX_use_certificate(context, cert) == 1
             && SSL_CTX_use_PrivateKey(context, key) == 1;
    }
    X509_free(cert);
    EVP_PKEY_free(key);
    return ok;
}

const unsigned char protocol[] = {2, 'h', 'q'};

int select_protocol(SSL*, const unsigned char** out, unsigned char* size, const unsigned char* in, unsigned int,
                    void*) {
    *out = in + 1;
    *size = in[0];
    return SSL_TLSEXT_ERR_OK;
}

void prepare_tls(Endpoint& end, bool server) {
    end.context = SSL_CTX_new(server ? TLS_server_method() : TLS_client_method());
    expect(fatal(end.context != nullptr));
    if (server) {
        expect(fatal(certificate(end.context)));
        SSL_CTX_set_alpn_select_cb(end.context, select_protocol, nullptr);
    }
    end.ssl = SSL_new(end.context);
    expect(fatal(end.ssl != nullptr));
    expect(fatal(eq(ngtcp2_crypto_ossl_ctx_new(&end.tls, end.ssl), 0)));
    end.ref = {connection_of, &end};
    SSL_set_app_data(end.ssl, &end.ref);
    if (server) {
        expect(fatal(eq(ngtcp2_crypto_ossl_configure_server_session(end.ssl), 0)));
        SSL_set_accept_state(end.ssl);
    } else {
        expect(fatal(eq(ngtcp2_crypto_ossl_configure_client_session(end.ssl), 0)));
        SSL_set_connect_state(end.ssl);
        SSL_set_alpn_protos(end.ssl, protocol, sizeof protocol);
    }
}

// The addresses only tell the two ends apart, nothing is sent: no byte-order call, so no socket library to link.
sockaddr_in endpoint(unsigned short port) {
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_port = port;
    return address;
}

ngtcp2_transport_params parameters() {
    ngtcp2_transport_params params;
    macros::ngtcp2_transport_params_default(&params);
    params.initial_max_streams_bidi = 3;
    params.initial_max_stream_data_bidi_local = 1 << 17;
    params.initial_max_stream_data_bidi_remote = 1 << 17;
    params.initial_max_data = 1 << 20;
    return params;
}

// One datagram from `from` into `to`; false when `from` has nothing to send.
bool deliver(Endpoint& from, const ngtcp2_path& back, Endpoint& to, ngtcp2_tstamp now) {
    std::array<std::uint8_t, 1452> packet{};
    ngtcp2_path_storage path;
    ngtcp2_path_storage_zero(&path);
    ngtcp2_pkt_info info{};
    const ngtcp2_ssize size = macros::ngtcp2_conn_write_pkt(from.conn, &path.path, &info, packet.data(), packet.size(), now);
    expect(fatal(ge(size, ngtcp2_ssize{0}))) << ngtcp2_strerror(static_cast<int>(size));
    if (size == 0) return false;
    const int status = macros::ngtcp2_conn_read_pkt(to.conn, &back, &info, packet.data(), static_cast<std::size_t>(size), now);
    expect(fatal(eq(status, 0))) << ngtcp2_strerror(status);
    return true;
}
}  // namespace

UTest initial_secret{"the initial secret is the one of RFC 9001, appendix A", tag{"ngtcp2-openssl"}, [] {
    const std::uint8_t salt[] = {0x38, 0x76, 0x2c, 0xf7, 0xf5, 0x59, 0x34, 0xb3, 0x4d, 0x17,
                                 0x9a, 0xe6, 0xa4, 0xc8, 0x0c, 0xad, 0xcc, 0xbb, 0x7f, 0x0a};
    const std::uint8_t dcid[] = {0x83, 0x94, 0xc8, 0xf0, 0x3e, 0x51, 0x57, 0x08};
    const std::uint8_t expected[] = {0x7d, 0xb5, 0xdf, 0x06, 0xe7, 0xa6, 0x9e, 0x43, 0x24, 0x96, 0xad,
                                     0xed, 0xb0, 0x08, 0x51, 0x92, 0x35, 0x95, 0x22, 0x15, 0x96, 0xae,
                                     0x2a, 0xe9, 0xfb, 0x81, 0x15, 0xc1, 0xe9, 0xed, 0x0a, 0x44};
    expect(fatal(eq(ngtcp2_crypto_ossl_init(), 0)));
    ngtcp2_crypto_md md;
    ngtcp2_crypto_md_init(&md, const_cast<EVP_MD*>(EVP_sha256()));
    expect(eq(ngtcp2_crypto_md_hashlen(&md), std::size_t{32}));
    std::uint8_t secret[32] = {};
    expect(eq(ngtcp2_crypto_hkdf_extract(secret, &md, dcid, sizeof dcid, salt, sizeof salt), 0));
    expect(std::memcmp(secret, expected, sizeof expected) == 0);
}};

UTest connection{"a client and a server complete a handshake and pass data on a stream", tag{"ngtcp2-openssl"}, [] {
    expect(fatal(eq(ngtcp2_crypto_ossl_init(), 0)));
    Endpoint client, server;
    prepare_tls(client, false);
    prepare_tls(server, true);
    sockaddr_in client_address = endpoint(40000), server_address = endpoint(4433);
    const auto address = [](sockaddr_in& a) {
        return ngtcp2_addr{reinterpret_cast<sockaddr*>(&a), static_cast<ngtcp2_socklen>(sizeof a)};
    };
    const ngtcp2_path at_client{address(client_address), address(server_address), nullptr};
    const ngtcp2_path at_server{address(server_address), address(client_address), nullptr};

    ngtcp2_tstamp now = macros::NGTCP2_SECONDS;
    ngtcp2_settings settings;
    macros::ngtcp2_settings_default(&settings);
    settings.initial_ts = now;

    ngtcp2_cid dcid{}, scid{};
    dcid.datalen = 16;
    scid.datalen = 8;
    RAND_bytes(dcid.data, 16);
    RAND_bytes(scid.data, 8);
    const ngtcp2_callbacks client_callbacks = callbacks(false);
    const ngtcp2_transport_params client_params = parameters();
    expect(fatal(eq(macros::ngtcp2_conn_client_new(&client.conn, &dcid, &scid, &at_client, macros::NGTCP2_PROTO_VER_V1,
                                                   &client_callbacks, &settings, &client_params, nullptr, &client), 0)));
    ngtcp2_conn_set_tls_native_handle(client.conn, client.tls);

    std::array<std::uint8_t, 1452> first{};
    ngtcp2_path_storage path;
    ngtcp2_path_storage_zero(&path);
    ngtcp2_pkt_info info{};
    const ngtcp2_ssize size = macros::ngtcp2_conn_write_pkt(client.conn, &path.path, &info, first.data(), first.size(), now);
    expect(fatal(ge(size, ngtcp2_ssize{1200})));  // a client's first datagram is padded to 1200 bytes
    ngtcp2_pkt_hd head{};
    expect(fatal(eq(ngtcp2_accept(&head, first.data(), static_cast<std::size_t>(size)), 0)));

    ngtcp2_cid server_scid{};
    server_scid.datalen = 8;
    RAND_bytes(server_scid.data, 8);
    const ngtcp2_callbacks server_callbacks = callbacks(true);
    ngtcp2_transport_params server_params = parameters();
    server_params.original_dcid = head.dcid;
    server_params.original_dcid_present = 1;
    expect(fatal(eq(macros::ngtcp2_conn_server_new(&server.conn, &head.scid, &server_scid, &at_server, head.version,
                                                   &server_callbacks, &settings, &server_params, nullptr, &server), 0)));
    ngtcp2_conn_set_tls_native_handle(server.conn, server.tls);
    expect(fatal(eq(macros::ngtcp2_conn_read_pkt(server.conn, &at_server, &info, first.data(),
                                                 static_cast<std::size_t>(size), now), 0)));

    for (int round = 0; round < 20; ++round) {
        now += macros::NGTCP2_MILLISECONDS;
        while (deliver(server, at_client, client, now)) {}
        while (deliver(client, at_server, server, now)) {}
        if (ngtcp2_conn_get_handshake_completed(client.conn) && ngtcp2_conn_get_handshake_completed(server.conn)) break;
    }
    expect(fatal(ngtcp2_conn_get_handshake_completed(client.conn) != 0));
    expect(fatal(ngtcp2_conn_get_handshake_completed(server.conn) != 0));
    const unsigned char* selected = nullptr;
    unsigned int length = 0;
    SSL_get0_alpn_selected(client.ssl, &selected, &length);
    expect(eq(std::string(reinterpret_cast<const char*>(selected), length), std::string("hq")));

    std::int64_t stream = -1;
    expect(fatal(eq(ngtcp2_conn_open_bidi_stream(client.conn, &stream, nullptr), 0)));
    const std::string message = "hello over QUIC";
    std::array<std::uint8_t, 1452> packet{};
    ngtcp2_ssize consumed = -1;
    ngtcp2_path_storage_zero(&path);
    now += macros::NGTCP2_MILLISECONDS;
    const ngtcp2_ssize written = macros::ngtcp2_conn_write_stream(
        client.conn, &path.path, &info, packet.data(), packet.size(), &consumed, macros::NGTCP2_WRITE_STREAM_FLAG_FIN, stream,
        reinterpret_cast<const std::uint8_t*>(message.data()), message.size(), now);
    expect(fatal(gt(written, ngtcp2_ssize{0})));
    expect(eq(consumed, static_cast<ngtcp2_ssize>(message.size())));
    expect(fatal(eq(macros::ngtcp2_conn_read_pkt(server.conn, &at_server, &info, packet.data(),
                                                 static_cast<std::size_t>(written), now), 0)));
    expect(eq(server.received, message));
    expect(server.finished);
}};
