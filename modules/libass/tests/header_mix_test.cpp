// <ass/ass.h> and the module in one unit.
#include <ass/ass.h>

import mcpplibs.mwrap.libass;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header's types and the module's functions agree", tag{"libass"}, [] {
    ASS_Library* library = ass_library_init();
    expect(fatal(library != nullptr));
    ASS_Track* track = ass_new_track(library);
    expect(fatal(track != nullptr));
    expect(eq(ass_alloc_style(track) >= 0, true));
    expect(eq(ass_library_version(), LIBASS_VERSION));
    ass_free_track(track);
    ass_library_done(library);
}};
