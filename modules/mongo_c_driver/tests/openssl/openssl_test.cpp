// mongo_c_driver-openssl: the same client over TLS. The stand-in server presents a certificate the test makes,
// through the driver's own TLS stream; the client checks it against that certificate and the address.

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <thread>
#include <vector>
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#include <BaseTsd.h>
#ifndef _SSIZE_T_DEFINED
#define _SSIZE_T_DEFINED
typedef SSIZE_T ssize_t;
#endif
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <sys/types.h>
#endif

#include <cstdio>
#include <openssl/pem.h>
#include <openssl/x509v3.h>

import mcpplibs.mwrap.mongo_c_driver;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
// A stand-in for mongod on the loopback address, over the driver's own stream api: it answers the handshake, ping,
// insert and find, and keeps what it was asked.
struct server {
    mongoc_socket_t* listener = nullptr;
    std::uint16_t port = 0;
    std::vector<std::string> commands;
    std::thread thread;

    static constexpr std::int64_t patience = 20 * 1000 * 1000;

    static std::int64_t deadline() { return bson_get_monotonic_time() + patience; }

    bool listen() {
        listener = mongoc_socket_new(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        if (!listener || mongoc_socket_bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof address) ||
            mongoc_socket_listen(listener, 4))
            return false;
        auto length = static_cast<mongoc_socklen_t>(sizeof address);
        if (mongoc_socket_getsockname(listener, reinterpret_cast<sockaddr*>(&address), &length)) return false;
        port = ntohs(address.sin_port);
        return true;
    }

    static bool read(mongoc_stream_t* stream, void* into, std::size_t size) {
        return mongoc_stream_read(stream, into, size, size, static_cast<std::int32_t>(patience / 1000)) ==
               static_cast<ssize_t>(size);
    }

    static std::int32_t int32_at(const std::vector<std::uint8_t>& bytes, std::size_t at) {
        std::int32_t value = 0;
        std::memcpy(&value, bytes.data() + at, 4);
        return value;
    }

    static void put(std::vector<std::uint8_t>& bytes, const void* data, std::size_t size) {
        const auto* from = static_cast<const std::uint8_t*>(data);
        bytes.insert(bytes.end(), from, from + size);
    }

    // Serves one connection until the client closes it.
    void serve(mongoc_stream_t* stream) {
        while (true) {
            std::int32_t header[4];  // length, request id, response to, opcode
            if (!read(stream, header, sizeof header)) return;
            std::vector<std::uint8_t> body(static_cast<std::size_t>(header[0]) - sizeof header);
            if (!read(stream, body.data(), body.size())) return;

            const bool query = header[3] == 2004;  // OP_QUERY, the legacy handshake; else OP_MSG
            std::string name = "hello";
            if (!query) {
                bson_t command;
                bson_iter_t field;
                if (bson_init_static(&command, body.data() + 5, static_cast<std::size_t>(int32_at(body, 5))) &&
                    bson_iter_init(&field, &command) && bson_iter_next(&field))
                    name = bson_iter_key(&field);
            }
            commands.push_back(name);

            const char* json = "{\"ok\": 1}";
            if (name == "hello" || name == "isMaster" || name == "ismaster")
                json = "{\"isWritablePrimary\": true, \"ismaster\": true, \"helloOk\": true, \"minWireVersion\": 0,"
                       " \"maxWireVersion\": 25, \"maxBsonObjectSize\": 16777216, \"maxMessageSizeBytes\": 48000000,"
                       " \"maxWriteBatchSize\": 100000, \"ok\": 1}";
            else if (name == "insert")
                json = "{\"n\": 1, \"ok\": 1}";
            else if (name == "find")
                json = "{\"cursor\": {\"id\": {\"$numberLong\": \"0\"}, \"ns\": \"db.things\", \"firstBatch\":"
                       " [{\"name\": \"stored\", \"size\": 7}]}, \"ok\": 1}";
            bson_error_t error{};
            bson_t* reply = bson_new_from_json(reinterpret_cast<const std::uint8_t*>(json), -1, &error);
            if (!reply) return;

            std::vector<std::uint8_t> out;
            if (query) {
                const std::int32_t flags = 0, from = 0, count = 1;
                const std::int64_t cursor = 0;
                put(out, &flags, 4);
                put(out, &cursor, 8);
                put(out, &from, 4);
                put(out, &count, 4);
            } else {
                const std::uint32_t flags = 0;
                const std::uint8_t kind = 0;
                put(out, &flags, 4);
                put(out, &kind, 1);
            }
            put(out, bson_get_data(reply), reply->len);
            bson_destroy(reply);
            const std::int32_t answer[4] = {static_cast<std::int32_t>(16 + out.size()), 0, header[1], query ? 1 : 2013};
            std::vector<std::uint8_t> message;
            put(message, answer, sizeof answer);
            put(message, out.data(), out.size());
            if (mongoc_stream_write(stream, message.data(), message.size(), 0) !=
                static_cast<ssize_t>(message.size()))
                return;
        }
    }

