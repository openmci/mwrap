// A client and a server over the TCP loopback, the data conversions against known values, and on Linux an
// RTU exchange over a pseudo-terminal.
#ifdef _WIN32
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
#endif
#ifdef __linux__
#include <stdlib.h>
#endif
#include <cerrno>
#include <cstdint>
#include <string>
#include <thread>

import mcpplibs.mwrap.libmodbus;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libmodbus::macros;

static_assert(macros::MODBUS_FC_READ_HOLDING_REGISTERS == 3 && macros::MODBUS_MAX_ADU_LENGTH == 260);
static_assert(macros::MODBUS_TCP_DEFAULT_PORT == 502 && macros::MODBUS_RTU_RS485 == 1);
static_assert(macros::EMBXILADD == macros::MODBUS_ENOBASE + 2);
static_assert(macros::MODBUS_GET_HIGH_BYTE(0x1234) == 0x12 && macros::MODBUS_GET_LOW_BYTE(0x1234) == 0x34);
static_assert(macros::LIBMODBUS_VERSION_CHECK(3, 1, 0) && !macros::LIBMODBUS_VERSION_CHECK(3, 3, 0));

namespace {
// Serves `count` requests on a connected context from a mapping.
void serve(modbus_t* server, modbus_mapping_t* map, int count) {
    for (int i = 0; i < count; ++i) {
        std::uint8_t query[macros::MODBUS_MAX_ADU_LENGTH];
        const int length = modbus_receive(server, query);
        if (length <= 0) return;
        modbus_reply(server, query, length, map);
    }
}
}  // namespace

UTest modbus_tcp{"registers and coils cross the TCP loopback", tag{"libmodbus"}, [] {
    modbus_t* server = modbus_new_tcp("127.0.0.1", 0);
    expect(fatal(server != nullptr));
    int listener = modbus_tcp_listen(server, 1);
    expect(fatal(listener != -1));
    sockaddr_in address{};
    socklen_t size = sizeof address;
    expect(fatal(eq(getsockname(listener, reinterpret_cast<sockaddr*>(&address), &size), 0)));

    modbus_t* client = modbus_new_tcp("127.0.0.1", ntohs(address.sin_port));
    expect(fatal(client != nullptr));
    expect(fatal(eq(modbus_connect(client), 0)));
    expect(fatal(ne(modbus_tcp_accept(server, &listener), -1)));

    modbus_mapping_t* map = modbus_mapping_new(16, 0, 16, 0);
    expect(fatal(map != nullptr));
    map->tab_registers[2] = 0xABCD;
    std::thread worker(serve, server, map, 5);

    std::uint16_t registers[4]{};
    expect(eq(modbus_read_registers(client, 2, 1, registers), 1));
    expect(eq(registers[0], std::uint16_t{0xABCD}));

    const std::uint16_t written[2] = {0x1111, 0x2222};
    expect(eq(modbus_write_registers(client, 4, 2, written), 2));
    // TRUE is also a macro of the Windows headers, so the value is written out.
    expect(eq(modbus_write_bit(client, 3, 1), 1));
    std::uint8_t bits[4]{};
    expect(eq(modbus_read_bits(client, 2, 3, bits), 3));
    expect(bits[0] == 0 && bits[1] == 1 && bits[2] == 0);

    // A read outside the mapping is the protocol's "illegal data address".
    const int result = modbus_read_registers(client, 100, 1, registers);
    const int error = errno;
    expect(eq(result, -1));
    expect(eq(std::string(modbus_strerror(error)), std::string(modbus_strerror(macros::EMBXILADD))));

    worker.join();
    expect(map->tab_registers[4] == 0x1111 && map->tab_registers[5] == 0x2222);
    modbus_mapping_free(map);
    modbus_close(client);
    modbus_free(client);
    modbus_close(server);
    modbus_free(server);
#ifdef _WIN32
    closesocket(listener);
#else
    close(listener);
#endif
}};

