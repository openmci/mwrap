// What needs no serial hardware: versions, port configurations, lookup and open errors, the port list
// and an event set, through the module.
#include <string>

import mcpplibs.mwrap.libserialport;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libserialport::macros;

static_assert(SP_OK == 0 && SP_ERR_ARG == -1 && SP_ERR_FAIL == -2);
static_assert(macros::SP_PACKAGE_VERSION_MAJOR == 0 && macros::SP_LIB_VERSION_CURRENT == 1);

UTest serial_version{"the library reports the version of its header", tag{"libserialport"}, [] {
    expect(eq(std::string(sp_get_package_version_string()), std::string(macros::SP_PACKAGE_VERSION_STRING)));
    expect(eq(sp_get_minor_package_version(), macros::SP_PACKAGE_VERSION_MINOR));
    expect(eq(sp_get_micro_package_version(), macros::SP_PACKAGE_VERSION_MICRO));
    expect(eq(std::string(sp_get_lib_version_string()), std::string(macros::SP_LIB_VERSION_STRING)));
}};

UTest serial_config{"a port configuration keeps what is set", tag{"libserialport"}, [] {
    sp_port_config* config = nullptr;
    expect(fatal(eq(sp_new_config(&config), SP_OK)));
    int number = 0;
    expect(eq(sp_get_config_baudrate(config, &number), SP_OK));
    expect(eq(number, -1));  // a new configuration leaves every setting as it is

    expect(eq(sp_set_config_baudrate(config, 115200), SP_OK));
    expect(eq(sp_set_config_bits(config, 7), SP_OK));
    expect(eq(sp_set_config_stopbits(config, 2), SP_OK));
    expect(eq(sp_set_config_parity(config, SP_PARITY_EVEN), SP_OK));
    expect(eq(sp_set_config_flowcontrol(config, SP_FLOWCONTROL_XONXOFF), SP_OK));

    sp_get_config_baudrate(config, &number);
    expect(eq(number, 115200));
    sp_get_config_bits(config, &number);
    expect(eq(number, 7));
    sp_get_config_stopbits(config, &number);
    expect(eq(number, 2));
    sp_parity parity = SP_PARITY_INVALID;
    sp_get_config_parity(config, &parity);
    expect(parity == SP_PARITY_EVEN);
    sp_xonxoff xon_xoff = SP_XONXOFF_INVALID;
    sp_get_config_xon_xoff(config, &xon_xoff);
    expect(xon_xoff == SP_XONXOFF_INOUT);  // what XON/XOFF flow control sets

    expect(eq(sp_get_config_baudrate(nullptr, &number), SP_ERR_ARG));
    sp_free_config(config);
}};

UTest serial_missing{"a port that does not exist is not opened", tag{"libserialport"}, [] {
    sp_port* port = nullptr;
    const sp_return found = sp_get_port_by_name("/dev/mwrap-no-such-port", &port);
    if (found == SP_OK) {  // macOS and Windows accept the name and fail at sp_open
        expect(eq(std::string(sp_get_port_name(port)), std::string("/dev/mwrap-no-such-port")));
        expect(eq(sp_open(port, SP_MODE_READ_WRITE), SP_ERR_FAIL));
        char* message = sp_last_error_message();
        expect(fatal(message != nullptr));
        expect(!std::string(message).empty());
        sp_free_error_message(message);
        sp_free_port(port);
    } else {  // Linux looks the name up in sysfs
        expect(eq(found, SP_ERR_ARG));
        expect(port == nullptr);
    }
    expect(eq(sp_get_port_by_name(nullptr, &port), SP_ERR_ARG));
}};

UTest serial_list{"the port list ends with a null pointer", tag{"libserialport"}, [] {
    sp_port** ports = nullptr;
    expect(fatal(eq(sp_list_ports(&ports), SP_OK)));
    expect(fatal(ports != nullptr));
    for (int i = 0; ports[i] != nullptr; ++i) {
        expect(!std::string(sp_get_port_name(ports[i])).empty());
        sp_port* copy = nullptr;
        expect(eq(sp_copy_port(ports[i], &copy), SP_OK));
        expect(eq(std::string(sp_get_port_name(copy)), std::string(sp_get_port_name(ports[i]))));
        sp_free_port(copy);
    }
    sp_free_port_list(ports);
}};

#ifndef _WIN32
UTest serial_events{"waiting on an empty event set times out", tag{"libserialport"}, [] {
    sp_event_set* events = nullptr;
    expect(fatal(eq(sp_new_event_set(&events), SP_OK)));
    expect(eq(events->count, 0u));
    expect(eq(sp_wait(events, 20), SP_OK));
    sp_free_event_set(events);
}};
#endif