    // Accepts one connection; `wrap` may put a TLS stream around it.
    template <class Wrap>
    void start(Wrap wrap) {
        thread = std::thread([this, wrap] {
            mongoc_socket_t* accepted = mongoc_socket_accept(listener, deadline());
            if (!accepted) return;
            mongoc_stream_t* stream = wrap(mongoc_stream_socket_new(accepted));
            if (!stream) return;
            serve(stream);
            mongoc_stream_destroy(stream);
        });
    }

    void stop() {
        if (thread.joinable()) thread.join();
        mongoc_socket_destroy(listener);
    }
};

// Insert a document, read one back and ping, as a client of `uri`.
struct answers {
    bool inserted = false;
    bool pinged = false;
    std::string found;
    std::string error;
};

answers talk(mongoc_client_t* client) {
    answers out;
    bson_error_t error{};
    mongoc_collection_t* collection = mongoc_client_get_collection(client, "db", "things");
    bson_t* document = bson_new();
    mcpplibs::mwrap::mongo_c_driver::macros::BSON_APPEND_UTF8(document, "name", "stored");
    out.inserted = mongoc_collection_insert_one(collection, document, nullptr, nullptr, &error);
    if (!out.inserted) out.error = error.message;

    bson_t* filter = bson_new();
    mongoc_cursor_t* cursor = mongoc_collection_find_with_opts(collection, filter, nullptr, nullptr);
    const bson_t* row = nullptr;
    while (mongoc_cursor_next(cursor, &row)) {
        char* json = bson_as_relaxed_extended_json(row, nullptr);
        out.found += json;
        bson_free(json);
    }
    if (mongoc_cursor_error(cursor, &error)) out.error = error.message;

    bson_t* ping = bson_new();
    mcpplibs::mwrap::mongo_c_driver::macros::BSON_APPEND_INT32(ping, "ping", 1);
    out.pinged = mongoc_client_command_simple(client, "admin", ping, nullptr, nullptr, &error);
    if (!out.pinged) out.error = error.message;

    bson_destroy(ping);
    mongoc_cursor_destroy(cursor);
    bson_destroy(filter);
    bson_destroy(document);
    mongoc_collection_destroy(collection);
    return out;
}
}  // namespace

namespace {
// A self-signed certificate for 127.0.0.1: `both` gets the certificate and its key, `authority` the certificate.
bool write_certificate(const char* both, const char* authority) {
    EVP_PKEY* key = EVP_EC_gen("P-256");
    X509* cert = X509_new();
    X509_set_version(cert, 2);
    ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
    X509_gmtime_adj(X509_getm_notBefore(cert), -3600);
    X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
    X509_NAME* subject = X509_get_subject_name(cert);
    X509_NAME_add_entry_by_txt(subject, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("127.0.0.1"), -1,
                               -1, 0);
    X509_set_issuer_name(cert, subject);
    X509_set_pubkey(cert, key);
    X509_EXTENSION* names = X509V3_EXT_conf_nid(nullptr, nullptr, NID_subject_alt_name, "IP:127.0.0.1");
    X509_add_ext(cert, names, -1);
    X509_EXTENSION_free(names);
    bool ok = X509_sign(cert, key, EVP_sha256()) != 0;

    BIO* out = BIO_new_file(both, "w");
    ok = ok && out && PEM_write_bio_X509(out, cert) && PEM_write_bio_PrivateKey(out, key, nullptr, nullptr, 0, nullptr, nullptr);
    BIO_free(out);
    out = BIO_new_file(authority, "w");
    ok = ok && out && PEM_write_bio_X509(out, cert);
    BIO_free(out);
    X509_free(cert);
    EVP_PKEY_free(key);
    return ok;
}
}  // namespace

UTest tls{"a client inserts, finds and pings over TLS", tag{"mongo_c_driver"}, [] {
    const char* both = "mwrap-server.pem";
    const char* authority = "mwrap-ca.pem";
    expect(fatal(write_certificate(both, authority)));
    mongoc_init();
    server mongod;
    expect(fatal(mongod.listen()));
    mongod.start([both](mongoc_stream_t* base) -> mongoc_stream_t* {
        mongoc_ssl_opt_t options{};
        options.pem_file = both;
        options.weak_cert_validation = true;  // the server asks no certificate of the client
        mongoc_stream_t* stream = mongoc_stream_tls_new_with_hostname(base, nullptr, &options, 0);
        if (!stream) {
            mongoc_stream_destroy(base);
            return nullptr;
        }
        bson_error_t error{};
        if (!mongoc_stream_tls_handshake_block(stream, "127.0.0.1", 10000, &error)) {
            mongoc_stream_destroy(stream);
            return nullptr;
        }
        return stream;
    });

    const std::string address = "mongodb://127.0.0.1:" + std::to_string(mongod.port) +
                                "/?connectTimeoutMS=10000&tls=true&tlsCAFile=" + authority;
    mongoc_client_t* client = mongoc_client_new(address.c_str());
    expect(fatal(client != nullptr));
    const answers got = talk(client);
    mongoc_client_destroy(client);
    mongod.stop();
    ::remove(both);
    ::remove(authority);

    expect(got.inserted) << got.error;
    expect(got.pinged) << got.error;
    expect(eq(got.found, std::string(R"({ "name" : "stored", "size" : 7 })")));
}};
