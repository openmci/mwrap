// A unit that includes <srt/srt.h> and imports the module: every #include before the first import.
#include <srt/access_control.h>
#include <srt/srt.h>
import mcpplibs.mwrap.srt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    static_assert(SRT_VERSION_MAJOR == 1 && SRT_REJX_NOTFOUND == 1404);  // the macros of the headers
    expect(eq(srt_startup() >= 0, true));
    expect(eq(srt_getversion(), static_cast<std::uint32_t>(SRT_VERSION_VALUE)));
    srt_cleanup();
}};
