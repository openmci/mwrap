// A unit that includes <date/date.h> and <date/tz.h> and imports the module: every #include before the first
// import. The header's constants and the module's are the same entities.
#include <date/date.h>
#include <date/tz.h>

import mcpplibs.mwrap.date;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    using namespace date;
    constexpr sys_days day = 2026_y / December / 24;
    static_assert(weekday{day} == Thursday);
    expect(format("%F", day) == "2026-12-24");
    const date::month* address = &date::dec;
    expect(eq(static_cast<unsigned>(*address), 12u));
}};
