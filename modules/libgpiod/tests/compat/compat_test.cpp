// compat.libgpiod through <gpiod.h>.
#include <gpiod.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libgpiod configures a line and refuses /dev/null", tag{"compat"}, [] {
    expect(!gpiod_is_gpiochip_device("/dev/null"));
    gpiod_line_settings* settings = gpiod_line_settings_new();
    expect(fatal(settings != nullptr));
    expect(eq(gpiod_line_settings_set_direction(settings, GPIOD_LINE_DIRECTION_INPUT), 0));
    expect(gpiod_line_settings_get_direction(settings) == GPIOD_LINE_DIRECTION_INPUT);
    gpiod_line_settings_free(settings);
    expect(eq(std::string_view{gpiod_api_version()}, std::string_view{"2.2.1"}));
}};
