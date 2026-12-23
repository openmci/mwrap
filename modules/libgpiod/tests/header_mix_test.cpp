// <gpiod.h> and the module in one unit.
#include <gpiod.h>

import mcpplibs.mwrap.libgpiod;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"the header and the module configure the same lines", tag{"config"}, [] {
    gpiod_line_config* config = gpiod_line_config_new();
    expect(fatal(config != nullptr));
    const unsigned int offset = 2;
    expect(eq(gpiod_line_config_add_line_settings(config, &offset, 1, nullptr), 0));
    expect(eq(gpiod_line_config_get_num_configured_offsets(config), decltype(sizeof 0){1}));
    gpiod_line_config_free(config);
}};
