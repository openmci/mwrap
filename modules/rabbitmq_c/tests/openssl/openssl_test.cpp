// rabbitmq_c-openssl: the TLS socket against a server on the loopback address made with OpenSSL, with a
// certificate made in memory. The client verifies it against that certificate and sends the AMQP header.
#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#endif
#include <cstddef>
#include <cstdio>
#include <cstring>
#include <filesystem>
#include <string>
#include <string_view>
#include <thread>

#include <openssl/evp.h>
#include <openssl/pem.h>
#include <openssl/ssl.h>
#include <openssl/x509.h>

import mcpplibs.mwrap.rabbitmq_c.openssl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

#if defined(_WIN32)
using socket_type = SOCKET;
void close_socket(socket_type s) { closesocket(s); }
#else
using socket_type = int;
void close_socket(socket_type s) { close(s); }
#endif

// Accepts connections and records what arrives through TLS, up to 8 bytes, of each.
struct tls_server {
    SSL_CTX* context = SSL_CTX_new(TLS_server_method());
    EVP_PKEY* key = EVP_EC_gen("P-256");
    X509* cert = X509_new();
    socket_type listener{};
    int port{};

    tls_server() {
        ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
        X509_gmtime_adj(X509_getm_notBefore(cert), -60);
        X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
        X509_NAME* name = X509_get_subject_name(cert);
        X509_NAME_add_entry_by_txt(name, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("localhost"), -1, -1, 0);
        X509_set_issuer_name(cert, name);
        X509_set_pubkey(cert, key);
        X509_sign(cert, key, EVP_sha256());
        SSL_CTX_use_certificate(context, cert);
        SSL_CTX_use_PrivateKey(context, key);

        listener = socket(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof(address));
        listen(listener, 2);
        socklen_t length = sizeof(address);
        getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length);
        port = ntohs(address.sin_port);
    }
    ~tls_server() {
        close_socket(listener);
        X509_free(cert);
        EVP_PKEY_free(key);
        SSL_CTX_free(context);
    }
    std::string write_certificate() {
        const std::string path = (std::filesystem::current_path() / "rabbitmq-test-ca.pem").string();
        std::FILE* file = std::fopen(path.c_str(), "wb");
        BIO* bio = BIO_new(BIO_s_mem());
        PEM_write_bio_X509(bio, cert);
        char* data = nullptr;
        const long length = BIO_get_mem_data(bio, &data);
        std::fwrite(data, 1, static_cast<std::size_t>(length), file);
        BIO_free(bio);
        std::fclose(file);
        return path;
    }
    std::string receive_one() {
        const socket_type client = accept(listener, nullptr, nullptr);
        SSL* ssl = SSL_new(context);
        SSL_set_fd(ssl, static_cast<int>(client));
        std::string received;
        if (SSL_accept(ssl) == 1) {
            char buffer[8];
            while (received.size() < 8) {
                const int n = SSL_read(ssl, buffer, static_cast<int>(8 - received.size()));
                if (n <= 0) break;
                received.append(buffer, static_cast<std::size_t>(n));
            }
        }
        SSL_free(ssl);
        close_socket(client);
        return received;
    }
};

}  // namespace

UTest verification{"a certificate that is not trusted is refused", tag{"api"}, [] {
    amqp_connection_state_t connection = amqp_new_connection();
    amqp_socket_t* socket = amqp_ssl_socket_new(connection);
    expect(fatal(socket != nullptr));
    expect(amqp_ssl_socket_get_context(socket) != nullptr);
    tls_server server;
    std::thread thread([&] { server.receive_one(); });
    expect(amqp_socket_open(socket, "localhost", server.port) != AMQP_STATUS_OK);
    thread.join();
    amqp_destroy_connection(connection);
}};

UTest trusted{"with its certificate the server receives the protocol header over TLS", tag{"api"}, [] {
    amqp_connection_state_t connection = amqp_new_connection();
    amqp_socket_t* socket = amqp_ssl_socket_new(connection);
    expect(fatal(socket != nullptr));
    tls_server server;
    const std::string ca = server.write_certificate();
    expect(eq(amqp_ssl_socket_set_cacert(socket, ca.c_str()), AMQP_STATUS_OK));
    expect(eq(amqp_ssl_socket_set_ssl_versions(socket, AMQP_TLSv1_2, AMQP_TLSvLATEST), AMQP_STATUS_OK));
    std::string received;
    std::thread thread([&] { received = server.receive_one(); });
    expect(eq(amqp_socket_open(socket, "localhost", server.port), AMQP_STATUS_OK));
    expect(eq(amqp_send_header(connection), AMQP_STATUS_OK));
    thread.join();
    expect(received == std::string_view("AMQP\0\0\x09\x01", 8)) << received.size();
    amqp_destroy_connection(connection);
    std::filesystem::remove(ca);
}};
