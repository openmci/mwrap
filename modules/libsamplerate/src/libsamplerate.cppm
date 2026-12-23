// mcpplibs.mwrap.libsamplerate — libsamplerate (Secret Rabbit Code) as a C++ module. Every exported name
// is the upstream global of <samplerate.h>, unchanged; the header has no macros of its own.
module;
#include <samplerate.h>

export module mcpplibs.mwrap.libsamplerate;

// types
export using ::SRC_DATA;
export using ::SRC_STATE;
export using ::src_callback_t;

// enumerators
export using ::SRC_LINEAR;
export using ::SRC_SINC_BEST_QUALITY;
export using ::SRC_SINC_FASTEST;
export using ::SRC_SINC_MEDIUM_QUALITY;
export using ::SRC_ZERO_ORDER_HOLD;

// functions
export using ::src_callback_new;
export using ::src_callback_read;
export using ::src_clone;
export using ::src_delete;
export using ::src_error;
export using ::src_float_to_int_array;
export using ::src_float_to_short_array;
export using ::src_get_channels;
export using ::src_get_description;
export using ::src_get_name;
export using ::src_get_version;
export using ::src_int_to_float_array;
export using ::src_is_valid_ratio;
export using ::src_new;
export using ::src_process;
export using ::src_reset;
export using ::src_set_ratio;
export using ::src_short_to_float_array;
export using ::src_simple;
export using ::src_strerror;
