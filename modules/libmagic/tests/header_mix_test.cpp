// <magic.h> and the module in one translation unit.
#include <magic.h>
#include <string_view>

import mcpplibs.mwrap.libmagic;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header's flags and the module's functions are one library", tag{"header mix"}, [] {
    magic_t cookie = magic_open(MAGIC_MIME_TYPE);
    expect(fatal(cookie != nullptr));
    expect(eq(magic_version(), MAGIC_VERSION));
    expect(eq(magic_getflags(cookie), MAGIC_MIME_TYPE));
    magic_close(cookie);
}};
