# date

Howard Hinnant's [date](https://github.com/HowardHinnant/date) 3.0.6, built in: calendar types over `std::chrono`
(the design `std::chrono`'s calendar and time zones came from), IANA time zones, leap seconds, formatting and
parsing (MIT). `compat.date` builds `src/tz.cpp`; these units make it a module. Upstream record:
[upstreams/date](../../upstreams/date/upstream.toml).

| Feature | Modules |
|---|---|
| `date` | `import mcpplibs.mwrap.date;`: namespaces `date`, `iso_week`, `julian`, `islamic`, `solar_hijri` and `Posix` |

No macro is part of the interface. `using namespace date::literals;` gives `2026_y`, `24_d` and the month and
weekday constants, as with the header.

```cpp
import std;
import mcpplibs.mwrap.date;
using namespace date::literals;

date::sys_days day = 2026_y / date::dec / 24;
auto local = date::make_zoned("Europe/Paris", std::chrono::system_clock::now());
std::string text = date::format("%F %T %Z", local);
```

## The time zone database

**Nothing is downloaded** (`HAS_REMOTE_API=0`, no libcurl), so upstream's `remote_download`, `remote_install` and
`remote_version` are not there.

- **Linux and macOS** read the operating system's `/usr/share/zoneinfo` (`USE_OS_TZDB=1`). A system without it
  has no zones. The text-database functions (`set_install`, `reload_tzdb`, `time_zone_link`) are not there.
- **Windows** has no such database (`USE_OS_TZDB=0`): put IANA's `tzdata` files and CLDR's `windowsZones.xml`
  in a directory and name it with `date::set_install` before the first use of a zone. Without them
  `locate_zone` and `current_zone` throw. Calendar arithmetic, formatting and `Posix::time_zone` need none.

## What to know

- `Posix::time_zone` works on `date`'s types (`HAS_CHRONO_20=0`), with `date::zoned_time`, not with
  `std::chrono::zoned_time`.
- The module's `compat.date` is patched ([patches/](patches)): the headers' constants (`date::jan`,
  `date::last`, ...) have internal linkage upstream, which no module can export. A program that uses
  `compat.date` alone gets the unpatched headers, which do not need the change. The patch also declares one
  internal `operator<<` outside its class, which GCC 16 otherwise emits twice in some importers.

Tests: [tests/](tests) (`python3 tools/test_module.py date`): calendar arithmetic, the other calendars, format
and parse, a POSIX zone, the system's zones with a gap and a fold, leap seconds, a header mix and a compat header
test. Export audit: [surface.toml](surface.toml). Template: [templates/date](../../templates/date).
