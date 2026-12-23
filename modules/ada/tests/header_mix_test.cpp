// The header and the module in one translation unit name the same entities.
#include <ada.h>
#include <ada_c.h>

#include <string_view>

import mcpplibs.mwrap.ada;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest ada_header_mix{"a URL parsed by one is read by the other's types", tag{"header mix"}, [] {
    ada::result<ada::url_aggregator> url = ada::parse<ada::url_aggregator>("https://a.example/b");
    expect(fatal(url.has_value()));
    expect(eq(url->get_pathname(), std::string_view{"/b"}));
    expect(ada_can_parse("https://a.example", 17));
    expect(eq(std::string_view{ADA_VERSION}, std::string_view{"4.1.1"}));
}};
