// mcpplibs.mwrap.libmodbus.macros — the constants, error numbers and data conversion macros of <modbus.h>
// under their original names in mcpplibs::mwrap::libmodbus::macros (a named module cannot export a macro).
// The conversion macros are functions.
module;
#include <modbus.h>
#include <modbus-rtu.h>
#include <modbus-tcp.h>
#include <modbus-version.h>

namespace mwrap_libmodbus_capture {
inline constexpr auto value_EMBBADCRC = (EMBBADCRC);
inline constexpr auto value_EMBBADDATA = (EMBBADDATA);
inline constexpr auto value_EMBBADEXC = (EMBBADEXC);
inline constexpr auto value_EMBBADSLAVE = (EMBBADSLAVE);
inline constexpr auto value_EMBMDATA = (EMBMDATA);
inline constexpr auto value_EMBUNKEXC = (EMBUNKEXC);
inline constexpr auto value_EMBXACK = (EMBXACK);
inline constexpr auto value_EMBXGPATH = (EMBXGPATH);
inline constexpr auto value_EMBXGTAR = (EMBXGTAR);
inline constexpr auto value_EMBXILADD = (EMBXILADD);
inline constexpr auto value_EMBXILFUN = (EMBXILFUN);
inline constexpr auto value_EMBXILVAL = (EMBXILVAL);
inline constexpr auto value_EMBXMEMPAR = (EMBXMEMPAR);
inline constexpr auto value_EMBXNACK = (EMBXNACK);
inline constexpr auto value_EMBXSBUSY = (EMBXSBUSY);
inline constexpr auto value_EMBXSFAIL = (EMBXSFAIL);
inline constexpr auto value_FALSE = (FALSE);
inline constexpr auto value_LIBMODBUS_VERSION_HEX = (LIBMODBUS_VERSION_HEX);
inline constexpr auto value_LIBMODBUS_VERSION_MAJOR = (LIBMODBUS_VERSION_MAJOR);
inline constexpr auto value_LIBMODBUS_VERSION_MICRO = (LIBMODBUS_VERSION_MICRO);
inline constexpr auto value_LIBMODBUS_VERSION_MINOR = (LIBMODBUS_VERSION_MINOR);
inline constexpr auto value_LIBMODBUS_VERSION_STRING = (LIBMODBUS_VERSION_STRING);
inline constexpr auto value_MODBUS_BROADCAST_ADDRESS = (MODBUS_BROADCAST_ADDRESS);
inline constexpr auto value_MODBUS_ENOBASE = (MODBUS_ENOBASE);
inline constexpr auto value_MODBUS_FC_MASK_WRITE_REGISTER = (MODBUS_FC_MASK_WRITE_REGISTER);
inline constexpr auto value_MODBUS_FC_READ_COILS = (MODBUS_FC_READ_COILS);
inline constexpr auto value_MODBUS_FC_READ_DISCRETE_INPUTS = (MODBUS_FC_READ_DISCRETE_INPUTS);
inline constexpr auto value_MODBUS_FC_READ_EXCEPTION_STATUS = (MODBUS_FC_READ_EXCEPTION_STATUS);
inline constexpr auto value_MODBUS_FC_READ_HOLDING_REGISTERS = (MODBUS_FC_READ_HOLDING_REGISTERS);
inline constexpr auto value_MODBUS_FC_READ_INPUT_REGISTERS = (MODBUS_FC_READ_INPUT_REGISTERS);
inline constexpr auto value_MODBUS_FC_REPORT_SLAVE_ID = (MODBUS_FC_REPORT_SLAVE_ID);
inline constexpr auto value_MODBUS_FC_WRITE_AND_READ_REGISTERS = (MODBUS_FC_WRITE_AND_READ_REGISTERS);
inline constexpr auto value_MODBUS_FC_WRITE_MULTIPLE_COILS = (MODBUS_FC_WRITE_MULTIPLE_COILS);
inline constexpr auto value_MODBUS_FC_WRITE_MULTIPLE_REGISTERS = (MODBUS_FC_WRITE_MULTIPLE_REGISTERS);
inline constexpr auto value_MODBUS_FC_WRITE_SINGLE_COIL = (MODBUS_FC_WRITE_SINGLE_COIL);
inline constexpr auto value_MODBUS_FC_WRITE_SINGLE_REGISTER = (MODBUS_FC_WRITE_SINGLE_REGISTER);
inline constexpr auto value_MODBUS_MAX_ADU_LENGTH = (MODBUS_MAX_ADU_LENGTH);
inline constexpr auto value_MODBUS_MAX_PDU_LENGTH = (MODBUS_MAX_PDU_LENGTH);
inline constexpr auto value_MODBUS_MAX_READ_BITS = (MODBUS_MAX_READ_BITS);
inline constexpr auto value_MODBUS_MAX_READ_REGISTERS = (MODBUS_MAX_READ_REGISTERS);
inline constexpr auto value_MODBUS_MAX_WRITE_BITS = (MODBUS_MAX_WRITE_BITS);
inline constexpr auto value_MODBUS_MAX_WRITE_REGISTERS = (MODBUS_MAX_WRITE_REGISTERS);
inline constexpr auto value_MODBUS_MAX_WR_READ_REGISTERS = (MODBUS_MAX_WR_READ_REGISTERS);
inline constexpr auto value_MODBUS_MAX_WR_WRITE_REGISTERS = (MODBUS_MAX_WR_WRITE_REGISTERS);
inline constexpr auto value_MODBUS_RTU_MAX_ADU_LENGTH = (MODBUS_RTU_MAX_ADU_LENGTH);
inline constexpr auto value_MODBUS_RTU_RS232 = (MODBUS_RTU_RS232);
inline constexpr auto value_MODBUS_RTU_RS485 = (MODBUS_RTU_RS485);
inline constexpr auto value_MODBUS_RTU_RTS_DOWN = (MODBUS_RTU_RTS_DOWN);
inline constexpr auto value_MODBUS_RTU_RTS_NONE = (MODBUS_RTU_RTS_NONE);
inline constexpr auto value_MODBUS_RTU_RTS_UP = (MODBUS_RTU_RTS_UP);
inline constexpr auto value_MODBUS_TCP_DEFAULT_PORT = (MODBUS_TCP_DEFAULT_PORT);
inline constexpr auto value_MODBUS_TCP_MAX_ADU_LENGTH = (MODBUS_TCP_MAX_ADU_LENGTH);
inline constexpr auto value_MODBUS_TCP_SLAVE = (MODBUS_TCP_SLAVE);
inline constexpr auto value_OFF = (OFF);
inline constexpr auto value_ON = (ON);
inline constexpr auto value_TRUE = (TRUE);
}  // namespace mwrap_libmodbus_capture

