// The parsers a handler uses on what it receives.
import std;
import mcpplibs.mwrap.uwebsockets;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest multipart{"a multipart body splits into its parts", tag{"uwebsockets"}, [] {
    std::string body =
        "--XX\r\nContent-Disposition: form-data; name=\"a\"\r\n\r\nfirst\r\n"
        "--XX\r\nContent-Disposition: form-data; name=\"b\"; filename=\"f.txt\"\r\n\r\nsecond\r\n"
        "--XX--\r\n";
    uWS::MultipartParser parser("multipart/form-data; boundary=XX");
    expect(fatal(parser.isValid()));
    parser.setBody(body);
    std::pair<std::string_view, std::string_view> headers[mcpplibs::mwrap::uwebsockets::macros::MAX_HEADERS];
    std::vector<std::string> parts, names;
    while (std::optional<std::string_view> part = parser.getNextPart(headers)) {
        parts.emplace_back(*part);
        uWS::ParameterParser disposition(headers[0].second);
        for (auto pair = disposition.getKeyValue(); !pair.first.empty(); pair = disposition.getKeyValue())
            if (pair.first == "name") names.emplace_back(pair.second);
    }
    expect(parts == std::vector<std::string>{"first", "second"});
    expect(names == std::vector<std::string>{"a", "b"});
}};

UTest query{"a query value is decoded", tag{"uwebsockets"}, [] {
    // The value is decoded where it lies, so the query must be memory that can be written.
    std::string query = "?q=a+b%26c&r=1";
    expect(eq(uWS::getDecodedQueryValue("q", query), std::string_view{"a b&c"}));
    expect(uWS::getDecodedQueryValue("missing", "?q=1").empty());
}};
