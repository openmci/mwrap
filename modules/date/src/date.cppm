// mcpplibs.mwrap.date — Howard Hinnant's date library as a C++ module: the calendar (date.h), the time zones
// (tz.h, ptz.h) and the ISO week, Julian, Islamic and Solar Hijri calendars. Every exported name is the upstream
// entity, unchanged; the literals and the calendar constants are in each namespace's inline `literals`, as
// upstream declares them. patches/0001 declares the headers' namespace-scope constants `inline` and moves one friend operator out
// of its class (GCC).
module;
#include <date/date.h>
#include <date/tz.h>
#include <date/iso_week.h>
#include <date/julian.h>
#include <date/islamic.h>
#include <date/solar_hijri.h>
#include <date/ptz.h>

export module mcpplibs.mwrap.date;


export namespace Posix {
// types
using ::Posix::time_zone;
// functions
using ::Posix::operator!=;
using ::Posix::operator<<;
using ::Posix::operator==;
}

export namespace date {
// types
using ::date::TZ_DB;
using ::date::ambiguous_local_time;
using ::date::choose;
using ::date::clock_time_conversion;
using ::date::day;
using ::date::days;
using ::date::fields;
using ::date::gps_clock;
using ::date::gps_seconds;
using ::date::gps_time;
using ::date::hh_mm_ss;
using ::date::is_clock;
using ::date::last_spec;
using ::date::leap;
using ::date::leap_second;
using ::date::leap_second_info;
using ::date::local_days;
using ::date::local_info;
using ::date::local_seconds;
using ::date::local_t;
using ::date::local_time;
using ::date::month;
using ::date::month_day;
using ::date::month_day_last;
using ::date::month_weekday;
using ::date::month_weekday_last;
using ::date::months;
using ::date::nonexistent_local_time;
using ::date::parse_manip;
using ::date::sys_days;
using ::date::sys_info;
using ::date::sys_seconds;
using ::date::sys_time;
using ::date::tai_clock;
using ::date::tai_seconds;
using ::date::tai_time;
using ::date::time_of_day;
using ::date::time_zone;
using ::date::tzdb;
using ::date::tzdb_list;
using ::date::utc_clock;
using ::date::utc_seconds;
using ::date::utc_time;
using ::date::weekday;
using ::date::weekday_indexed;
using ::date::weekday_last;
using ::date::weeks;
using ::date::year;
using ::date::year_month;
using ::date::year_month_day;
using ::date::year_month_day_last;
using ::date::year_month_weekday;
using ::date::year_month_weekday_last;
using ::date::years;
using ::date::zoned_seconds;
using ::date::zoned_time;
using ::date::zoned_traits;
// functions
using ::date::clock_cast;
using ::date::current_zone;
using ::date::format;
using ::date::from_stream;
using ::date::get_leap_second_info;
using ::date::get_tzdb;
using ::date::get_tzdb_list;
using ::date::is_am;
using ::date::is_leap_second;
using ::date::is_pm;
using ::date::locate_zone;
using ::date::make12;
using ::date::make24;
using ::date::make_time;
using ::date::make_zoned;
using ::date::operator!=;
using ::date::operator+;
using ::date::operator-;
using ::date::operator/;
using ::date::operator<;
using ::date::operator<<;
using ::date::operator<=;
using ::date::operator==;
using ::date::operator>;
using ::date::operator>=;
using ::date::operator>>;
using ::date::parse;
using ::date::to_gps_time;
using ::date::to_stream;
using ::date::to_sys_time;
using ::date::to_tai_time;
using ::date::to_utc_time;
using ::date::trunc;
// variables
using ::date::April;
using ::date::August;
using ::date::December;
using ::date::February;
using ::date::Friday;
using ::date::January;
using ::date::July;
using ::date::June;
using ::date::March;
using ::date::May;
using ::date::Monday;
using ::date::November;
using ::date::October;
using ::date::Saturday;
using ::date::September;
using ::date::Sunday;
using ::date::Thursday;
using ::date::Tuesday;
using ::date::Wednesday;
using ::date::is_clock_v;
using ::date::nanyear;
}

