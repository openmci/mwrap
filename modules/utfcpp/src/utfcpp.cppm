// mcpplibs.mwrap.utfcpp — UTF8-CPP 5.0.0, portable UTF-8 / UTF-16 / UTF-32 conversions and
// validation, as a C++23 module. Exports `utf8` and `utf8::unchecked`; no macro header is needed.
module;
// utf8cpp reads __cplusplus, which cl.exe leaves at 199711L without /Zc:__cplusplus: its C++20 names would be missing.
#if defined(_MSVC_LANG) && !defined(UTF_CPP_CPLUSPLUS)
#define UTF_CPP_CPLUSPLUS _MSVC_LANG
#endif
#include <utf8.h>

export module mcpplibs.mwrap.utfcpp;

export namespace utf8 {
// types
using ::utf8::exception;
using ::utf8::invalid_code_point;
using ::utf8::invalid_utf16;
using ::utf8::invalid_utf8;
using ::utf8::iterator;
using ::utf8::iterator16;
using ::utf8::not_enough_room;
using ::utf8::utfchar16_t;
using ::utf8::utfchar32_t;
using ::utf8::utfchar8_t;
// functions
using ::utf8::advance;
using ::utf8::advance16;
using ::utf8::append;
using ::utf8::append16;
using ::utf8::distance;
using ::utf8::distance16;
using ::utf8::find_invalid;
using ::utf8::find_invalid16;
using ::utf8::is_valid;
using ::utf8::is_valid16;
using ::utf8::next;
using ::utf8::next16;
using ::utf8::peek_next;
using ::utf8::peek_next16;
using ::utf8::prior;
using ::utf8::prior16;
using ::utf8::replace_invalid;
using ::utf8::replace_invalid16;
using ::utf8::starts_with_bom;
using ::utf8::utf16to8;
using ::utf8::utf16tou8;
using ::utf8::utf32to8;
using ::utf8::utf32tou8;
using ::utf8::utf8to16;
using ::utf8::utf8to32;
// variables
using ::utf8::bom;
}

export namespace utf8::unchecked {
// types
using ::utf8::unchecked::iterator;
using ::utf8::unchecked::iterator16;
// functions
using ::utf8::unchecked::advance;
using ::utf8::unchecked::advance16;
using ::utf8::unchecked::append;
using ::utf8::unchecked::append16;
using ::utf8::unchecked::distance;
using ::utf8::unchecked::distance16;
using ::utf8::unchecked::next;
using ::utf8::unchecked::next16;
using ::utf8::unchecked::peek_next;
using ::utf8::unchecked::peek_next16;
using ::utf8::unchecked::prior;
using ::utf8::unchecked::prior16;
using ::utf8::unchecked::replace_invalid;
using ::utf8::unchecked::replace_invalid16;
using ::utf8::unchecked::utf16to8;
using ::utf8::unchecked::utf32to8;
using ::utf8::unchecked::utf8to16;
using ::utf8::unchecked::utf8to32;
}
