// <uriparser/Uri.h>, the kept header and the module in one unit.
#include <uriparser/Uri.h>
#include <mwrap/uriparser/macros.hpp>

import mcpplibs.mwrap.uriparser;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest uri_header_mix{"the header and the module together", tag{"header mix"}, [] {
    UriUriA uri{};
    expect(eq(uriParseSingleUriA(&uri, "urn:isbn:0451450523", nullptr), URI_SUCCESS));
    uriFreeUriMembersA(&uri);
}};
