// compat.tracy through its headers: the library is linked and called; the client is inert.
#include <tracy/Tracy.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    ZoneScoped;
    tracy::SetThreadName("main");
    expect(true);
}};
