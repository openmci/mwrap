// Calendar arithmetic, the other calendars, formatting and parsing.
import std;
import mcpplibs.mwrap.date;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace date::literals;
using namespace std::chrono_literals;

static_assert(date::sys_days{1970_y / date::jan / 1}.time_since_epoch() == date::days{0});
static_assert(date::weekday{date::sys_days{2026_y / date::dec / 24}} == date::Thursday);
static_assert((2028_y).is_leap() && !(2026_y).is_leap());

UTest arithmetic{"dates are added, subtracted and compared", tag{"calendar"}, [] {
    const date::sys_days eve = 24_d / date::dec / 2026;
    expect(eq((date::sys_days{2027_y / date::jan / 1} - eve).count(), 8));
    const date::year_month_day next = date::year_month_day{eve} + date::months{2};
    expect(next == 2027_y / date::feb / 24);
    expect(date::year_month_day{2026_y / date::feb / date::last}.day() == 28_d);
    expect(date::year_month_day{date::sys_days{2026_y / date::nov / date::Thursday[4]}} ==
           2026_y / date::nov / 26);
    expect(!(2026_y / date::feb / 30).ok());
}};

UTest formats{"format and parse", tag{"format"}, [] {
    const auto time = date::sys_days{2026_y / date::dec / 24} + 13h + 5min + 9s;
    expect(eq(date::format("%F %T", time), std::string("2026-12-24 13:05:09")));
    expect(eq(date::format("%A %d %B %Y", time), std::string("Thursday 24 December 2026")));
    std::istringstream in("2026-03-05 07:08:09");
    date::sys_seconds parsed{};
    in >> date::parse("%F %T", parsed);
    expect(fatal(!in.fail()));
    expect(parsed == date::sys_days{2026_y / date::mar / 5} + 7h + 8min + 9s);
    std::ostringstream out;
    out << date::make_time(3725s);
    expect(eq(out.str(), std::string("01:02:05")));
    using date::operator<<;
    std::ostringstream day;
    day << 2026_y / date::dec / 24;
    expect(eq(day.str(), std::string("2026-12-24")));
}};

UTest calendars{"the other calendars", tag{"calendar"}, [] {
    const date::sys_days eve = 2026_y / date::dec / 24;
    const iso_week::year_weeknum_weekday iso{eve};
    expect(eq(static_cast<int>(iso.year()), 2026));
    expect(eq(static_cast<unsigned>(iso.weeknum()), 52u));
    expect(iso.weekday() == iso_week::thu);

    // The Julian calendar is 13 days behind the Gregorian one in this century.
    const julian::year_month_day old{eve};
    expect(old == julian::year{2026} / julian::dec / 11);

    const islamic::year_month_day hijri{eve};
    expect(eq(static_cast<int>(hijri.year()), 1448));
    expect(date::sys_days{hijri} == eve);

    const date::sys_days nowruz = solar_hijri::year{1405} / solar_hijri::Farvardin / 1;
    expect(nowruz == date::sys_days{2026_y / date::mar / 21});
    const solar_hijri::year_month_day persian{eve};
    expect(eq(static_cast<int>(persian.year()), 1405));
    expect(persian.month() == solar_hijri::Dey);
}};
