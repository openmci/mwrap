// mcpplibs.mwrap.inih — the inih INI parser as a C++ module. Every exported name is the upstream global of
// <ini.h>, unchanged; the macros are in mcpplibs.mwrap.inih.macros, re-exported here.
module;
#include <ini.h>

export module mcpplibs.mwrap.inih;

export import mcpplibs.mwrap.inih.macros;

// types
export using ::ini_handler;
export using ::ini_reader;

// functions
export using ::ini_parse;
export using ::ini_parse_file;
export using ::ini_parse_stream;
export using ::ini_parse_string;
export using ::ini_parse_string_length;
