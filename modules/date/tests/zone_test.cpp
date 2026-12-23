// Time zones. Posix::time_zone takes a rule string and needs no database; the IANA zones come from the
// operating system's zoneinfo (Linux and macOS). Windows has no database until the program names one.
import std;
import mcpplibs.mwrap.date;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace date::literals;
using namespace std::chrono_literals;

UTest posix_zone{"a POSIX rule string as a zone", tag{"tz"}, [] {
    const Posix::time_zone eastern{"EST5EDT,M3.2.0,M11.1.0"};
    const date::zoned_time<std::chrono::seconds, Posix::time_zone> summer{
        eastern, date::sys_seconds{date::sys_days{2026_y / date::jul / 1} + 12h}};
    expect(eq(date::format("%F %T %Z", summer), std::string("2026-07-01 08:00:00 EDT")));
    const date::zoned_time<std::chrono::seconds, Posix::time_zone> winter{
        eastern, date::sys_seconds{date::sys_days{2026_y / date::jan / 15} + 12h}};
    expect(eq(date::format("%T %z", winter), std::string("07:00:00 -0500")));
}};

#ifndef _WIN32

namespace {
bool has_database() { return std::filesystem::exists("/usr/share/zoneinfo/Europe/Paris"); }
}  // namespace

UTest system_zones{"the operating system's zones: offsets, a gap and a fold", tag{"tz"}, [] {
    if (!has_database()) {
        skip("no /usr/share/zoneinfo");
        return;
    }
    const date::time_zone* paris = date::locate_zone("Europe/Paris");
    expect(fatal(paris != nullptr));
    expect(eq(paris->name(), std::string("Europe/Paris")));
    const date::sys_info summer = paris->get_info(date::sys_days{2026_y / date::jul / 1});
    expect(summer.offset == 2h);
    expect(eq(summer.abbrev, std::string("CEST")));
    const date::sys_info winter = paris->get_info(date::sys_days{2026_y / date::jan / 1});
    expect(winter.offset == 1h);

    const auto noon = date::make_zoned("Asia/Tokyo", date::sys_days{2026_y / date::dec / 24} + 3h);
    expect(eq(date::format("%F %R %Z", noon), std::string("2026-12-24 12:00 JST")));
    const date::zoned_time there{paris, noon};  // class template argument deduction
    expect(eq(date::format("%R", there), std::string("04:00")));

    const date::local_seconds gap = date::local_days{2026_y / date::mar / 29} + 2h + 30min;
    expect(throws<date::nonexistent_local_time>([&] { (void) paris->to_sys(gap); }));
    const date::local_seconds fold = date::local_days{2026_y / date::oct / 25} + 2h + 30min;
    expect(throws<date::ambiguous_local_time>([&] { (void) paris->to_sys(fold); }));
    expect(paris->to_sys(fold, date::choose::latest) - paris->to_sys(fold, date::choose::earliest) == 1h);

    // Which zone the machine is in depends on how it records it (a link at /etc/localtime, ...): upstream
    // answers with that zone or says it cannot tell.
    try {
        expect(date::current_zone() != nullptr);
    } catch (const std::runtime_error& error) {
        expect(!std::string_view{error.what()}.empty());
    }
    expect(!date::get_tzdb().zones.empty());
}};

UTest clocks{"UTC counts the leap seconds, TAI is ahead of it", tag{"tz"}, [] {
    if (!has_database()) {
        skip("no /usr/share/zoneinfo");
        return;
    }
    const date::sys_seconds time = date::sys_days{2026_y / date::jan / 1};
    const auto utc = date::utc_clock::from_sys(time);
    expect(utc.time_since_epoch() - time.time_since_epoch() == 27s);
    expect(date::utc_clock::to_sys(utc) == time);
    const auto tai = date::clock_cast<date::tai_clock>(utc);
    expect(date::tai_clock::to_utc(tai) == utc);
}};

#else

UTest text_database{"the text database's functions link", tag{"tz"}, [] {
    // Reading it needs IANA's files and windowsZones.xml, which the program provides.
    const auto install = &date::set_install;
    const auto reload = &date::reload_tzdb;
    expect(install != nullptr);
    expect(reload != nullptr);
}};

#endif
