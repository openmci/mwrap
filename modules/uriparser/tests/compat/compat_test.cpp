#include <uriparser/Uri.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.uriparser normalizes a URI through its header", tag{"compat"}, [] {
    UriUriA uri{};
    expect(fatal(eq(uriParseSingleUriA(&uri, "HTTP://EXAMPLE.org/a/../b", nullptr), URI_SUCCESS)));
    expect(eq(uriNormalizeSyntaxA(&uri), URI_SUCCESS));
    char out[64]{};
    expect(eq(uriToStringA(out, &uri, sizeof out, nullptr), URI_SUCCESS));
    expect(eq(std::string_view{out}, std::string_view{"http://example.org/b"}));
    uriFreeUriMembersA(&uri);
    expect(eq(std::string_view{uriBaseRuntimeVersionA()}, std::string_view{"1.0.3"}));
}};
