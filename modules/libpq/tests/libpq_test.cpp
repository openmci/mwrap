            // libpq through the module: connection strings, escaping, and sessions over the loopback address with a
            // server that this test plays itself, which checks the MD5 password with libpq's own function.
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
            #include <string>
            #include <string_view>
            #include <thread>

            import mcpplibs.mwrap.libpq;
            import mcpplibs.mtest;

            using namespace mcpplibs::mtest;
            namespace macros = mcpplibs::mwrap::libpq::macros;

            static_assert(macros::PG_DIAG_SQLSTATE == 'C' && macros::PG_DIAG_SEVERITY == 'S');
            static_assert(macros::InvalidOid == 0 && macros::INV_READ == 0x40000);
            static_assert(macros::LIBPQ_HAS_PIPELINING == 1 && macros::PQ_QUERY_PARAM_MAX_LIMIT == 65535);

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

            // The server's side of one session: an MD5 login, then queries of both protocols until the client leaves.
            struct server {
                int port{};
                socket_type listener = listen_loopback(port);
                std::string log;
                std::thread thread;

                server() {
                    thread = std::thread([this] { serve(); });
                }
                ~server() {
                    if (thread.joinable()) thread.join();
                    close_socket(listener);
                }

                socket_type client{};
                bool read_exact(std::string& out, std::size_t size) {
                    out.resize(size);
                    for (std::size_t done = 0; done < size;) {
                        const auto n = recv(client, out.data() + done, static_cast<int>(size - done), 0);
                        if (n <= 0) return false;
                        done += static_cast<std::size_t>(n);
                    }
                    return true;
                }
                void write_all(const std::string& bytes) {
                    send(client, bytes.data(), static_cast<int>(bytes.size()), 0);
                }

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
                    session();
                    close_socket(client);
                }
                void session() {
                    const std::string parameters = startup();
                    if (parameters.size() < 4 || get32(parameters, 0) >> 16 != 3) return;
                    log += parameters.find(std::string("database\0shop", 13)) != std::string::npos ? "db=shop " : "";
                    std::string salt_request;
                    put32(salt_request, 5);
                    send_bytes(message('R', salt_request + "salt"));
                    char type = 0;
                    std::string body;
                    if (!receive(type, body) || type != 'p') return;
                    // md5(md5(password + user) + salt), both computed by libpq
                    char* stored = PQencryptPassword("secret", "tester");
                    char* expected = PQencryptPassword(stored + 3, "salt");
                    const bool right = body == text_field(expected);
                    PQfreemem(stored);
                    PQfreemem(expected);
                    log += right ? "password-ok " : "password-wrong ";
                    if (!right) {
                        send_bytes(message('E', text_field("SFATAL") + text_field("C28P01") + text_field("Mpassword authentication failed") + '\0'));
                        return;
                    }
                    std::string ok;
                    put32(ok, 0);
                    std::string key;
                    put32(key, 4242);
                    put32(key, 1234);
                    send_bytes(message('R', ok) + message('S', text_field("server_version") + text_field("19.0")) +
                               message('S', text_field("client_encoding") + text_field("UTF8")) +
                               message('S', text_field("standard_conforming_strings") + text_field("on")) +
                               message('K', key) + ready());

                    std::string statement, parameter;
                    while (receive(type, body) && type != 'X') {
                        if (type == 'Q') {
                            const std::string query = body.substr(0, body.size() - 1);
                            if (query == "select oops") {
                                send_bytes(message('E', text_field("SERROR") + text_field("VERROR") + text_field("C42703") +
                                                            text_field("Mcolumn \"oops\" does not exist") + '\0') + ready());
                            } else if (query == "listen jobs") {
                                std::string note;
                                put32(note, 4242);
                                send_bytes(message('N', text_field("SNOTICE") + text_field("Mlistening") + '\0') + complete("LISTEN") +
                                           message('A', note + text_field("jobs") + text_field("42")) + ready());
                            } else {
                                send_bytes(row_description("answer") + data_row("forty-two") + data_row("43") +
                                           complete("SELECT 2") + ready());
                            }
                        } else if (type == 'P') {
                            statement = body.substr(1, body.find('\0', 1) - 1);
                            send_bytes(message('1', ""));
                        } else if (type == 'B') {
                            // portal, statement, format codes, one parameter: its length and bytes
                            std::size_t at = body.find('\0') + 1;
                            at = body.find('\0', at) + 1;
                            const auto formats = static_cast<unsigned char>(body[at + 1]);
                            at += 2 + 2 * formats + 2;
                            parameter = body.substr(at + 4, get32(body, at));
                            send_bytes(message('2', ""));
                        } else if (type == 'D') {
                            send_bytes(row_description("echo"));
                        } else if (type == 'E') {
                            send_bytes(data_row(statement + " <- " + parameter) + complete("SELECT 1"));
                        } else if (type == 'S') {
                            send_bytes(ready());
                        }
                    }
                    log += type == 'X' ? "terminated" : "dropped";
                }
            };

            std::string conninfo(int port, const char* password) {
                return "host=127.0.0.1 port=" + std::to_string(port) + " dbname=shop user=tester password=" + password +
                       " sslmode=disable gssencmode=disable connect_timeout=10";
            }

            }  // namespace

            UTest version{"the version, defaults and connection strings", tag{"api"}, [] {
                expect(eq(PQlibVersion(), 190000));
                expect(PQisthreadsafe() == 1);
                expect(PQsslAttribute(nullptr, "library") == nullptr);  // TLS is the sub-feature libpq-openssl
                char* error = nullptr;
                PQconninfoOption* options = PQconninfoParse("postgresql://ann:pw@db.example:6000/shop?application_name=t", &error);
                expect(fatal(options != nullptr));
                std::string seen;
                for (PQconninfoOption* option = options; option->keyword; ++option)
                    if (option->val) seen += std::string(option->keyword) + "=" + option->val + ";";
                for (const char* part : {"user=ann;", "password=pw;", "host=db.example;", "port=6000;", "dbname=shop;", "application_name=t;"})
                    expect(seen.find(part) != std::string::npos) << seen;
                PQconninfoFree(options);
                expect(PQconninfoParse("nonsense", &error) == nullptr);
                expect(fatal(error != nullptr));
                expect(std::string_view{error}.find("nonsense") != std::string_view::npos) << error;
                PQfreemem(error);
                expect(eq(PQmblen("\xc3\xa9", pg_char_to_encoding("UTF8")), 2));
                expect(std::string_view{pg_encoding_to_char(pg_char_to_encoding("utf-8"))} == "UTF8");
                expect(eq(macros::atooid("16384"), Oid{16384}));
            }};

            UTest bytea{"the text forms of binary data are read", tag{"api"}, [] {
                const std::string_view data("\x00\x01'\\\xff", 5);
                for (const char* form : {"\\x0001275cff", "\\000\\001'\\\\\\377"}) {
                    std::size_t length = 0;
                    unsigned char* back = PQunescapeBytea(reinterpret_cast<const unsigned char*>(form), &length);
                    expect(fatal(back != nullptr));
                    expect(std::string_view(reinterpret_cast<char*>(back), length) == data) << form;
                    PQfreemem(back);
                }
            }};

            UTest session{"log in, query, prepared parameters, errors and notifications over loopback", tag{"api"}, [] {
                server fake;
                PGconn* connection = PQconnectdb(conninfo(fake.port, "secret").c_str());
                expect(fatal(PQstatus(connection) == CONNECTION_OK)) << PQerrorMessage(connection);
                expect(eq(PQserverVersion(connection), 190000));
                expect(eq(PQbackendPID(connection), 4242));
                expect(std::string_view{PQdb(connection)} == "shop");

                PGresult* result = PQexec(connection, "select answer");
                expect(fatal(PQresultStatus(result) == PGRES_TUPLES_OK)) << PQerrorMessage(connection);
                expect(eq(PQntuples(result), 2));
                expect(eq(PQnfields(result), 1));
                expect(std::string_view{PQfname(result, 0)} == "answer");
                expect(std::string_view{PQgetvalue(result, 0, 0)} == "forty-two");
                expect(std::string_view{PQcmdStatus(result)} == "SELECT 2");
                PQclear(result);

                const char* values[] = {"O'Brien"};
                result = PQexecParams(connection, "select $1", 1, nullptr, values, nullptr, nullptr, 0);
                expect(fatal(PQresultStatus(result) == PGRES_TUPLES_OK)) << PQerrorMessage(connection);
                expect(std::string_view{PQgetvalue(result, 0, 0)} == "select $1 <- O'Brien") << PQgetvalue(result, 0, 0);
                PQclear(result);

                char* literal = PQescapeLiteral(connection, values[0], 7);
                expect(std::string_view{literal} == "'O''Brien'") << literal;
                PQfreemem(literal);

                const unsigned char data[] = {0, 1, '\'', '\\', 255};
                std::size_t escaped_length = 0;
                unsigned char* escaped = PQescapeByteaConn(connection, data, sizeof(data), &escaped_length);
                expect(fatal(escaped != nullptr));
                expect(std::string_view(reinterpret_cast<char*>(escaped)) == "\\x0001275cff") << escaped;
                PQfreemem(escaped);

                result = PQexec(connection, "select oops");
                expect(PQresultStatus(result) == PGRES_FATAL_ERROR);
                expect(std::string_view{PQresultErrorField(result, macros::PG_DIAG_SQLSTATE)} == "42703");
                PQclear(result);

                std::string notice;
                PQsetNoticeProcessor(connection, [](void* out, const char* text) { *static_cast<std::string*>(out) += text; }, &notice);
                expect(eq(PQsendQuery(connection, "listen jobs"), 1));
                while ((result = PQgetResult(connection)) != nullptr) {
                    expect(PQresultStatus(result) == PGRES_COMMAND_OK);
                    PQclear(result);
                }
                expect(notice.find("listening") != std::string::npos) << notice;
                PGnotify* notify = PQnotifies(connection);
                expect(fatal(notify != nullptr));
                expect(std::string_view{notify->relname} == "jobs" && std::string_view{notify->extra} == "42");
                macros::PQfreeNotify(notify);

                PQfinish(connection);
                fake.thread.join();
                expect(fake.log == "db=shop password-ok terminated") << fake.log;
            }};

            UTest refused{"a wrong password is refused, and no server is noticed", tag{"api"}, [] {
                int port = 0;
                {
                    server fake;
                    port = fake.port;
                    PGconn* connection = PQconnectdb(conninfo(fake.port, "wrong").c_str());
                    expect(PQstatus(connection) == CONNECTION_BAD);
                    expect(std::string_view{PQerrorMessage(connection)}.find("password authentication failed") != std::string_view::npos)
                        << PQerrorMessage(connection);
                    PQfinish(connection);
                }
                expect(eq(static_cast<int>(PQping(conninfo(port, "secret").c_str())), static_cast<int>(PQPING_NO_RESPONSE)));
            }};
