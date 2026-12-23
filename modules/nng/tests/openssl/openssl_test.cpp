// nng-openssl: TLS over TCP and over WebSocket on the loopback address, the certificate made in memory with
// OpenSSL. The client verifies it; without it the connection is refused.
#include <cstddef>
#include <string>
#include <string_view>

#include <openssl/evp.h>
#include <openssl/pem.h>
#include <openssl/x509.h>
#include <openssl/x509v3.h>

import mcpplibs.mwrap.nng.openssl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::nng::macros;

namespace {

struct library {
    library() { nng_init(nullptr); }
    ~library() { nng_fini(); }
};

struct identity {
    std::string certificate;
    std::string key;
};

std::string take(BIO* bio) {
    char* data = nullptr;
    const long length = BIO_get_mem_data(bio, &data);
    std::string text(data, static_cast<std::size_t>(length));
    BIO_free(bio);
    return text;
}

// A self-signed certificate for localhost, as PEM.
identity make_identity() {
    EVP_PKEY* key = EVP_EC_gen("P-256");
    X509* cert = X509_new();
    X509_set_version(cert, X509_VERSION_3);
    ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
    X509_gmtime_adj(X509_getm_notBefore(cert), -60);
    X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
    X509_NAME* name = X509_get_subject_name(cert);
    X509_NAME_add_entry_by_txt(name, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("localhost"), -1, -1, 0);
    X509_set_issuer_name(cert, name);
    X509_set_pubkey(cert, key);
    X509_EXTENSION* alternative = X509V3_EXT_conf_nid(nullptr, nullptr, NID_subject_alt_name, "DNS:localhost");
    X509_add_ext(cert, alternative, -1);
    X509_EXTENSION_free(alternative);
    X509_sign(cert, key, EVP_sha256());

    identity result;
    BIO* bio = BIO_new(BIO_s_mem());
    PEM_write_bio_X509(bio, cert);
    result.certificate = take(bio);
    bio = BIO_new(BIO_s_mem());
    PEM_write_bio_PrivateKey(bio, key, nullptr, nullptr, 0, nullptr, nullptr);
    result.key = take(bio);
    X509_free(cert);
    EVP_PKEY_free(key);
    return result;
}

// Listens with TLS on `scheme`, dials it with a client that trusts `trusted`, and sends one message.
void exchange(const char* scheme, const std::string& path, const identity& server_identity,
              const std::string& trusted, bool accepted) {
    nng_socket server = macros::NNG_SOCKET_INITIALIZER;
    nng_socket client = macros::NNG_SOCKET_INITIALIZER;
    nng_pair0_open(&server);
    nng_pair0_open(&client);
    nng_socket_set_ms(server, macros::NNG_OPT_RECVTIMEO, 10000);

    nng_tls_config* server_config = nullptr;
    expect(fatal(eq(nng_tls_config_alloc(&server_config, NNG_TLS_MODE_SERVER), 0)));
    expect(eq(nng_tls_config_own_cert(server_config, server_identity.certificate.c_str(),
                                      server_identity.key.c_str(), nullptr), 0));
    nng_listener listener = macros::NNG_LISTENER_INITIALIZER;
    const std::string any = std::string(scheme) + "://127.0.0.1:0" + path;
    expect(fatal(eq(nng_listener_create(&listener, server, any.c_str()), 0)));
    expect(eq(nng_listener_set_tls(listener, server_config), 0));
    expect(fatal(eq(nng_listener_start(listener, 0), 0)));
    int port = 0;
    expect(eq(nng_listener_get_int(listener, macros::NNG_OPT_BOUND_PORT, &port), 0));

    nng_tls_config* client_config = nullptr;
    expect(fatal(eq(nng_tls_config_alloc(&client_config, NNG_TLS_MODE_CLIENT), 0)));
    expect(eq(nng_tls_config_ca_chain(client_config, trusted.c_str(), nullptr), 0));
    expect(eq(nng_tls_config_server_name(client_config, "localhost"), 0));
    nng_dialer dialer = macros::NNG_DIALER_INITIALIZER;
    const std::string url = std::string(scheme) + "://127.0.0.1:" + std::to_string(port) + path;
    expect(fatal(eq(nng_dialer_create(&dialer, client, url.c_str()), 0)));
    expect(eq(nng_dialer_set_tls(dialer, client_config), 0));
    const int dialed = nng_dialer_start(dialer, 0);
    if (accepted) {
        expect(eq(dialed, 0)) << scheme << nng_strerror(static_cast<nng_err>(dialed));
        expect(eq(nng_send(client, "secret", 6, 0), 0));
        char buffer[16]{};
        std::size_t size = sizeof(buffer);
        expect(eq(nng_recv(server, buffer, &size, 0), 0));
        expect(std::string_view(buffer, size) == "secret");
    } else {
        expect(dialed != 0) << "an untrusted certificate was accepted";
    }
    nng_socket_close(client);
    nng_socket_close(server);
    nng_tls_config_free(client_config);
    nng_tls_config_free(server_config);
}

}  // namespace

UTest engine{"the TLS engine is OpenSSL", tag{"api"}, [] {
    library nng;
    expect(std::string_view{nng_tls_engine_name()} == "OpenSSL") << nng_tls_engine_name();
    expect(std::string_view{nng_tls_engine_description()}.find("OpenSSL 3.5") != std::string_view::npos)
        << nng_tls_engine_description();
}};

UTest tls{"a pair over TLS, and over secure WebSocket", tag{"api"}, [] {
    library nng;
    const identity server = make_identity();
    exchange("tls+tcp", "", server, server.certificate, true);
    exchange("wss", "/pair", server, server.certificate, true);
}};

UTest certificate{"a certificate is parsed and read", tag{"api"}, [] {
    library nng;
    const identity server = make_identity();
    nng_tls_cert* cert = nullptr;
    expect(fatal(eq(static_cast<int>(nng_tls_cert_parse_pem(&cert, server.certificate.c_str(),
                                                             server.certificate.size())), 0)));
    char* text = nullptr;
    expect(eq(static_cast<int>(nng_tls_cert_subject_cn(cert, &text)), 0));
    expect(fatal(text != nullptr));
    expect(std::string_view{text} == "localhost") << text;
    nng_tls_cert_free(cert);
}};

UTest refused{"a certificate that is not trusted is refused", tag{"api"}, [] {
    library nng;
    const identity server = make_identity();
    const identity other = make_identity();
    exchange("tls+tcp", "", server, other.certificate, false);
}};
