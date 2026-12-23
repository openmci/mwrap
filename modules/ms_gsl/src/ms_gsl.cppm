// mcpplibs.mwrap.ms_gsl — Microsoft GSL, the C++ Core Guidelines Support Library (not_null, span, narrow, finally,
// owner; header only), as a C++ module. Every exported name is the upstream entity of namespace gsl, unchanged, as
// tools/surface.py derives it (gsl::details and gsl::impl left out); Expects and Ensures are functions in the .macros
// module, re-exported here. This is not GNU GSL, the scientific library (compat.gsl).
module;
#include <gsl/gsl>
#include <gsl/algorithm>
#include <gsl/assert>
#include <gsl/byte>
#include <gsl/dyn_array>
#include <gsl/narrow>
#include <gsl/pointers>
#include <gsl/span>
#include <gsl/span_ext>
#include <gsl/util>
#include <gsl/zstring>

export module mcpplibs.mwrap.ms_gsl;

export import mcpplibs.mwrap.ms_gsl.macros;

export namespace gsl {
// types
using ::gsl::basic_zstring;
using ::gsl::byte;
using ::gsl::cu16zstring;
using ::gsl::cu32zstring;
using ::gsl::cwzstring;
using ::gsl::czstring;
using ::gsl::dyn_array;
using ::gsl::final_action;
using ::gsl::index;
using ::gsl::narrowing_error;
using ::gsl::not_null;
using ::gsl::not_null_hash;
using ::gsl::owner;
using ::gsl::shared_ptr;
using ::gsl::span;
using ::gsl::strict_not_null;
using ::gsl::u16zstring;
using ::gsl::u32zstring;
using ::gsl::unique_ptr;
using ::gsl::wzstring;
using ::gsl::zstring;
// functions
using ::gsl::as_bytes;
using ::gsl::as_writable_bytes;
using ::gsl::at;
using ::gsl::begin;
using ::gsl::cbegin;
using ::gsl::cend;
using ::gsl::copy;
using ::gsl::crbegin;
using ::gsl::crend;
using ::gsl::end;
using ::gsl::finally;
using ::gsl::make_not_null;
using ::gsl::make_span;
using ::gsl::make_strict_not_null;
using ::gsl::narrow;
using ::gsl::narrow_cast;
using ::gsl::operator!=;
using ::gsl::operator+;
using ::gsl::operator-;
using ::gsl::operator<;
using ::gsl::operator<<;
using ::gsl::operator<=;
using ::gsl::operator==;
using ::gsl::operator>;
using ::gsl::operator>=;
using ::gsl::rbegin;
using ::gsl::rend;
using ::gsl::ssize;
using ::gsl::swap;
using ::gsl::to_byte;
// variables
using ::gsl::dynamic_extent;
}

export namespace gsl {
// upstream's `using std::to_integer;` (where gsl::byte is std::byte; GSL's own function where it is not)
using ::gsl::to_integer;
}
