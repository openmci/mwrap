// Routing, JSON, templates and multipart without a socket: the app answers requests handed to it.
#include <mwrap/crow/macros.hpp>

import std;
import mcpplibs.mwrap.crow;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::crow::macros;

static_assert(macros::CROW_LOG_LEVEL == 1 && std::string_view(macros::CROW_STATIC_ENDPOINT) == "/static/<path>");
static_assert("POST"_method == crow::HTTPMethod::Post && method_from_string("GET") == crow::HTTPMethod::Get);

namespace {
crow::response ask(crow::SimpleApp& app, crow::HTTPMethod method, std::string url, std::string body = {}) {
    crow::request request;
    request.method = method;
    request.url = std::move(url);
    request.body = std::move(body);
    crow::response response;
    app.handle_full(request, response);
    return response;
}
}  // namespace

UTest routes{"CROW_ROUTE takes typed parameters and methods", tag{"crow"}, [] {
    crow::SimpleApp app;
    app.loglevel(crow::LogLevel::Warning);
    CROW_ROUTE(app, "/hello")([] { return "hello"; });
    CROW_ROUTE(app, "/add/<int>/<int>")([](int a, int b) { return std::to_string(a + b); });
    CROW_ROUTE(app, "/name/<string>")([](const std::string& name) { return crow::response(201, "hi " + name); });
    CROW_ROUTE(app, "/sum").methods("POST"_method)([](const crow::request& request) {
        const crow::json::rvalue in = crow::json::load(request.body);
        if (!in) return crow::response(crow::status::BAD_REQUEST);
        crow::json::wvalue out;
        out["sum"] = in["a"].i() + in["b"].i();
        return crow::response(out);
    });
    crow::Blueprint api("api");
    CROW_BP_ROUTE(api, "/version")([] { return std::string("1"); });
    app.register_blueprint(api);
    CROW_CATCHALL_ROUTE(app)([] { return crow::response(404, "nothing here"); });
    app.validate();

    expect(eq(ask(app, crow::HTTPMethod::Get, "/hello").body, "hello"));
    expect(eq(ask(app, crow::HTTPMethod::Get, "/add/40/2").body, "42"));
    const crow::response named = ask(app, crow::HTTPMethod::Get, "/name/ada");
    expect(eq(named.code, 201) and eq(named.body, "hi ada"));
    crow::response sum = ask(app, crow::HTTPMethod::Post, "/sum", R"({"a":2,"b":3})");
    expect(eq(sum.code, 200) and eq(sum.body, R"({"sum":5})"));
    expect(eq(sum.get_header_value("Content-Type"), "application/json"));
    expect(eq(ask(app, crow::HTTPMethod::Post, "/sum", "not json").code, 400));
    // The catch-all also answers a method that no rule of the URL takes.
    expect(eq(ask(app, crow::HTTPMethod::Get, "/sum").body, "nothing here"));
    expect(eq(ask(app, crow::HTTPMethod::Get, "/api/version").body, "1"));
    expect(eq(ask(app, crow::HTTPMethod::Get, "/absent").body, "nothing here"));
}};

UTest namespace_names{"constants and helpers of the headers' namespaces", tag{"crow"}, [] {
    static_assert(crow::INVALID_BP_ID == std::numeric_limits<std::size_t>::max());
    static_assert(crow::RULE_SPECIAL_REDIRECT_SLASH == 1);
    expect(eq(std::string_view(crow::VERSION), "master"));
    expect(eq(crow::mime_types.at("json"), "application/json"));
    expect(eq(crow::crlfcrlf, std::string{crow::cr, crow::lf, crow::cr, crow::lf}));
    expect(eq(crow::crlf + crow::multipart::dd, "\r\n--"));
    expect(eq(std::string_view(crow::method_strings[static_cast<int>(crow::HTTPMethod::Post)]), "POST"));
    expect(eq(crow::utility::lexical_cast<int>("42x", 2), 42));
    expect(eq(crow::utility::lexical_cast<std::string>(7), "7"));
    expect(eq(crow::utility::base64encode("mwrap", 5), "bXdyYXA="));
    expect(eq(crow::utility::base64decode("bXdyYXA="), "mwrap"));
    std::string name = "CON.txt";
    crow::utility::sanitize_filename(name);
    expect(eq(name, "_.txt"));
    expect(eq(crow::utility::trim("  crow "), "crow"));
    expect(eq(crow::utility::split("a,b,c", ",").size(), 3uz));
    // join_path is std::filesystem's: the separator is the platform's.
    expect(eq(crow::utility::join_path("static", "a.css"), (std::filesystem::path("static") / "a.css").string()));
    const std::string_view text = "key=value", marks = "=&";
    expect(eq(crow::utility::find_first_of(text.begin(), text.end(), marks.begin(), marks.end()) - text.begin(), 3));
}};

UTest formats{"JSON values, a mustache template, a query string and a multipart body", tag{"crow"}, [] {
    crow::json::wvalue value;
    value["name"] = "crow";
    value["list"] = std::vector<int>{1, 2, 3};
    const crow::json::rvalue read = crow::json::load(value.dump());
    expect(fatal(static_cast<bool>(read)));
    expect(eq(std::string(read["name"].s()), "crow") and eq(read["list"].size(), 3uz));
    expect(read["list"][2].i() == 3);

    auto page = crow::mustache::compile("Hello {{name}}{{#list}} {{.}}{{/list}}");
    crow::mustache::context context = read;
    expect(eq(page.render_string(context), "Hello crow 1 2 3"));

    const crow::query_string query("/path?key=a%20b&n=7");
    expect(eq(std::string_view(query.get("key")), "a b") and eq(std::string_view(query.get("n")), "7"));

    crow::request request;
    request.headers.emplace("Content-Type", "multipart/form-data; boundary=XX");
    request.body = "--XX\r\nContent-Disposition: form-data; name=\"field\"\r\n\r\nvalue\r\n--XX--\r\n";
    crow::multipart::message message(request);
    expect(fatal(eq(message.parts.size(), 1uz)));
    expect(eq(message.get_part_by_name("field").body, "value"));

}};
