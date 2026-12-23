// <mpdecimal.h> and the module in one unit.
#include <mpdecimal.h>

#include <mwrap/mpdecimal/macros.hpp>

import mcpplibs.mwrap.mpdecimal;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_and_module{"the header beside the module", tag{"header mix"}, [] {
    mpd_context_t context;
    mpd_defaultcontext(&context);
    mpd_t* value = mpd_new(&context);
    mpd_set_u64(value, 1234567890123456789ULL, &context);
    expect(eq(mpd_get_u64(value, &context), 1234567890123456789ULL));
    mpd_del(value);
    static_assert(MPD_MAJOR_VERSION == 4 && MPD_Clamped == 1);
}};
