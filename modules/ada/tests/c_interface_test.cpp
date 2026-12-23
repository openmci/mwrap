// The C interface.
#include <string_view>

import mcpplibs.mwrap.ada;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
std::string_view view(ada_string text) { return {text.data, text.length}; }
}  // namespace

UTest ada_c{"parse, read, set and free", tag{"c"}, [] {
    const std::string_view input = "https://example.com:8080/x?a=1";
    ada_url url = ada_parse(input.data(), input.size());
    expect(fatal(ada_is_valid(url)));
    expect(eq(view(ada_get_port(url)), std::string_view{"8080"}));
    expect(eq(view(ada_get_search(url)), std::string_view{"?a=1"}));
    expect(ada_set_protocol(url, "http", 4));
    expect(eq(view(ada_get_href(url)), std::string_view{"http://example.com:8080/x?a=1"}));
    ada_owned_string origin = ada_get_origin(url);
    expect(eq(std::string_view(origin.data, origin.length), std::string_view{"http://example.com:8080"}));
    ada_free_owned_string(origin);
    expect(eq(ada_get_components(url)->port, 8080u));
    ada_free(url);
    expect(!ada_can_parse("::", 2));
}};
