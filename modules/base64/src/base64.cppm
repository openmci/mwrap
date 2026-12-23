// mcpplibs.mwrap.base64 — aklomp/base64 as a C++ module. Every exported name is the upstream global of
// <libbase64.h>, unchanged; the macros are in mcpplibs.mwrap.base64.macros, re-exported here.
module;
#include <libbase64.h>

export module mcpplibs.mwrap.base64;

export import mcpplibs.mwrap.base64.macros;

// types
export using ::base64_state;

// functions
export using ::base64_decode;
export using ::base64_encode;
export using ::base64_stream_decode;
export using ::base64_stream_decode_init;
export using ::base64_stream_encode;
export using ::base64_stream_encode_final;
export using ::base64_stream_encode_init;
