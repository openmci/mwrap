// The macros that stay macros.
#include <mwrap/uriparser/macros.hpp>
#include <cwchar>
#include <string_view>

import mcpplibs.mwrap.uriparser;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest uri_macros{"stringizing and pasting", tag{"macros"}, [] {
    expect(eq(std::string_view{URI_INT_TO_ANSI(42)}, std::string_view{"42"}));
    expect(std::wcscmp(URI_INT_TO_UNICODE(7), L"7") == 0);
    expect(std::wcscmp(URI_ANSI_TO_UNICODE("ab"), L"ab") == 0);
    expect(eq(std::string_view{URI_VER_ANSI_HELPER(1, 2, 3, "-x")}, std::string_view{"1.2.3-x"}));
    expect(std::wcscmp(URI_VER_UNICODE_HELPER(1, 2, 3, L""), L"1.2.3") == 0);
    const auto ignore = [](int URI_UNUSED(value)) { return 1; };
    expect(eq(ignore(5), 1));
}};
