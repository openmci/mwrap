// libpqxx against a mock server on loopback (mock_server.hpp): the connection, transactions, results, parameters and
// errors; and the parts that need no server, the string conversions, arrays, ranges and the exceptions.
#include "mock_server.hpp"

import std;
import mcpplibs.mwrap.libpqxx;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

mock::Answer respond(const std::string& query, const std::vector<std::string>& parameters) {
    constexpr int int4 = 23, text = 25;
    if (query == "SELECT id, name FROM people ORDER BY id")
        return {{{"id", int4}, {"name", text}},
                {{{"1"}, {"Ada"}}, {{"2"}, std::nullopt}},
                "SELECT 2",
                {},
                {}};
    if (query == "SELECT $1::int + 1, $2")
        return {{{"next", int4}, {"echo", text}},
                {{{std::to_string(std::stoi(parameters.at(0)) + 1)}, {parameters.at(1)}}},
                "SELECT 1",
                {},
                {}};
    if (query == "UPDATE people SET name = 'x'") return {{}, {}, "UPDATE 2", {}, {}};
    if (query == "SELECT * FROM nothing") return {{}, {}, "", "42P01", "relation \"nothing\" does not exist"};
    return {{}, {}, "", "42601", "unexpected query: " + query};
}

}  // namespace

// The message of the pqxx::conversion_error that `attempt` throws; empty if it throws none.
template<typename F> std::string conversion_message(F&& attempt) {
    try {
        attempt();
    } catch (const pqxx::conversion_error& error) {
        return error.what();
    }
    return {};
}

UTest version{"the library's version", tag{"api"}, [] {
    expect(eq(pqxx::version, std::string_view("8.0.2")));
    expect(eq(pqxx::version_major, 8));
    expect(eq(mcpplibs::mwrap::libpqxx::oid_none, pqxx::oid{0}));
}};

UTest conversions{"values convert to and from SQL text", tag{"api"}, [] {
    expect(eq(pqxx::to_string(42), std::string("42")));
    expect(eq(pqxx::from_string<int>("-7"), -7));
    expect(eq(pqxx::from_string<double>("2.5"), 2.5));
    expect(eq(pqxx::from_string<bool>("t"), true));
    expect(throws<pqxx::conversion_error>([] { (void)pqxx::from_string<int>("seven"); }));
    expect(conversion_message([] { (void)pqxx::from_string<std::int16_t>("100000"); }).contains("out of range"));
    const std::vector<int> numbers{1, 2, 3};
    expect(eq(pqxx::to_string(numbers), std::string("{1,2,3}")));
    const std::optional<int> nothing;
    expect(pqxx::is_null(nothing));
}};

UTest ranges{"ranges parse and print", tag{"api"}, [] {
    const auto range = pqxx::from_string<pqxx::range<int>>("[1,10)");
    expect(range.contains(1));
    expect(!range.contains(10));
    expect(eq(pqxx::to_string(range), std::string("[1,10)")));
}};

UTest session{"a session with the server: transactions, results, parameters and errors", tag{"api"}, [] {
    mock::Server server(respond);
    {
        pqxx::connection connection(server.connection_string());
        expect(connection.is_open());
        expect(eq(connection.server_version(), 170002));
        expect(eq(connection.protocol_version(), 3));
        expect(eq(std::string(connection.dbname()), std::string("testdb")));
        expect(eq(std::string(connection.username()), std::string("tester")));
        expect(eq(std::string(connection.port()), std::to_string(server.port())));
        expect(eq(connection.quote_name("odd \"name"), std::string("\"odd \"\"name\"")));
        expect(eq(connection.quote("it's"), std::string("'it''s'")));

        {
            pqxx::work transaction(connection);
            const pqxx::result people = transaction.exec("SELECT id, name FROM people ORDER BY id");
            expect(eq(people.size(), 2));
            expect(eq(people.columns(), 2));
            expect(eq(std::string(people.column_name(1)), std::string("name")));
            expect(eq(people[0]["id"].as<int>(), 1));
            expect(eq(people[0]["name"].as<std::string>(), std::string("Ada")));
            expect(people[1]["name"].is_null());
            expect(eq(people[1]["name"].as<std::string>("nobody"), std::string("nobody")));
            expect(conversion_message([&] { (void)people[1]["name"].as<std::string>(); }).contains("SQL null"));

            const auto [next, echo] =
                transaction.exec("SELECT $1::int + 1, $2", pqxx::params{41, "abc"}).one_row().as<int, std::string>();
            expect(eq(next, 42));
            expect(eq(echo, std::string("abc")));

            expect(eq(transaction.exec("UPDATE people SET name = 'x'").affected_rows(), 2));
            transaction.commit();
        }
        {
            pqxx::work transaction(connection);
            std::string state;
            try {
                transaction.exec("SELECT * FROM nothing");
            } catch (const pqxx::undefined_table& error) {
                state = error.sqlstate();
                expect(contains(std::string_view(error.what()), "does not exist"));
            }
            expect(eq(state, std::string("42P01")));
        }
    }
    const std::vector<std::string> queries = server.queries();
    expect(fatal(ge(queries.size(), 6uz)));
    expect(eq(queries[0], std::string("BEGIN")));
    expect(eq(queries[4], std::string("COMMIT")));
}};

UTest no_server{"a connection that cannot be made throws broken_connection", tag{"api"}, [] {
    expect(throws<pqxx::broken_connection>(
        [] { pqxx::connection connection("host=127.0.0.1 port=1 connect_timeout=5 sslmode=disable"); }));
}};