export namespace islamic {
// types
using ::islamic::day;
using ::islamic::days;
using ::islamic::last_spec;
using ::islamic::local_days;
using ::islamic::month;
using ::islamic::month_day;
using ::islamic::month_day_last;
using ::islamic::month_weekday;
using ::islamic::month_weekday_last;
using ::islamic::months;
using ::islamic::sys_days;
using ::islamic::weekday;
using ::islamic::weekday_indexed;
using ::islamic::weekday_last;
using ::islamic::weeks;
using ::islamic::year;
using ::islamic::year_month;
using ::islamic::year_month_day;
using ::islamic::year_month_day_last;
using ::islamic::year_month_weekday;
using ::islamic::year_month_weekday_last;
using ::islamic::years;
// functions
using ::islamic::operator!=;
using ::islamic::operator+;
using ::islamic::operator-;
using ::islamic::operator/;
using ::islamic::operator<;
using ::islamic::operator<<;
using ::islamic::operator<=;
using ::islamic::operator==;
using ::islamic::operator>;
using ::islamic::operator>=;
// variables
}

export namespace iso_week {
// types
using ::iso_week::days;
using ::iso_week::last_week;
using ::iso_week::lastweek_weekday;
using ::iso_week::local_days;
using ::iso_week::sys_days;
using ::iso_week::weekday;
using ::iso_week::weeknum;
using ::iso_week::weeknum_weekday;
using ::iso_week::weeks;
using ::iso_week::year;
using ::iso_week::year_lastweek;
using ::iso_week::year_lastweek_weekday;
using ::iso_week::year_weeknum;
using ::iso_week::year_weeknum_weekday;
using ::iso_week::years;
// functions
using ::iso_week::operator!=;
using ::iso_week::operator+;
using ::iso_week::operator-;
using ::iso_week::operator/;
using ::iso_week::operator<;
using ::iso_week::operator<<;
using ::iso_week::operator<=;
using ::iso_week::operator==;
using ::iso_week::operator>;
using ::iso_week::operator>=;
// variables
}

export namespace julian {
// types
using ::julian::day;
using ::julian::days;
using ::julian::last_spec;
using ::julian::local_days;
using ::julian::month;
using ::julian::month_day;
using ::julian::month_day_last;
using ::julian::month_weekday;
using ::julian::month_weekday_last;
using ::julian::months;
using ::julian::sys_days;
using ::julian::weekday;
using ::julian::weekday_indexed;
using ::julian::weekday_last;
using ::julian::weeks;
using ::julian::year;
using ::julian::year_month;
using ::julian::year_month_day;
using ::julian::year_month_day_last;
using ::julian::year_month_weekday;
using ::julian::year_month_weekday_last;
using ::julian::years;
// functions
using ::julian::operator!=;
using ::julian::operator+;
using ::julian::operator-;
using ::julian::operator/;
using ::julian::operator<;
using ::julian::operator<<;
using ::julian::operator<=;
using ::julian::operator==;
using ::julian::operator>;
using ::julian::operator>=;
// variables
}

export namespace solar_hijri {
// types
using ::solar_hijri::day;
using ::solar_hijri::days;
using ::solar_hijri::last_spec;
using ::solar_hijri::local_days;
using ::solar_hijri::month;
using ::solar_hijri::month_day;
using ::solar_hijri::month_day_last;
using ::solar_hijri::month_weekday;
using ::solar_hijri::month_weekday_last;
using ::solar_hijri::months;
using ::solar_hijri::sys_days;
using ::solar_hijri::weekday;
using ::solar_hijri::weekday_indexed;
using ::solar_hijri::weekday_last;
using ::solar_hijri::weeks;
using ::solar_hijri::year;
using ::solar_hijri::year_month;
using ::solar_hijri::year_month_day;
using ::solar_hijri::year_month_day_last;
using ::solar_hijri::year_month_weekday;
using ::solar_hijri::year_month_weekday_last;
using ::solar_hijri::years;
// functions
using ::solar_hijri::operator!=;
using ::solar_hijri::operator+;
using ::solar_hijri::operator-;
using ::solar_hijri::operator/;
using ::solar_hijri::operator<;
using ::solar_hijri::operator<<;
using ::solar_hijri::operator<=;
using ::solar_hijri::operator==;
using ::solar_hijri::operator>;
using ::solar_hijri::operator>=;
// variables
}

