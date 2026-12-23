// mcpplibs.mwrap.reproc — reproc, child processes, as a C++ module. Every exported name is the upstream
// global of <reproc/reproc.h>, <reproc/drain.h> and <reproc/run.h>, unchanged; the macro is in
// mcpplibs.mwrap.reproc.macros, re-exported here. The C++ wrapper reproc++ is not part of the library.
module;
#include <reproc/reproc.h>
#include <reproc/drain.h>
#include <reproc/run.h>

export module mcpplibs.mwrap.reproc;

export import mcpplibs.mwrap.reproc.macros;

// types
export using ::REPROC_ENV;
export using ::REPROC_REDIRECT;
export using ::REPROC_STOP;
export using ::REPROC_STREAM;
export using ::reproc_event_source;
export using ::reproc_handle;
export using ::reproc_options;
export using ::reproc_redirect;
export using ::reproc_sink;
export using ::reproc_stop_action;
export using ::reproc_stop_actions;
export using ::reproc_t;

// enumerators
export using ::REPROC_ENV_EMPTY;
export using ::REPROC_ENV_EXTEND;
export using ::REPROC_EVENT_DEADLINE;
export using ::REPROC_EVENT_ERR;
export using ::REPROC_EVENT_EXIT;
export using ::REPROC_EVENT_IN;
export using ::REPROC_EVENT_OUT;
export using ::REPROC_REDIRECT_DEFAULT;
export using ::REPROC_REDIRECT_DISCARD;
export using ::REPROC_REDIRECT_FILE;
export using ::REPROC_REDIRECT_HANDLE;
export using ::REPROC_REDIRECT_PARENT;
export using ::REPROC_REDIRECT_PATH;
export using ::REPROC_REDIRECT_PIPE;
export using ::REPROC_REDIRECT_STDOUT;
export using ::REPROC_STOP_KILL;
export using ::REPROC_STOP_NOOP;
export using ::REPROC_STOP_TERMINATE;
export using ::REPROC_STOP_WAIT;
export using ::REPROC_STREAM_ERR;
export using ::REPROC_STREAM_IN;
export using ::REPROC_STREAM_OUT;

// functions
export using ::reproc_close;
export using ::reproc_destroy;
export using ::reproc_drain;
export using ::reproc_free;
export using ::reproc_kill;
export using ::reproc_new;
export using ::reproc_pid;
export using ::reproc_poll;
export using ::reproc_read;
export using ::reproc_run;
export using ::reproc_run_ex;
export using ::reproc_sink_discard;
export using ::reproc_sink_string;
export using ::reproc_start;
export using ::reproc_stop;
export using ::reproc_strerror;
export using ::reproc_terminate;
export using ::reproc_wait;
export using ::reproc_write;

// variables
export using ::REPROC_DEADLINE;
export using ::REPROC_EINVAL;
export using ::REPROC_ENOMEM;
export using ::REPROC_EPIPE;
export using ::REPROC_ETIMEDOUT;
export using ::REPROC_EWOULDBLOCK;
export using ::REPROC_INFINITE;
export using ::REPROC_SIGKILL;
export using ::REPROC_SIGTERM;
export using ::REPROC_SINK_NULL;