UTest modbus_data{"floats, bits and integers in registers", tag{"libmodbus"}, [] {
    std::uint16_t regs[4]{};
    modbus_set_float_abcd(123456.0f, regs);  // IEEE 754: 0x47F12000
    expect(regs[0] == 0x47F1 && regs[1] == 0x2000);
    expect(eq(modbus_get_float_abcd(regs), 123456.0f));
    modbus_set_float_dcba(123456.0f, regs);
    expect(regs[0] == 0x0020 && regs[1] == 0xF147);

    std::uint8_t bits[8]{};
    modbus_set_bits_from_byte(bits, 0, 0x05);
    expect(bits[0] == 1 && bits[1] == 0 && bits[2] == 1);
    expect(eq(modbus_get_byte_from_bits(bits, 0, 8), std::uint8_t{0x05}));

    macros::MODBUS_SET_INT32_TO_INT16(regs, 0, 0x12345678);
    expect(regs[0] == 0x1234 && regs[1] == 0x5678);
    expect(eq(macros::MODBUS_GET_INT32_FROM_INT16(regs, 0), 0x12345678));
    macros::MODBUS_SET_INT64_TO_INT16(regs, 0, std::int64_t{-2});
    expect(regs[0] == 0xFFFF && regs[3] == 0xFFFE);
    expect(eq(macros::MODBUS_GET_INT64_FROM_INT16(regs, 0), std::int64_t{-2}));
    std::uint8_t bytes[2]{};
    macros::MODBUS_SET_INT16_TO_INT8(bytes, 0, 0x80F0);
    expect(bytes[0] == 0x80 && bytes[1] == 0xF0);
    expect(eq(macros::MODBUS_GET_INT16_FROM_INT8(bytes, 0), static_cast<std::int16_t>(0x80F0)));
    expect(eq(libmodbus_version_major, static_cast<unsigned>(macros::LIBMODBUS_VERSION_MAJOR)));
    expect(eq(libmodbus_version_minor, static_cast<unsigned>(macros::LIBMODBUS_VERSION_MINOR)));
}};

UTest modbus_rtu{"a serial device that does not exist fails at connect", tag{"libmodbus"}, [] {
    modbus_t* context = modbus_new_rtu("/dev/mwrap-no-such-port", 115200, 'N', 8, 1);
    expect(fatal(context != nullptr));
    expect(eq(modbus_set_slave(context, 17), 0));
    expect(eq(modbus_get_slave(context), 17));
    expect(eq(modbus_connect(context), -1));
    modbus_free(context);
    expect(modbus_new_rtu("", 115200, 'N', 8, 1) == nullptr);
}};

#ifdef __linux__
UTest modbus_rtu_pty{"an RTU request crosses a pseudo-terminal", tag{"libmodbus"}, [] {
    modbus_t* server = modbus_new_rtu("/dev/ptmx", 115200, 'N', 8, 1);
    expect(fatal(server != nullptr));
    modbus_set_slave(server, 7);
    expect(fatal(eq(modbus_connect(server), 0)));
    const int master = modbus_get_socket(server);
    expect(fatal(eq(unlockpt(master), 0)));

    modbus_t* client = modbus_new_rtu(ptsname(master), 115200, 'N', 8, 1);
    expect(fatal(client != nullptr));
    modbus_set_slave(client, 7);
    expect(fatal(eq(modbus_connect(client), 0)));

    modbus_mapping_t* map = modbus_mapping_new(0, 0, 4, 0);
    expect(fatal(map != nullptr));
    map->tab_registers[1] = 4242;
    std::thread worker(serve, server, map, 1);
    std::uint16_t value = 0;
    expect(eq(modbus_read_registers(client, 1, 1, &value), 1));
    expect(eq(value, std::uint16_t{4242}));
    worker.join();

    modbus_mapping_free(map);
    modbus_close(client);
    modbus_free(client);
    modbus_close(server);
    modbus_free(server);
}};
#endif