// The literals and the calendar constants, in the inline namespaces upstream declares them in.
export namespace date {
inline namespace literals {
using ::date::apr;
using ::date::aug;
using ::date::dec;
using ::date::feb;
using ::date::fri;
using ::date::jan;
using ::date::jul;
using ::date::jun;
using ::date::last;
using ::date::mar;
using ::date::may;
using ::date::mon;
using ::date::nov;
using ::date::oct;
using ::date::operator""_d;
using ::date::operator""_y;
using ::date::sat;
using ::date::sep;
using ::date::sun;
using ::date::thu;
using ::date::tue;
using ::date::wed;
}
}

export namespace iso_week {
inline namespace literals {
using ::iso_week::fri;
using ::iso_week::last;
using ::iso_week::mon;
using ::iso_week::operator""_w;
using ::iso_week::operator""_y;
using ::iso_week::sat;
using ::iso_week::sun;
using ::iso_week::thu;
using ::iso_week::tue;
using ::iso_week::wed;
}
}

export namespace julian {
inline namespace literals {
using ::julian::apr;
using ::julian::aug;
using ::julian::dec;
using ::julian::feb;
using ::julian::fri;
using ::julian::jan;
using ::julian::jul;
using ::julian::jun;
using ::julian::last;
using ::julian::mar;
using ::julian::may;
using ::julian::mon;
using ::julian::nov;
using ::julian::oct;
using ::julian::operator""_d;
using ::julian::operator""_y;
using ::julian::sat;
using ::julian::sep;
using ::julian::sun;
using ::julian::thu;
using ::julian::tue;
using ::julian::wed;
}
}

export namespace islamic {
inline namespace literals {
using ::islamic::last;
using ::islamic::operator""_d;
using ::islamic::operator""_y;
}
}

export namespace solar_hijri {
inline namespace literals {
using ::solar_hijri::Aban;
using ::solar_hijri::Adine;
using ::solar_hijri::Azar;
using ::solar_hijri::Bahman;
using ::solar_hijri::Chaharshanbe;
using ::solar_hijri::Dey;
using ::solar_hijri::Doshanbe;
using ::solar_hijri::Esfand;
using ::solar_hijri::Farvardin;
using ::solar_hijri::Khordad;
using ::solar_hijri::Mehr;
using ::solar_hijri::Mordad;
using ::solar_hijri::Ordibehesht;
using ::solar_hijri::Panjshanbe;
using ::solar_hijri::Seshanbe;
using ::solar_hijri::Shahrivar;
using ::solar_hijri::Shanbe;
using ::solar_hijri::Tir;
using ::solar_hijri::Yekshanbe;
using ::solar_hijri::aba;
using ::solar_hijri::adi;
using ::solar_hijri::aza;
using ::solar_hijri::bah;
using ::solar_hijri::cha;
using ::solar_hijri::dey;
using ::solar_hijri::dos;
using ::solar_hijri::esf;
using ::solar_hijri::far;
using ::solar_hijri::kho;
using ::solar_hijri::last;
using ::solar_hijri::meh;
using ::solar_hijri::mor;
using ::solar_hijri::operator""_d;
using ::solar_hijri::operator""_y;
using ::solar_hijri::ord;
using ::solar_hijri::pan;
using ::solar_hijri::ses;
using ::solar_hijri::sha;
using ::solar_hijri::shn;
using ::solar_hijri::tir;
using ::solar_hijri::yek;
}
}

// `using std::chrono::abs;` and its siblings, which date's own code and its users call as date::floor and so on.
export namespace date {
using ::date::abs;
using ::date::ceil;
using ::date::floor;
using ::date::round;
}

// Streaming a duration or a time point writes its seconds through detail::decimal_format_seconds, whose operator<<
// the importer instantiates: cl.exe finds it by argument-dependent lookup only if the module exports it.
export namespace date::detail {
using ::date::detail::operator<<;
}

// The text time zone database, which the build reads where the operating system has none (Windows).
#if !USE_OS_TZDB
export namespace date {
using ::date::link;
using ::date::reload_tzdb;
using ::date::set_install;
using ::date::time_zone_link;
}
#endif