#undef EMBBADCRC
#undef EMBBADDATA
#undef EMBBADEXC
#undef EMBBADSLAVE
#undef EMBMDATA
#undef EMBUNKEXC
#undef EMBXACK
#undef EMBXGPATH
#undef EMBXGTAR
#undef EMBXILADD
#undef EMBXILFUN
#undef EMBXILVAL
#undef EMBXMEMPAR
#undef EMBXNACK
#undef EMBXSBUSY
#undef EMBXSFAIL
#undef FALSE
#undef LIBMODBUS_VERSION_HEX
#undef LIBMODBUS_VERSION_MAJOR
#undef LIBMODBUS_VERSION_MICRO
#undef LIBMODBUS_VERSION_MINOR
#undef LIBMODBUS_VERSION_STRING
#undef MODBUS_BROADCAST_ADDRESS
#undef MODBUS_ENOBASE
#undef MODBUS_FC_MASK_WRITE_REGISTER
#undef MODBUS_FC_READ_COILS
#undef MODBUS_FC_READ_DISCRETE_INPUTS
#undef MODBUS_FC_READ_EXCEPTION_STATUS
#undef MODBUS_FC_READ_HOLDING_REGISTERS
#undef MODBUS_FC_READ_INPUT_REGISTERS
#undef MODBUS_FC_REPORT_SLAVE_ID
#undef MODBUS_FC_WRITE_AND_READ_REGISTERS
#undef MODBUS_FC_WRITE_MULTIPLE_COILS
#undef MODBUS_FC_WRITE_MULTIPLE_REGISTERS
#undef MODBUS_FC_WRITE_SINGLE_COIL
#undef MODBUS_FC_WRITE_SINGLE_REGISTER
#undef MODBUS_MAX_ADU_LENGTH
#undef MODBUS_MAX_PDU_LENGTH
#undef MODBUS_MAX_READ_BITS
#undef MODBUS_MAX_READ_REGISTERS
#undef MODBUS_MAX_WRITE_BITS
#undef MODBUS_MAX_WRITE_REGISTERS
#undef MODBUS_MAX_WR_READ_REGISTERS
#undef MODBUS_MAX_WR_WRITE_REGISTERS
#undef MODBUS_RTU_MAX_ADU_LENGTH
#undef MODBUS_RTU_RS232
#undef MODBUS_RTU_RS485
#undef MODBUS_RTU_RTS_DOWN
#undef MODBUS_RTU_RTS_NONE
#undef MODBUS_RTU_RTS_UP
#undef MODBUS_TCP_DEFAULT_PORT
#undef MODBUS_TCP_MAX_ADU_LENGTH
#undef MODBUS_TCP_SLAVE
#undef OFF
#undef ON
#undef TRUE

