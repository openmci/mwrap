// MariaDB Connector/C through the module: a client of a stand-in server on the loopback address that inserts,
// selects, gets an error and pings; escaping, the plugins built in and the macros.

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <thread>
#include <vector>
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#endif

import mcpplibs.mwrap.mariadb_connector_c;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::mariadb_connector_c::macros;

static_assert(macros::MARIADB_PACKAGE_VERSION_ID == 30411 && macros::MYSQL_VERSION_ID == 100808);
static_assert(macros::IS_MYSQL_ERROR(macros::CR_CONNECTION_ERROR) && macros::IS_NUM(MYSQL_TYPE_LONG));

namespace {
#ifdef _WIN32
using socket_t = SOCKET;
using length_t = int;
void close_socket(socket_t s) { closesocket(s); }
#else
using socket_t = int;
using length_t = socklen_t;
void close_socket(socket_t s) { ::close(s); }
#endif

using bytes = std::vector<std::uint8_t>;

void put_int(bytes& out, std::uint64_t value, int size) {
    for (int i = 0; i < size; ++i) out.push_back(static_cast<std::uint8_t>(value >> (8 * i)));
}

void put_text(bytes& out, const std::string& text) { out.insert(out.end(), text.begin(), text.end()); }

void put_counted(bytes& out, const std::string& text) {  // a length-encoded string below 251 bytes
    put_int(out, text.size(), 1);
    put_text(out, text);
}

// The bytes of one client connection; the TLS test reads and writes them through its session.
struct channel {
    socket_t socket{};

    virtual ~channel() = default;
    virtual int receive(std::uint8_t* into, int size) {
        return static_cast<int>(recv(socket, reinterpret_cast<char*>(into), size, 0));
    }
    virtual int deliver(const std::uint8_t* from, int size) {
        return static_cast<int>(send(socket, reinterpret_cast<const char*>(from), size, 0));
    }

    bool read(std::uint8_t* into, std::size_t size) {
        for (std::size_t done = 0; done < size;) {
            const int got = receive(into + done, static_cast<int>(size - done));
            if (got <= 0) return false;
            done += static_cast<std::size_t>(got);
        }
        return true;
    }

    bool packet(bytes& payload, std::uint8_t& sequence) {
        std::uint8_t head[4];
        if (!read(head, 4)) return false;
        sequence = head[3];
        payload.resize(head[0] | head[1] << 8 | head[2] << 16);
        return read(payload.data(), payload.size());
    }

    void write(const bytes& payload, std::uint8_t sequence) {
        bytes out;
        put_int(out, payload.size(), 3);
        out.push_back(sequence);
        out.insert(out.end(), payload.begin(), payload.end());
        deliver(out.data(), static_cast<int>(out.size()));
    }
};

// The greeting of a MariaDB 11 server that asks for mysql_native_password; `tls` offers TLS.
bytes greeting(bool tls) {
    bytes out{10};
    put_text(out, std::string("11.4.0-MariaDB\0", 15));
    put_int(out, 7, 4);  // the thread id
    put_text(out, std::string("abcdefgh\0", 9));
    put_int(out, 0xA209 | (tls ? 0x0800 : 0), 2);  // database, protocol 4.1, transactions, secure connection
    put_int(out, 45, 1);                           // utf8mb4_general_ci
    put_int(out, 2, 2);                            // autocommit
    put_int(out, 0x0008, 2);                       // plugin auth
    put_int(out, 21, 1);
    put_int(out, 0, 6);
    put_int(out, 0, 4);
    put_text(out, std::string("ijklmnopqrst\0", 13));
    put_text(out, std::string("mysql_native_password\0", 22));
    return out;
}

bytes ok(int affected) { return bytes{0, static_cast<std::uint8_t>(affected), 0, 2, 0, 0, 0}; }

bytes end_of_rows() { return bytes{0xfe, 0, 0, 2, 0}; }

bytes column(const std::string& name, int type) {
    bytes out;
    for (const std::string& part : {std::string("def"), std::string("db"), std::string("things"),
                                    std::string("things"), name, name})
        put_counted(out, part);
    put_int(out, 0x0c, 1);
    put_int(out, 45, 2);
    put_int(out, 64, 4);
    put_int(out, static_cast<std::uint64_t>(type), 1);
    put_int(out, 0, 2);
    put_int(out, 0, 1);
    put_int(out, 0, 2);
    return out;
}

// Answers the commands of an authenticated client until it quits.
void serve(channel& link, std::vector<std::string>& queries) {
    bytes command;
    std::uint8_t sequence = 0;
    while (link.packet(command, sequence) && !command.empty()) {
        if (command[0] == 1) return;  // COM_QUIT
        if (command[0] == 14) {       // COM_PING
            link.write(ok(0), 1);
            continue;
        }
        const std::string text(command.begin() + 1, command.end());
        queries.push_back(text);
        if (command[0] == 3 && text.starts_with("insert")) {
            link.write(ok(1), 1);
        } else if (command[0] == 3 && text.starts_with("select")) {
            link.write(bytes{2}, 1);
            link.write(column("name", 253), 2);  // VAR_STRING
            link.write(column("size", 3), 3);    // LONG
            link.write(end_of_rows(), 4);
            bytes row;
            put_counted(row, "stored");
            put_counted(row, "7");
            link.write(row, 5);
            link.write(end_of_rows(), 6);
        } else {
            bytes error{0xff};
            put_int(error, 1064, 2);
            put_text(error, "#42000the stand-in knows insert and select");
            link.write(error, 1);
        }
    }
}

// A listener on an ephemeral port of the loopback address. Call mysql_library_init first (Windows' sockets).
struct listener {
    socket_t socket{};
    unsigned int port = 0;

