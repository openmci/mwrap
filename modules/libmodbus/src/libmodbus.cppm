// mcpplibs.mwrap.libmodbus — the Modbus protocol over TCP and serial lines as a C++ module. Every exported
// name is the upstream global of <modbus.h>, <modbus-rtu.h> and <modbus-tcp.h>, unchanged; the macros are
// in mcpplibs.mwrap.libmodbus.macros, re-exported here.
module;
#include <modbus.h>
#include <modbus-rtu.h>
#include <modbus-tcp.h>
#include <modbus-version.h>

export module mcpplibs.mwrap.libmodbus;

export import mcpplibs.mwrap.libmodbus.macros;

// types
export using ::modbus_error_recovery_mode;
export using ::modbus_mapping_t;
export using ::modbus_quirks;
export using ::modbus_t;

// enumerators
export using ::MODBUS_ERROR_RECOVERY_LINK;
export using ::MODBUS_ERROR_RECOVERY_NONE;
export using ::MODBUS_ERROR_RECOVERY_PROTOCOL;
export using ::MODBUS_EXCEPTION_ACKNOWLEDGE;
export using ::MODBUS_EXCEPTION_GATEWAY_PATH;
export using ::MODBUS_EXCEPTION_GATEWAY_TARGET;
export using ::MODBUS_EXCEPTION_ILLEGAL_DATA_ADDRESS;
export using ::MODBUS_EXCEPTION_ILLEGAL_DATA_VALUE;
export using ::MODBUS_EXCEPTION_ILLEGAL_FUNCTION;
export using ::MODBUS_EXCEPTION_MAX;
export using ::MODBUS_EXCEPTION_MEMORY_PARITY;
export using ::MODBUS_EXCEPTION_NEGATIVE_ACKNOWLEDGE;
export using ::MODBUS_EXCEPTION_NOT_DEFINED;
export using ::MODBUS_EXCEPTION_SLAVE_OR_SERVER_BUSY;
export using ::MODBUS_EXCEPTION_SLAVE_OR_SERVER_FAILURE;
export using ::MODBUS_QUIRK_ALL;
export using ::MODBUS_QUIRK_MAX_SLAVE;
export using ::MODBUS_QUIRK_NONE;
export using ::MODBUS_QUIRK_REPLY_TO_BROADCAST;

// functions
export using ::modbus_close;
export using ::modbus_connect;
export using ::modbus_disable_quirks;
export using ::modbus_enable_quirks;
export using ::modbus_flush;
export using ::modbus_free;
export using ::modbus_get_byte_from_bits;
export using ::modbus_get_byte_timeout;
export using ::modbus_get_float;
export using ::modbus_get_float_abcd;
export using ::modbus_get_float_badc;
export using ::modbus_get_float_cdab;
export using ::modbus_get_float_dcba;
export using ::modbus_get_header_length;
export using ::modbus_get_indication_timeout;
export using ::modbus_get_response_timeout;
export using ::modbus_get_slave;
export using ::modbus_get_socket;
export using ::modbus_mapping_free;
export using ::modbus_mapping_new;
export using ::modbus_mapping_new_start_address;
export using ::modbus_mask_write_register;
export using ::modbus_new_rtu;
export using ::modbus_new_tcp;
export using ::modbus_new_tcp_pi;
export using ::modbus_proxy;
export using ::modbus_read_bits;
export using ::modbus_read_input_bits;
export using ::modbus_read_input_registers;
export using ::modbus_read_registers;
export using ::modbus_receive;
export using ::modbus_receive_confirmation;
export using ::modbus_reply;
export using ::modbus_reply_exception;
export using ::modbus_report_slave_id;
export using ::modbus_rtu_get_rts;
export using ::modbus_rtu_get_rts_delay;
export using ::modbus_rtu_get_serial_mode;
export using ::modbus_rtu_set_custom_rts;
export using ::modbus_rtu_set_rts;
export using ::modbus_rtu_set_rts_delay;
export using ::modbus_rtu_set_serial_mode;
export using ::modbus_send_raw_request;
export using ::modbus_send_raw_request_tid;
export using ::modbus_set_bits_from_byte;
export using ::modbus_set_bits_from_bytes;
export using ::modbus_set_byte_timeout;
export using ::modbus_set_debug;
export using ::modbus_set_error_recovery;
export using ::modbus_set_float;
export using ::modbus_set_float_abcd;
export using ::modbus_set_float_badc;
export using ::modbus_set_float_cdab;
export using ::modbus_set_float_dcba;
export using ::modbus_set_indication_timeout;
export using ::modbus_set_response_timeout;
export using ::modbus_set_slave;
export using ::modbus_set_socket;
export using ::modbus_strerror;
export using ::modbus_tcp_accept;
export using ::modbus_tcp_listen;
export using ::modbus_tcp_pi_accept;
export using ::modbus_tcp_pi_listen;
export using ::modbus_write_and_read_registers;
export using ::modbus_write_bit;
export using ::modbus_write_bits;
export using ::modbus_write_register;
export using ::modbus_write_registers;

// variables
export using ::libmodbus_version_major;
export using ::libmodbus_version_micro;
export using ::libmodbus_version_minor;
