// A unit that includes upstream's headers and imports the module sees one set of declarations.
#include <cstdint>

#include <sokol_gfx.h>
#include <sokol_app.h>
#include <sokol_time.h>

import mcpplibs.mwrap.sokol;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the headers and the module name the same entities", tag{"sokol"}, [] {
    // SG_RANGE is the header's macro here.
    const float vertices[6] = {0.0f, 0.5f, 0.5f, -0.5f, -0.5f, -0.5f};
    const sg_range range = SG_RANGE(vertices);
    expect(fatal(range.size == sizeof(vertices)));
    expect(range.ptr == static_cast<const void*>(vertices));
    expect(!sg_isvalid());
    expect(!sapp_isvalid());
    expect(stm_ms(2000000) == 2.0);
}};
