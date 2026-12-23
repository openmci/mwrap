// compat.date through its headers: the library is linked and called.
#include <date/ptz.h>
#include <date/tz.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    using namespace date;
    const Posix::time_zone zone{"JST-9"};
    const zoned_time<std::chrono::seconds, Posix::time_zone> time{zone, sys_seconds{sys_days{2026_y / 1 / 1}}};
    expect(format("%R", time) == "09:00");
#if USE_OS_TZDB
    if (locate_zone("UTC") != nullptr) expect(get_tzdb().zones.size() > 0u);
#endif
}};
