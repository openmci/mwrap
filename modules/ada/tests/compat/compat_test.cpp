// compat.ada through its headers: the library is linked and called. ada_c.h declares C functions without an
// extern "C" of its own, so a C++ unit gives it one.
#include <ada.h>
extern "C" {
#include <ada_c.h>
}

#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest ada_compat_linked{"the library is linked", tag{"compat"}, [] {
    auto url = ada::parse("HTTPS://Example.COM/a/../b");
    expect(fatal(url.has_value()));
    expect(eq(url->get_href(), std::string_view{"https://example.com/b"}));
    expect(ada_can_parse("https://example.com", 19));
    expect(eq(ada::url_search_params{"q=a+b"}.to_string(), std::string{"q=a+b"}));
}};
