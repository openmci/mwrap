// librdkafka-openssl: the features it adds, and a TLS handshake with a server on the loopback address whose
// certificate the test makes in memory; the first request of the client arrives through it.
#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <netinet/in.h>
#include <sys/select.h>
#include <sys/socket.h>
#include <unistd.h>
#endif
#include <atomic>
#include <cstddef>
#include <cstdint>
#include <string>
#include <thread>

#include <openssl/bio.h>
#include <openssl/evp.h>
#include <openssl/pem.h>
#include <openssl/ssl.h>
#include <openssl/x509v3.h>

import mcpplibs.mwrap.librdkafka;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct delivery {
    int done = 0;
    int failed = 0;
};

void delivered(rd_kafka_t*, const rd_kafka_message_t* message, void* opaque) {
    auto* count = static_cast<delivery*>(opaque);
    ++count->done;
    if (message->err) ++count->failed;
}

bool set(rd_kafka_conf_t* conf, const char* name, const char* value) {
    char error[512];
    return rd_kafka_conf_set(conf, name, value, error, sizeof error) == RD_KAFKA_CONF_OK;
}

std::string builtin_features() {
    rd_kafka_conf_t* conf = rd_kafka_conf_new();
    char text[256]{};
    std::size_t size = sizeof text;
    rd_kafka_conf_get(conf, "builtin.features", text, &size);
    rd_kafka_conf_destroy(conf);
    return text;
}
}  // namespace

namespace {
#ifdef _WIN32
using socket_type = SOCKET;
void close_socket(socket_type s) { closesocket(s); }
#else
using socket_type = int;
void close_socket(socket_type s) { ::close(s); }
#endif

bool readable(socket_type s, int seconds) {
    fd_set set;
    FD_ZERO(&set);
    FD_SET(s, &set);
    timeval wait{seconds, 0};
    return select(static_cast<int>(s) + 1, &set, nullptr, nullptr, &wait) == 1;
}

// A self-signed certificate for 127.0.0.1, its key in the context and the certificate as PEM text.
std::string make_certificate(SSL_CTX* context) {
    EVP_PKEY* key = EVP_EC_gen("P-256");
    X509* cert = X509_new();
    X509_set_version(cert, 2);
    ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
    X509_gmtime_adj(X509_getm_notBefore(cert), -3600);
    X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
    X509_NAME* subject = X509_get_subject_name(cert);
    X509_NAME_add_entry_by_txt(subject, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("localhost"),
                               -1, -1, 0);
    X509_set_issuer_name(cert, subject);
    X509_set_pubkey(cert, key);
    X509_EXTENSION* names = X509V3_EXT_conf_nid(nullptr, nullptr, NID_subject_alt_name, "IP:127.0.0.1");
    X509_add_ext(cert, names, -1);
    X509_EXTENSION_free(names);
    X509_sign(cert, key, EVP_sha256());
    SSL_CTX_use_certificate(context, cert);
    SSL_CTX_use_PrivateKey(context, key);
    BIO* memory = BIO_new(BIO_s_mem());
    PEM_write_bio_X509(memory, cert);
    char* data = nullptr;
    const long size = BIO_get_mem_data(memory, &data);
    std::string pem(data, static_cast<std::size_t>(size));
    BIO_free(memory);
    X509_free(cert);
    EVP_PKEY_free(key);
    return pem;
}
}  // namespace

UTest features{"the openssl feature adds TLS, SCRAM and OAUTHBEARER", tag{"librdkafka"}, [] {
    const std::string features = builtin_features();
    for (const char* name : {"ssl", "sasl_scram", "sasl_oauthbearer"})
        expect(features.find(name) != std::string::npos) << name << " in " << features;
}};

UTest handshake{"the client's first request arrives over TLS", tag{"librdkafka"}, [] {
#ifdef _WIN32
    WSADATA data;
    WSAStartup(MAKEWORD(2, 2), &data);
#endif
    SSL_CTX* context = SSL_CTX_new(TLS_server_method());
    const std::string certificate = make_certificate(context);

    const socket_type listener = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    expect(fatal(eq(bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof address), 0)));
    expect(fatal(eq(listen(listener, 1), 0)));
    socklen_t length = sizeof address;
    getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length);

    std::atomic<int> api_key{-1};
    std::atomic<bool> finished{false};
    std::thread server([&] {
        if (readable(listener, 30)) {
            const socket_type peer = accept(listener, nullptr, nullptr);
            SSL* ssl = SSL_new(context);
            SSL_set_fd(ssl, static_cast<int>(peer));
            unsigned char request[8]{};
            if (SSL_accept(ssl) == 1) {
                int got = 0;
                while (got < 8) {
                    const int n = SSL_read(ssl, request + got, 8 - got);
                    if (n <= 0) break;
                    got += n;
                }
                if (got == 8) api_key = request[4] * 256 + request[5];
            }
            SSL_free(ssl);
            close_socket(peer);
        }
        finished = true;
    });

    const std::string brokers = "127.0.0.1:" + std::to_string(ntohs(address.sin_port));
    rd_kafka_conf_t* conf = rd_kafka_conf_new();
    expect(set(conf, "bootstrap.servers", brokers.c_str()));
    expect(fatal(set(conf, "security.protocol", "ssl")));
    expect(fatal(set(conf, "ssl.ca.pem", certificate.c_str())));
    char error[512]{};
    rd_kafka_t* producer = rd_kafka_new(RD_KAFKA_PRODUCER, conf, error, sizeof error);
    expect(fatal(producer != nullptr)) << error;
    for (int i = 0; i < 400 && !finished; ++i) rd_kafka_poll(producer, 100);
    server.join();
    expect(eq(api_key.load(), 18));  // ApiVersions

    rd_kafka_destroy(producer);
    close_socket(listener);
    SSL_CTX_free(context);
}};
