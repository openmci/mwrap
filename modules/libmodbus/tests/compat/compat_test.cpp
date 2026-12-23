#include <modbus.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libmodbus holds a mapping and converts a float", tag{"compat"}, [] {
    expect(eq(libmodbus_version_major, 3u));
    modbus_mapping_t* map = modbus_mapping_new(8, 0, 8, 0);
    expect(fatal(map != nullptr));
    expect(eq(map->nb_registers, 8));
    modbus_set_float_abcd(1.0f, map->tab_registers);  // IEEE 754: 0x3F800000
    expect(eq(map->tab_registers[0], std::uint16_t{0x3F80}));
    expect(eq(modbus_get_float_abcd(map->tab_registers), 1.0f));
    modbus_mapping_free(map);
    modbus_t* context = modbus_new_tcp("127.0.0.1", MODBUS_TCP_DEFAULT_PORT);
    expect(fatal(context != nullptr));
    expect(eq(modbus_set_slave(context, 1), 0));
    modbus_free(context);
}};
