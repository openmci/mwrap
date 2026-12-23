// Parsing, normalizing, resolving and changing URLs through the module.
#include <string>
#include <string_view>

import mcpplibs.mwrap.ada;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::ada::macros;

static_assert(macros::ADA_ROUNDUP_N(13, 8) == 16 && macros::ADA_ROUNDDOWN_N(13, 8) == 8);
static_assert(macros::ADA_INCLUDE_URL_PATTERN == 1 && macros::ada_url_omitted == 0xffffffffu);
static_assert(ada::ADA_VERSION_MAJOR == 4 && ada::ADA_VERSION_MINOR == 1);

UTest ada_parse_url{"a URL is normalized and split", tag{"api"}, [] {
    auto url = ada::parse<ada::url_aggregator>("HTTP://User:pw@EXAMPLE.com:80/a/./b/../c?q=1#frag");
    expect(fatal(url.has_value()));
    expect(eq(url->get_href(), std::string_view{"http://User:pw@example.com/a/c?q=1#frag"}));
    expect(eq(url->get_protocol(), std::string_view{"http:"}));
    expect(eq(url->get_hostname(), std::string_view{"example.com"}));
    expect(eq(url->get_port(), std::string_view{""}));
    expect(eq(url->get_pathname(), std::string_view{"/a/c"}));
    expect(url->has_credentials());
    expect(eq(std::string_view{macros::ADA_VERSION}, std::string_view{"4.1.1"}));
}};

UTest ada_base{"a relative reference against a base, both URL types", tag{"api"}, [] {
    auto base = ada::parse<ada::url>("https://example.com/dir/page.html");
    expect(fatal(base.has_value()));
    auto joined = ada::parse<ada::url>("../other?x#y", &*base);
    expect(fatal(joined.has_value()));
    expect(eq(joined->get_href(), std::string{"https://example.com/other?x#y"}));
    expect(ada::can_parse("/path", nullptr) == false);
    const std::string_view root = "ws://host";
    expect(ada::can_parse("/path", &root));
}};

UTest ada_setters{"setters and errors", tag{"api"}, [] {
    auto url = ada::parse("https://example.com/");
    expect(fatal(url.has_value()));
    expect(url->set_port("8443"));
    expect(url->set_hostname("192.168.0x1.1"));
    expect(url->set_pathname("a b"));
    expect(eq(url->get_href(), std::string_view{"https://192.168.1.1:8443/a%20b"}));
    expect(url->host_type == ada::url_host_type::IPV4);
    expect(!url->set_port("70000"));

    const ada::result<ada::url_aggregator> bad = ada::parse("http://[::1");
    expect(!bad.has_value());
    expect(bad.error() == ada::errors::type_error);
    const ada::result<ada::url_aggregator> made(tl::unexpect, ada::errors::type_error);
    expect(made.error() == bad.error());
    expect(tl::make_unexpected(ada::errors::type_error) == tl::unexpected<ada::errors>(bad.error()));
}};

UTest ada_idna{"an internationalized host becomes punycode and back", tag{"api"}, [] {
    auto url = ada::parse("https://M\xc3\xbcnchen.de/");
    expect(fatal(url.has_value()));
    expect(eq(url->get_hostname(), std::string_view{"xn--mnchen-3ya.de"}));
    expect(eq(ada::idna::to_ascii("m\xc3\xbcnchen.de"), std::string{"xn--mnchen-3ya.de"}));
    expect(eq(ada::idna::to_unicode("xn--mnchen-3ya.de"), std::string{"m\xc3\xbcnchen.de"}));
}};

UTest ada_search_params{"search parameters are read, changed, sorted and written", tag{"api"}, [] {
    ada::url_search_params params{"b=2&a=1+x&b=3"};
    expect(eq(params.size(), 3u));
    expect(eq(params.get("a").value(), std::string_view{"1 x"}));
    expect(eq(params.get_all("b").size(), 2u));
    params.append("c d", "&");
    params.remove("b", "3");
    params.sort();
    expect(eq(params.to_string(), std::string{"a=1+x&b=2&c+d=%26"}));
    std::string keys;
    auto iterator = params.get_keys();
    while (iterator.has_next()) keys += *iterator.next();
    expect(eq(keys, std::string{"abc d"}));
    expect(eq(ada::unicode::percent_encode("a b", ada::character_sets::QUERY_PERCENT_ENCODE),
              std::string{"a%20b"}));
}};
