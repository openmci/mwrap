// The header and the module in one translation unit: the same entities.
#include <dav1d/dav1d.h>

import mcpplibs.mwrap.dav1d;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest dav1d_header_mix{"settings filled through the module are the header's", tag{"header mix"}, [] {
    Dav1dSettings settings;
    ::dav1d_default_settings(&settings);
    expect(eq(settings.apply_grain, 1));
    expect(settings.inloop_filters == DAV1D_INLOOPFILTER_ALL);
    expect(eq(::dav1d_get_frame_delay(&settings) > 0, true));
}};
