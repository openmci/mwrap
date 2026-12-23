// The kept header, <uuid/uuid.h> and the module in one unit.
#include <uuid/uuid.h>

#include <mwrap/libuuid/macros.hpp>

import mcpplibs.mwrap.libuuid;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UUID_DEFINE(one, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1);

UTest mix{"the header and the module describe the same uuid_t", tag{"api"}, [] {
    uuid_t uu;
    expect(eq(uuid_parse("00000000-0000-0000-0000-000000000001", uu), 0));
    expect(eq(uuid_compare(uu, one), 0));
}};
