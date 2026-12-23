            // libpq-openssl: a session over TLS with a server that this test plays with OpenSSL, its certificate made in
            // memory. The client verifies it (sslmode=verify-full) and refuses one it was not given.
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
            #include <cstdint>
            #include <cstdio>
            #include <filesystem>
            #include <string>
            #include <string_view>
            #include <thread>

            #include <openssl/evp.h>
            #include <openssl/pem.h>
            #include <openssl/ssl.h>
            #include <openssl/x509.h>
            #include <openssl/x509v3.h>

            import mcpplibs.mwrap.libpq;
            import mcpplibs.mtest;

            using namespace mcpplibs::mtest;

            namespace {

#if defined(_WIN32)
using socket_type = SOCKET;
void close_socket(socket_type s) { closesocket(s); }
const bool winsock = [] {
    WSADATA data;
    return WSAStartup(MAKEWORD(2, 2), &data) == 0;
}();
#else
using socket_type = int;
void close_socket(socket_type s) { close(s); }
#endif

socket_type listen_loopback(int& port) {
    const socket_type listener = socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof(address));
    listen(listener, 2);
    socklen_t length = sizeof(address);
    getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length);
    port = ntohs(address.sin_port);
    return listener;
}

void put32(std::string& out, std::uint32_t value) {
    for (int shift = 24; shift >= 0; shift -= 8) out += static_cast<char>(value >> shift);
}
void put16(std::string& out, std::uint16_t value) {
    out += static_cast<char>(value >> 8);
    out += static_cast<char>(value);
}
std::uint32_t get32(const std::string& in, std::size_t at) {
    std::uint32_t value = 0;
    for (int i = 0; i < 4; ++i) value = value << 8 | static_cast<unsigned char>(in[at + i]);
    return value;
}
// A message: its type, its length and its body.
std::string message(char type, const std::string& body) {
    std::string out(1, type);
    put32(out, static_cast<std::uint32_t>(body.size() + 4));
    return out + body;
}
std::string text_field(const std::string& value) { return value + '\0'; }
std::string ready() { return message('Z', "I"); }
// One text column `name` of type int4 or text.
std::string row_description(const std::string& name) {
    std::string body;
    put16(body, 1);
    body += text_field(name);
    put32(body, 0);
    put16(body, 0);
    put32(body, 25);
    put16(body, 0xffff);
    put32(body, 0xffffffffu);
    put16(body, 0);
    return message('T', body);
}
std::string data_row(const std::string& value) {
    std::string body;
    put16(body, 1);
    put32(body, static_cast<std::uint32_t>(value.size()));
    return message('D', body + value);
}
std::string complete(const std::string& tag_text) { return message('C', text_field(tag_text)); }

            struct identity {
                EVP_PKEY* key = EVP_EC_gen("P-256");
                X509* cert = X509_new();

                identity() {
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
                }
                ~identity() {
                    X509_free(cert);
                    EVP_PKEY_free(key);
                }
                // The certificate as a file in the working directory, for sslrootcert.
                std::string write(const char* name) const {
                    BIO* bio = BIO_new(BIO_s_mem());
                    PEM_write_bio_X509(bio, cert);
                    char* data = nullptr;
                    const long length = BIO_get_mem_data(bio, &data);
                    std::FILE* file = std::fopen(name, "wb");
                    std::fwrite(data, 1, static_cast<std::size_t>(length), file);
                    std::fclose(file);
                    BIO_free(bio);
                    return name;
                }
            };

            // Answers SSLRequest, does the handshake, lets the client in without a password and answers one query.
            struct server {
                identity own;
                int port{};
                socket_type listener = listen_loopback(port);
                socket_type client{};
                SSL_CTX* context = SSL_CTX_new(TLS_server_method());
                SSL* ssl{};
                std::string log;
                std::thread thread;

                server() {
                    SSL_CTX_use_certificate(context, own.cert);
                    SSL_CTX_use_PrivateKey(context, own.key);
                    // libpq of PostgreSQL 17 and later asks for this protocol with ALPN
                    SSL_CTX_set_alpn_select_cb(context, [](SSL*, const unsigned char** out, unsigned char* out_length,
                                                           const unsigned char* in, unsigned int length, void*) {
                        if (length < 2 || in[0] + 1u > length) return SSL_TLSEXT_ERR_NOACK;
                        *out = in + 1;
                        *out_length = in[0];
                        return SSL_TLSEXT_ERR_OK;
                    }, nullptr);
                    thread = std::thread([this] { serve(); });
                }
                ~server() {
                    if (thread.joinable()) thread.join();
                    SSL_CTX_free(context);
                    close_socket(listener);
                }
                bool read_exact(std::string& out, std::size_t size) {
                    out.resize(size);
                    for (std::size_t done = 0; done < size;) {
                        const int n = SSL_read(ssl, out.data() + done, static_cast<int>(size - done));
                        if (n <= 0) return false;
                        done += static_cast<std::size_t>(n);
                    }
                    return true;
                }
                void write_all(const std::string& bytes) { SSL_write(ssl, bytes.data(), static_cast<int>(bytes.size())); }

    std::string startup() {
        std::string head;
        if (!read_exact(head, 4)) return {};
        std::string body;
        if (!read_exact(body, get32(head, 0) - 4)) return {};
        return body;
    }
    bool receive(char& type, std::string& body) {
        std::string head;
        if (!read_exact(head, 5)) return false;
        type = head[0];
        body.clear();
        return read_exact(body, get32(head, 1) - 4);
    }
    void send_bytes(const std::string& bytes) { write_all(bytes); }

                void serve() {
                    client = accept(listener, nullptr, nullptr);
                    char request[8]{};
                    std::size_t done = 0;
                    while (done < sizeof(request)) {
                        const auto n = recv(client, request + done, static_cast<int>(sizeof(request) - done), 0);
                        if (n <= 0) break;
                        done += static_cast<std::size_t>(n);
                    }
                    if (done == sizeof(request) && get32(std::string(request, 8), 4) == 80877103u) {
                        send(client, "S", 1, 0);
                        ssl = SSL_new(context);
                        SSL_set_fd(ssl, static_cast<int>(client));
                        if (SSL_accept(ssl) == 1) session();
                        SSL_free(ssl);
                    }
                    close_socket(client);
                }
                void session() {
                    if (startup().empty()) return;
                    std::string ok;
                    put32(ok, 0);
                    send_bytes(message('R', ok) + message('S', text_field("server_version") + text_field("19.0")) + ready());
                    char type = 0;
                    std::string body;
                    while (receive(type, body) && type != 'X')
                        if (type == 'Q') send_bytes(row_description("answer") + data_row("over TLS") + complete("SELECT 1") + ready());
                    log += "served";
                }
            };

            std::string conninfo(int port, const std::string& root) {
                return "host=localhost hostaddr=127.0.0.1 port=" + std::to_string(port) +
                       " user=tester dbname=shop gssencmode=disable sslmode=verify-full connect_timeout=10 sslrootcert=" + root;
            }

            }  // namespace

            UTest tls{"a query over TLS with a verified certificate", tag{"api"}, [] {
                expect(std::string_view{PQsslAttribute(nullptr, "library")} == "OpenSSL");
                server fake;
                const std::string root = fake.own.write("libpq-test-root.pem");
                PGconn* connection = PQconnectdb(conninfo(fake.port, root).c_str());
                expect(fatal(PQstatus(connection) == CONNECTION_OK)) << PQerrorMessage(connection);
                expect(eq(PQsslInUse(connection), 1));
                expect(std::string_view{PQsslAttribute(connection, "protocol")} == "TLSv1.3");
                expect(PQsslStruct(connection, "OpenSSL") != nullptr);
                PGresult* result = PQexec(connection, "select answer");
                expect(fatal(PQresultStatus(result) == PGRES_TUPLES_OK)) << PQerrorMessage(connection);
                expect(std::string_view{PQgetvalue(result, 0, 0)} == "over TLS");
                PQclear(result);
                PQfinish(connection);
                fake.thread.join();
                expect(fake.log == "served") << fake.log;
                std::filesystem::remove(root);
            }};

            UTest refused{"a certificate that was not given is refused", tag{"api"}, [] {
                const identity other;
                const std::string root = other.write("libpq-test-other.pem");
                server fake;
                PGconn* connection = PQconnectdb(conninfo(fake.port, root).c_str());
                expect(PQstatus(connection) == CONNECTION_BAD);
                expect(std::string_view{PQerrorMessage(connection)}.find("certificate verify failed") != std::string_view::npos)
                    << PQerrorMessage(connection);
                PQfinish(connection);
                std::filesystem::remove(root);
            }};