    bool open() {
        socket = ::socket(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        length_t length = sizeof address;
        if (bind(socket, reinterpret_cast<sockaddr*>(&address), sizeof address) != 0 || listen(socket, 4) != 0 ||
            getsockname(socket, reinterpret_cast<sockaddr*>(&address), &length) != 0)
            return false;
        port = ntohs(address.sin_port);
        return true;
    }

    ~listener() { close_socket(socket); }
};

struct answers {
    unsigned long long inserted = 0;
    std::string columns;
    std::string row;
    unsigned int failure = 0;
    std::string state;
    bool pinged = false;
    std::string error;
};

answers talk(MYSQL* mysql) {
    answers out;
    if (mysql_query(mysql, "insert into things values ('stored', 7)") == 0) out.inserted = mysql_affected_rows(mysql);
    else out.error = mysql_error(mysql);
    if (mysql_query(mysql, "select name, size from things") == 0) {
        MYSQL_RES* result = mysql_store_result(mysql);
        if (result) {
            const MYSQL_FIELD* fields = mysql_fetch_fields(result);
            for (unsigned int i = 0; i < mysql_num_fields(result); ++i) out.columns += std::string(fields[i].name) + ";";
            while (MYSQL_ROW row = mysql_fetch_row(result)) out.row += std::string(row[0]) + "=" + row[1];
            mysql_free_result(result);
        }
    } else out.error = mysql_error(mysql);
    if (mysql_query(mysql, "drop table things") != 0) {
        out.failure = mysql_errno(mysql);
        out.state = mysql_sqlstate(mysql);
    }
    out.pinged = mysql_ping(mysql) == 0;
    return out;
}
}  // namespace

UTest client{"a client inserts, selects and pings", tag{"mariadb_connector_c"}, [] {
    expect(eq(mysql_server_init(0, nullptr, nullptr), 0));
    listener server;
    expect(fatal(server.open()));
    std::vector<std::string> queries;
    std::thread thread([&] {
        channel link;
        link.socket = accept(server.socket, nullptr, nullptr);
        link.write(greeting(false), 0);
        bytes response;
        std::uint8_t sequence = 0;
        if (link.packet(response, sequence)) {
            link.write(ok(0), static_cast<std::uint8_t>(sequence + 1));
            serve(link, queries);
        }
        close_socket(link.socket);
    });

    MYSQL* mysql = mysql_init(nullptr);
    expect(fatal(mysql != nullptr));
    const my_bool off = 0;
    const unsigned int seconds = 10;
    mysql_options(mysql, MYSQL_OPT_SSL_VERIFY_SERVER_CERT, &off);
    mysql_options(mysql, MYSQL_OPT_CONNECT_TIMEOUT, &seconds);
    mysql_options(mysql, MYSQL_OPT_READ_TIMEOUT, &seconds);
    MYSQL* connected = mysql_real_connect(mysql, "127.0.0.1", "user", "secret", "db", server.port, nullptr, 0);
    expect(connected != nullptr) << mysql_error(mysql);
    answers got;
    if (connected) got = talk(mysql);
    const std::string version = connected ? mysql_get_server_info(mysql) : "";
    mysql_close(mysql);
    thread.join();

    expect(eq(version, std::string("11.4.0-MariaDB")));
    expect(eq(got.inserted, 1ull)) << got.error;
    expect(eq(got.columns, std::string("name;size;")));
    expect(eq(got.row, std::string("stored=7")));
    expect(eq(got.failure, 1064u));
    expect(eq(got.state, std::string("42000")));
    expect(got.pinged);
    expect(eq(queries.size(), 3u));
}};

UTest library{"version, escaping, plugins and error texts", tag{"mariadb_connector_c"}, [] {
    expect(eq(std::string(mysql_get_client_info()), std::string("3.4.11")));
    MYSQL* mysql = mysql_init(nullptr);
    expect(fatal(mysql != nullptr));
    char escaped[32]{};
    mysql_real_escape_string(mysql, escaped, "it's", 4);
    expect(eq(std::string(escaped), std::string("it\\'s")));
    const int authentication = 2;  // MYSQL_CLIENT_AUTHENTICATION_PLUGIN, of <mysql/client_plugin.h>
    for (const char* plugin : {"mysql_native_password", "caching_sha2_password", "sha256_password",
                               "client_ed25519", "parsec", "dialog", "mysql_clear_password"})
        expect(mysql_client_find_plugin(mysql, plugin, authentication) != nullptr)
            << plugin << mysql_error(mysql);
    expect(std::string(macros::ER(macros::CR_SERVER_GONE_ERROR)).size() > 0u);
    mysql_close(mysql);
}};
