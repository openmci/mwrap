// mcpplibs.mwrap.libzmq — ZeroMQ (libzmq), message sockets over TCP, IPC and in-process transports, as a C++
// module. Every exported name is the upstream global of <zmq.h>, unchanged; the macros are in the .macros module,
// re-exported here.
module;
#include <zmq.h>

export module mcpplibs.mwrap.libzmq;

export import mcpplibs.mwrap.libzmq.macros;

// types
export using ::zmq_fd_t;
export using ::zmq_msg_t;
export using ::zmq_pollitem_t;

// functions
export using ::zmq_atomic_counter_dec;
export using ::zmq_atomic_counter_destroy;
export using ::zmq_atomic_counter_inc;
export using ::zmq_atomic_counter_new;
export using ::zmq_atomic_counter_set;
export using ::zmq_atomic_counter_value;
export using ::zmq_bind;
export using ::zmq_close;
export using ::zmq_connect;
export using ::zmq_ctx_destroy;
export using ::zmq_ctx_get;
export using ::zmq_ctx_new;
export using ::zmq_ctx_set;
export using ::zmq_ctx_shutdown;
export using ::zmq_ctx_term;
export using ::zmq_curve_keypair;
export using ::zmq_curve_public;
export using ::zmq_device;
export using ::zmq_disconnect;
export using ::zmq_errno;
export using ::zmq_getsockopt;
export using ::zmq_has;
export using ::zmq_init;
export using ::zmq_msg_close;
export using ::zmq_msg_copy;
export using ::zmq_msg_data;
export using ::zmq_msg_get;
export using ::zmq_msg_gets;
export using ::zmq_msg_init;
export using ::zmq_msg_init_data;
export using ::zmq_msg_init_size;
export using ::zmq_msg_more;
export using ::zmq_msg_move;
export using ::zmq_msg_recv;
export using ::zmq_msg_send;
export using ::zmq_msg_set;
export using ::zmq_msg_size;
export using ::zmq_poll;
export using ::zmq_proxy;
export using ::zmq_proxy_steerable;
export using ::zmq_recv;
export using ::zmq_recviov;
export using ::zmq_recvmsg;
export using ::zmq_send;
export using ::zmq_send_const;
export using ::zmq_sendiov;
export using ::zmq_sendmsg;
export using ::zmq_setsockopt;
export using ::zmq_sleep;
export using ::zmq_socket;
export using ::zmq_socket_monitor;
export using ::zmq_stopwatch_intermediate;
export using ::zmq_stopwatch_start;
export using ::zmq_stopwatch_stop;
export using ::zmq_strerror;
export using ::zmq_term;
export using ::zmq_threadclose;
export using ::zmq_threadstart;
export using ::zmq_timers_add;
export using ::zmq_timers_cancel;
export using ::zmq_timers_destroy;
export using ::zmq_timers_execute;
export using ::zmq_timers_new;
export using ::zmq_timers_reset;
export using ::zmq_timers_set_interval;
export using ::zmq_timers_timeout;
export using ::zmq_unbind;
export using ::zmq_version;
export using ::zmq_z85_decode;
export using ::zmq_z85_encode;

// The function types of the callbacks, which the audit's parser does not read (typedef void (name) (...)).
export using ::zmq_free_fn;
export using ::zmq_thread_fn;
export using ::zmq_timer_fn;
