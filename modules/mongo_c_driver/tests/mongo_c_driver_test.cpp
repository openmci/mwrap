// mongo-c-driver through the module: BSON built, printed, parsed and walked, URIs, and a client that inserts,
// finds and pings against a stand-in server on the loopback address.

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

#include <mwrap/mongo_c_driver/macros.hpp>

import mcpplibs.mwrap.mongo_c_driver;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::mongo_c_driver::macros;
namespace adapters = mcpplibs::mwrap::mongo_c_driver;

static_assert(macros::MONGOC_MAJOR_VERSION == 2 && macros::BSON_MINOR_VERSION == 6);
static_assert(macros::MONGOC_CHECK_VERSION(2, 6, 1) && !macros::BSON_CHECK_VERSION(3, 0, 0));
static_assert(macros::BSON_UINT16_TO_BE(0x1234) == 0x3412 && macros::BSON_UINT32_TO_LE(5) == 5);
static_assert(macros::BSON_UINT64_SWAP_LE_BE(0x0102030405060708ULL) == 0x0807060504030201ULL);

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

UTest documents{"a document through the appends, JSON and the iterator", tag{"mongo_c_driver"}, [] {
    bson_t* document = bson_new();
    expect(macros::BSON_APPEND_UTF8(document, "name", "mwrap"));
    expect(macros::BSON_APPEND_INT32(document, "size", 7));
    bson_t child;
    expect(macros::BSON_APPEND_DOCUMENT_BEGIN(document, "nested", &child));
    expect(macros::BSON_APPEND_BOOL(&child, "yes", true));
    expect(bson_append_document_end(document, &child));

    char* json = bson_as_relaxed_extended_json(document, nullptr);
    expect(eq(std::string(json), std::string(R"({ "name" : "mwrap", "size" : 7, "nested" : { "yes" : true } })")));
    bson_error_t error{};
    bson_t* again = bson_new_from_json(reinterpret_cast<const std::uint8_t*>(json), -1, &error);
    expect(fatal(again != nullptr)) << error.message;
    expect(bson_equal(document, again));

    bson_iter_t field;
    expect(fatal(bson_iter_init_find(&field, again, "size")));
    expect(macros::BSON_ITER_HOLDS_INT32(&field) && macros::BSON_ITER_HOLDS_NUMBER(&field));
    expect(macros::BSON_ITER_IS_KEY(&field, "size"));
    expect(eq(adapters::bson_iter_int32_unsafe(&field), 7));
    expect(!macros::bson_empty(again));

    bson_free(json);
    bson_destroy(again);
    bson_destroy(document);
}};

UTest bcon{"BCON builds and extracts a document", tag{"mongo_c_driver"}, [] {
    bson_t* document = BCON_NEW("name", BCON_UTF8("mwrap"), "list", "[", BCON_INT32(1), BCON_INT32(2), "]",
                                "none", BCON_NULL);
    const char* name = nullptr;
    expect(fatal(BCON_EXTRACT(document, "name", BCONE_UTF8(name))));
    expect(eq(std::string(name), std::string("mwrap")));
    expect(eq(bson_count_keys(document), 3u));
    BCON_APPEND(document, "more", BCON_BOOL(true));
    expect(eq(bson_count_keys(document), 4u));
    bson_destroy(document);
}};

UTest uri{"a connection string", tag{"mongo_c_driver"}, [] {
    bson_error_t error{};
    mongoc_uri_t* uri = mongoc_uri_new_with_error(
        "mongodb://db.example:27018/things?appName=mwrap&compressors=zstd,zlib&replicaSet=set", &error);
    expect(fatal(uri != nullptr)) << error.message;
    expect(eq(std::string(mongoc_uri_get_database(uri)), std::string("things")));
    expect(eq(static_cast<int>(mongoc_uri_get_hosts(uri)->port), 27018));
    expect(eq(std::string(mongoc_uri_get_replica_set(uri)), std::string("set")));
    const bson_t* compressors = mongoc_uri_get_compressors(uri);
    expect(eq(bson_count_keys(compressors), 2u));
    mongoc_uri_destroy(uri);
    expect(mongoc_uri_new_with_error("http://no", &error) == nullptr);
}};

UTest client{"a client inserts, finds and pings", tag{"mongo_c_driver"}, [] {
    mongoc_init();
    server mongod;
    expect(fatal(mongod.listen()));
    mongod.start([](mongoc_stream_t* stream) { return stream; });

    const std::string address = "mongodb://127.0.0.1:" + std::to_string(mongod.port) + "/?connectTimeoutMS=10000";
    mongoc_client_t* client = mongoc_client_new(address.c_str());
    expect(fatal(client != nullptr));
    const answers got = talk(client);
    mongoc_client_destroy(client);
    mongod.stop();

    expect(got.inserted) << got.error;
    expect(got.pinged) << got.error;
    expect(eq(got.found, std::string(R"({ "name" : "stored", "size" : 7 })")));
    expect(mongod.commands.size() >= 4u);
}};
