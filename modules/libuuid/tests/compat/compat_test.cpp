// compat.libuuid through <uuid/uuid.h>.
#include <uuid/uuid.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libuuid makes and reads back a UUID", tag{"compat"}, [] {
    uuid_t made, read;
    uuid_generate_random(made);
    char text[UUID_STR_LEN];
    uuid_unparse(made, text);
    expect(eq(uuid_parse(text, read), 0));
    expect(eq(uuid_compare(made, read), 0));
}};
