// A unit that includes <rtc/rtc.hpp> and imports the module: every #include before the first import.
#include <rtc/rtc.hpp>
import mcpplibs.mwrap.libdatachannel;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    static_assert(RTC_DEFAULT_MTU == 1280);  // the macro of the header
    rtc::Configuration config;
    config.iceServers.emplace_back("stun:example.invalid:3478");
    expect(eq(config.iceServers.front().port, 3478));
}};
