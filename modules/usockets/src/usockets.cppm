// mcpplibs.mwrap.usockets — uSockets (event loop, timers, TCP and UDP sockets on libuv) as a C++ module. Every
// exported name is the upstream global, unchanged; the macros are in the .macros module, re-exported here.
module;
#include <libusockets.h>

export module mcpplibs.mwrap.usockets;

export import mcpplibs.mwrap.usockets.macros;

// types
export using ::us_loop_t;
export using ::us_poll_t;
export using ::us_socket_context_options_t;
export using ::us_socket_context_t;
export using ::us_socket_t;
export using ::us_timer_t;
export using ::us_udp_packet_buffer_t;
export using ::us_udp_socket_t;

// enumerators
export using ::LIBUS_LISTEN_DEFAULT;
export using ::LIBUS_LISTEN_EXCLUSIVE_PORT;

// functions
export using ::us_adopt_accepted_socket;
export using ::us_create_child_socket_context;
export using ::us_create_loop;
export using ::us_create_poll;
export using ::us_create_socket_context;
export using ::us_create_timer;
export using ::us_create_udp_packet_buffer;
export using ::us_create_udp_socket;
export using ::us_listen_socket_close;
export using ::us_loop_ext;
export using ::us_loop_free;
export using ::us_loop_integrate;
export using ::us_loop_iteration_number;
export using ::us_loop_run;
export using ::us_poll_change;
export using ::us_poll_events;
export using ::us_poll_fd;
export using ::us_poll_free;
export using ::us_poll_init;
export using ::us_poll_resize;
export using ::us_poll_start;
export using ::us_poll_stop;
export using ::us_socket_close;
export using ::us_socket_close_connecting;
export using ::us_socket_context;
export using ::us_socket_context_add_server_name;
export using ::us_socket_context_adopt_socket;
export using ::us_socket_context_close;
export using ::us_socket_context_connect;
export using ::us_socket_context_connect_unix;
export using ::us_socket_context_ext;
export using ::us_socket_context_find_server_name_userdata;
export using ::us_socket_context_free;
export using ::us_socket_context_get_native_handle;
export using ::us_socket_context_listen;
export using ::us_socket_context_listen_unix;
export using ::us_socket_context_loop;
export using ::us_socket_context_on_close;
export using ::us_socket_context_on_connect_error;
export using ::us_socket_context_on_data;
export using ::us_socket_context_on_end;
export using ::us_socket_context_on_long_timeout;
export using ::us_socket_context_on_open;
export using ::us_socket_context_on_pre_open;
export using ::us_socket_context_on_server_name;
export using ::us_socket_context_on_timeout;
export using ::us_socket_context_on_writable;
export using ::us_socket_context_remove_server_name;
export using ::us_socket_context_timestamp;
export using ::us_socket_ext;
export using ::us_socket_flush;
export using ::us_socket_get_native_handle;
export using ::us_socket_is_closed;
export using ::us_socket_is_established;
export using ::us_socket_is_shut_down;
export using ::us_socket_local_port;
export using ::us_socket_long_timeout;
export using ::us_socket_remote_address;
export using ::us_socket_remote_port;
export using ::us_socket_server_name_userdata;
export using ::us_socket_shutdown;
export using ::us_socket_shutdown_read;
export using ::us_socket_timeout;
export using ::us_socket_write;
export using ::us_socket_write2;
export using ::us_timer_close;
export using ::us_timer_ext;
export using ::us_timer_loop;
export using ::us_timer_set;
export using ::us_udp_buffer_set_packet_payload;
export using ::us_udp_packet_buffer_ecn;
export using ::us_udp_packet_buffer_local_ip;
export using ::us_udp_packet_buffer_payload;
export using ::us_udp_packet_buffer_payload_length;
export using ::us_udp_packet_buffer_peer;
export using ::us_udp_socket_bound_port;
export using ::us_udp_socket_receive;
export using ::us_udp_socket_send;
export using ::us_udp_socket_user;
export using ::us_wakeup_loop;

// Declared by the signatures that hand it out (us_socket_context_listen), not on a line of its own.
export using ::us_listen_socket_t;
