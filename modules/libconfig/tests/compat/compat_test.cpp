// compat.libconfig through <libconfig.h>.
#include <libconfig.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

#ifndef LIBCONFIG_STATIC
#error "libconfig.h of compat.libconfig defines LIBCONFIG_STATIC"
#endif

UTest compat_parse{"a string is parsed and looked up", tag{"compat"}, [] {
    config_t config;
    config_init(&config);
    expect(fatal(config_read_string(&config, "a: { b = [4, 5]; };") == CONFIG_TRUE));
    const config_setting_t* b = config_lookup(&config, "a.b");
    expect(fatal(b != nullptr));
    expect(config_setting_is_array(b));
    expect(eq(config_setting_get_int_elem(b, 1), 5));
    config_destroy(&config);
}};
