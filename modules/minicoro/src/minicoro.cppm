// mcpplibs.mwrap.minicoro — minicoro (stackful asymmetric coroutines in C) as a C++ module. Every exported
// name is the upstream global, unchanged; the macros are in the .macros module, re-exported here.
module;
#include <minicoro.h>

export module mcpplibs.mwrap.minicoro;

export import mcpplibs.mwrap.minicoro.macros;

// types
export using ::mco_coro;
export using ::mco_desc;
export using ::mco_result;
export using ::mco_state;

// enumerators
export using ::MCO_DEAD;
export using ::MCO_GENERIC_ERROR;
export using ::MCO_INVALID_ARGUMENTS;
export using ::MCO_INVALID_COROUTINE;
export using ::MCO_INVALID_OPERATION;
export using ::MCO_INVALID_POINTER;
export using ::MCO_MAKE_CONTEXT_ERROR;
export using ::MCO_NORMAL;
export using ::MCO_NOT_ENOUGH_SPACE;
export using ::MCO_NOT_RUNNING;
export using ::MCO_NOT_SUSPENDED;
export using ::MCO_OUT_OF_MEMORY;
export using ::MCO_RUNNING;
export using ::MCO_STACK_OVERFLOW;
export using ::MCO_SUCCESS;
export using ::MCO_SUSPENDED;
export using ::MCO_SWITCH_CONTEXT_ERROR;

// functions
export using ::mco_create;
export using ::mco_desc_init;
export using ::mco_destroy;
export using ::mco_get_bytes_stored;
export using ::mco_get_storage_size;
export using ::mco_get_user_data;
export using ::mco_init;
export using ::mco_peek;
export using ::mco_pop;
export using ::mco_push;
export using ::mco_result_description;
export using ::mco_resume;
export using ::mco_running;
export using ::mco_status;
export using ::mco_uninit;
export using ::mco_yield;
