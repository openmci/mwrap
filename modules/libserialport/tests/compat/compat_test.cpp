#include <libserialport.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libserialport lists ports and keeps a configuration", tag{"compat"}, [] {
    expect(eq(std::string_view{sp_get_package_version_string()}, std::string_view{SP_PACKAGE_VERSION_STRING}));
    sp_port** ports = nullptr;
    expect(fatal(eq(sp_list_ports(&ports), SP_OK)));
    sp_free_port_list(ports);
    sp_port_config* config = nullptr;
    expect(fatal(eq(sp_new_config(&config), SP_OK)));
    expect(eq(sp_set_config_baudrate(config, 9600), SP_OK));
    int baudrate = 0;
    expect(eq(sp_get_config_baudrate(config, &baudrate), SP_OK));
    expect(eq(baudrate, 9600));
    sp_free_config(config);
}};