#undef LIBMODBUS_VERSION_CHECK
#undef MODBUS_GET_HIGH_BYTE
#undef MODBUS_GET_INT16_FROM_INT8
#undef MODBUS_GET_INT32_FROM_INT16
#undef MODBUS_GET_INT64_FROM_INT16
#undef MODBUS_GET_LOW_BYTE
#undef MODBUS_SET_INT16_TO_INT8
#undef MODBUS_SET_INT32_TO_INT16
#undef MODBUS_SET_INT64_TO_INT16

export module mcpplibs.mwrap.libmodbus.macros;

export namespace mcpplibs::mwrap::libmodbus::macros {
inline constexpr auto EMBBADCRC = mwrap_libmodbus_capture::value_EMBBADCRC;
inline constexpr auto EMBBADDATA = mwrap_libmodbus_capture::value_EMBBADDATA;
inline constexpr auto EMBBADEXC = mwrap_libmodbus_capture::value_EMBBADEXC;
inline constexpr auto EMBBADSLAVE = mwrap_libmodbus_capture::value_EMBBADSLAVE;
inline constexpr auto EMBMDATA = mwrap_libmodbus_capture::value_EMBMDATA;
inline constexpr auto EMBUNKEXC = mwrap_libmodbus_capture::value_EMBUNKEXC;
inline constexpr auto EMBXACK = mwrap_libmodbus_capture::value_EMBXACK;
inline constexpr auto EMBXGPATH = mwrap_libmodbus_capture::value_EMBXGPATH;
inline constexpr auto EMBXGTAR = mwrap_libmodbus_capture::value_EMBXGTAR;
inline constexpr auto EMBXILADD = mwrap_libmodbus_capture::value_EMBXILADD;
inline constexpr auto EMBXILFUN = mwrap_libmodbus_capture::value_EMBXILFUN;
inline constexpr auto EMBXILVAL = mwrap_libmodbus_capture::value_EMBXILVAL;
inline constexpr auto EMBXMEMPAR = mwrap_libmodbus_capture::value_EMBXMEMPAR;
inline constexpr auto EMBXNACK = mwrap_libmodbus_capture::value_EMBXNACK;
inline constexpr auto EMBXSBUSY = mwrap_libmodbus_capture::value_EMBXSBUSY;
inline constexpr auto EMBXSFAIL = mwrap_libmodbus_capture::value_EMBXSFAIL;
inline constexpr auto FALSE = mwrap_libmodbus_capture::value_FALSE;
inline constexpr auto LIBMODBUS_VERSION_HEX = mwrap_libmodbus_capture::value_LIBMODBUS_VERSION_HEX;
inline constexpr auto LIBMODBUS_VERSION_MAJOR = mwrap_libmodbus_capture::value_LIBMODBUS_VERSION_MAJOR;
inline constexpr auto LIBMODBUS_VERSION_MICRO = mwrap_libmodbus_capture::value_LIBMODBUS_VERSION_MICRO;
inline constexpr auto LIBMODBUS_VERSION_MINOR = mwrap_libmodbus_capture::value_LIBMODBUS_VERSION_MINOR;
inline constexpr auto LIBMODBUS_VERSION_STRING = mwrap_libmodbus_capture::value_LIBMODBUS_VERSION_STRING;
inline constexpr auto MODBUS_BROADCAST_ADDRESS = mwrap_libmodbus_capture::value_MODBUS_BROADCAST_ADDRESS;
inline constexpr auto MODBUS_ENOBASE = mwrap_libmodbus_capture::value_MODBUS_ENOBASE;
inline constexpr auto MODBUS_FC_MASK_WRITE_REGISTER = mwrap_libmodbus_capture::value_MODBUS_FC_MASK_WRITE_REGISTER;
inline constexpr auto MODBUS_FC_READ_COILS = mwrap_libmodbus_capture::value_MODBUS_FC_READ_COILS;
inline constexpr auto MODBUS_FC_READ_DISCRETE_INPUTS = mwrap_libmodbus_capture::value_MODBUS_FC_READ_DISCRETE_INPUTS;
inline constexpr auto MODBUS_FC_READ_EXCEPTION_STATUS = mwrap_libmodbus_capture::value_MODBUS_FC_READ_EXCEPTION_STATUS;
inline constexpr auto MODBUS_FC_READ_HOLDING_REGISTERS = mwrap_libmodbus_capture::value_MODBUS_FC_READ_HOLDING_REGISTERS;
inline constexpr auto MODBUS_FC_READ_INPUT_REGISTERS = mwrap_libmodbus_capture::value_MODBUS_FC_READ_INPUT_REGISTERS;
inline constexpr auto MODBUS_FC_REPORT_SLAVE_ID = mwrap_libmodbus_capture::value_MODBUS_FC_REPORT_SLAVE_ID;
inline constexpr auto MODBUS_FC_WRITE_AND_READ_REGISTERS = mwrap_libmodbus_capture::value_MODBUS_FC_WRITE_AND_READ_REGISTERS;
inline constexpr auto MODBUS_FC_WRITE_MULTIPLE_COILS = mwrap_libmodbus_capture::value_MODBUS_FC_WRITE_MULTIPLE_COILS;
inline constexpr auto MODBUS_FC_WRITE_MULTIPLE_REGISTERS = mwrap_libmodbus_capture::value_MODBUS_FC_WRITE_MULTIPLE_REGISTERS;
inline constexpr auto MODBUS_FC_WRITE_SINGLE_COIL = mwrap_libmodbus_capture::value_MODBUS_FC_WRITE_SINGLE_COIL;
inline constexpr auto MODBUS_FC_WRITE_SINGLE_REGISTER = mwrap_libmodbus_capture::value_MODBUS_FC_WRITE_SINGLE_REGISTER;
inline constexpr auto MODBUS_MAX_ADU_LENGTH = mwrap_libmodbus_capture::value_MODBUS_MAX_ADU_LENGTH;
inline constexpr auto MODBUS_MAX_PDU_LENGTH = mwrap_libmodbus_capture::value_MODBUS_MAX_PDU_LENGTH;
inline constexpr auto MODBUS_MAX_READ_BITS = mwrap_libmodbus_capture::value_MODBUS_MAX_READ_BITS;
inline constexpr auto MODBUS_MAX_READ_REGISTERS = mwrap_libmodbus_capture::value_MODBUS_MAX_READ_REGISTERS;
inline constexpr auto MODBUS_MAX_WRITE_BITS = mwrap_libmodbus_capture::value_MODBUS_MAX_WRITE_BITS;
inline constexpr auto MODBUS_MAX_WRITE_REGISTERS = mwrap_libmodbus_capture::value_MODBUS_MAX_WRITE_REGISTERS;
inline constexpr auto MODBUS_MAX_WR_READ_REGISTERS = mwrap_libmodbus_capture::value_MODBUS_MAX_WR_READ_REGISTERS;
inline constexpr auto MODBUS_MAX_WR_WRITE_REGISTERS = mwrap_libmodbus_capture::value_MODBUS_MAX_WR_WRITE_REGISTERS;
inline constexpr auto MODBUS_RTU_MAX_ADU_LENGTH = mwrap_libmodbus_capture::value_MODBUS_RTU_MAX_ADU_LENGTH;
inline constexpr auto MODBUS_RTU_RS232 = mwrap_libmodbus_capture::value_MODBUS_RTU_RS232;
inline constexpr auto MODBUS_RTU_RS485 = mwrap_libmodbus_capture::value_MODBUS_RTU_RS485;
inline constexpr auto MODBUS_RTU_RTS_DOWN = mwrap_libmodbus_capture::value_MODBUS_RTU_RTS_DOWN;
inline constexpr auto MODBUS_RTU_RTS_NONE = mwrap_libmodbus_capture::value_MODBUS_RTU_RTS_NONE;
inline constexpr auto MODBUS_RTU_RTS_UP = mwrap_libmodbus_capture::value_MODBUS_RTU_RTS_UP;
inline constexpr auto MODBUS_TCP_DEFAULT_PORT = mwrap_libmodbus_capture::value_MODBUS_TCP_DEFAULT_PORT;
inline constexpr auto MODBUS_TCP_MAX_ADU_LENGTH = mwrap_libmodbus_capture::value_MODBUS_TCP_MAX_ADU_LENGTH;
inline constexpr auto MODBUS_TCP_SLAVE = mwrap_libmodbus_capture::value_MODBUS_TCP_SLAVE;
inline constexpr auto OFF = mwrap_libmodbus_capture::value_OFF;
inline constexpr auto ON = mwrap_libmodbus_capture::value_ON;
inline constexpr auto TRUE = mwrap_libmodbus_capture::value_TRUE;

constexpr int MODBUS_GET_HIGH_BYTE(int data) { return (data >> 8) & 0xFF; }
constexpr int MODBUS_GET_LOW_BYTE(int data) { return data & 0xFF; }
constexpr bool LIBMODBUS_VERSION_CHECK(int major, int minor, int micro) {
    return LIBMODBUS_VERSION_MAJOR > major || (LIBMODBUS_VERSION_MAJOR == major && LIBMODBUS_VERSION_MINOR > minor)
           || (LIBMODBUS_VERSION_MAJOR == major && LIBMODBUS_VERSION_MINOR == minor && LIBMODBUS_VERSION_MICRO >= micro);
}
// Registers and bytes, most significant first. T is an 8- or 16-bit integer type, signed or unsigned.
template <class T>
constexpr ::int64_t MODBUS_GET_INT64_FROM_INT16(const T* tab, int index) {
    return static_cast<::int64_t>(static_cast<::uint64_t>(static_cast<::uint16_t>(tab[index])) << 48
                                  | static_cast<::uint64_t>(static_cast<::uint16_t>(tab[index + 1])) << 32
                                  | static_cast<::uint64_t>(static_cast<::uint16_t>(tab[index + 2])) << 16
                                  | static_cast<::uint64_t>(static_cast<::uint16_t>(tab[index + 3])));
}
template <class T>
constexpr ::int32_t MODBUS_GET_INT32_FROM_INT16(const T* tab, int index) {
    return static_cast<::int32_t>(static_cast<::uint32_t>(static_cast<::uint16_t>(tab[index])) << 16
                                  | static_cast<::uint32_t>(static_cast<::uint16_t>(tab[index + 1])));
}
template <class T>
constexpr ::int16_t MODBUS_GET_INT16_FROM_INT8(const T* tab, int index) {
    return static_cast<::int16_t>(static_cast<::uint16_t>(static_cast<::uint8_t>(tab[index])) << 8
                                  | static_cast<::uint16_t>(static_cast<::uint8_t>(tab[index + 1])));
}
template <class T, class V>
constexpr void MODBUS_SET_INT16_TO_INT8(T* tab, int index, V value) {
    static_assert(sizeof(T) == 1, "an array of bytes");
    tab[index] = static_cast<T>(static_cast<::int8_t>(value >> 8));
    tab[index + 1] = static_cast<T>(static_cast<::int8_t>(value));
}
template <class T, class V>
constexpr void MODBUS_SET_INT32_TO_INT16(T* tab, int index, V value) {
    static_assert(sizeof(T) == 2, "an array of registers");
    tab[index] = static_cast<T>(static_cast<::int16_t>(value >> 16));
    tab[index + 1] = static_cast<T>(static_cast<::int16_t>(value));
}
template <class T, class V>
constexpr void MODBUS_SET_INT64_TO_INT16(T* tab, int index, V value) {
    static_assert(sizeof(T) == 2, "an array of registers");
    tab[index] = static_cast<T>(static_cast<::int16_t>(value >> 48));
    tab[index + 1] = static_cast<T>(static_cast<::int16_t>(value >> 32));
    tab[index + 2] = static_cast<T>(static_cast<::int16_t>(value >> 16));
    tab[index + 3] = static_cast<T>(static_cast<::int16_t>(value));
}
}  // namespace mcpplibs::mwrap::libmodbus::macros
