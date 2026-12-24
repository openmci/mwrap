// compat.libraw alone, through its headers, with a profile conversion (LittleCMS) and the C++ class.
#include <libraw/libraw.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest headers{"the library through its headers", tag{"compat"}, [] {
    LibRaw raw;
    expect(eq(libraw_versionNumber(), LIBRAW_VERSION));
    expect((libraw_capabilities() & LIBRAW_CAPS_ZLIB) != 0);
    unsigned char junk[64] = {};
    expect(raw.open_buffer(junk, sizeof junk) != LIBRAW_SUCCESS);
}};
