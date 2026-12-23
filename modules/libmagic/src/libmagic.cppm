// mcpplibs.mwrap.libmagic — libmagic of file as a C++ module. Every exported name is the upstream global of
// <magic.h>, unchanged; the flags and parameters are in mcpplibs.mwrap.libmagic.macros, re-exported here.
module;
#include <magic.h>

export module mcpplibs.mwrap.libmagic;

export import mcpplibs.mwrap.libmagic.macros;

// types
export using ::magic_t;

// functions
export using ::magic_buffer;
export using ::magic_check;
export using ::magic_close;
export using ::magic_compile;
export using ::magic_descriptor;
export using ::magic_errno;
export using ::magic_error;
export using ::magic_file;
export using ::magic_getflags;
export using ::magic_getmaxparam;
export using ::magic_getparam;
export using ::magic_getpath;
export using ::magic_list;
export using ::magic_load;
export using ::magic_load_buffers;
export using ::magic_open;
export using ::magic_setflags;
export using ::magic_setparam;
export using ::magic_version;
