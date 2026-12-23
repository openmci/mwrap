// <mwrap/mpfr/macros.hpp> — the macro of <mpfr.h> that has to stay a macro, for a unit that imports
// mcpplibs.mwrap.mpfr. Include it before the first import.
//
// MPFR_DECL_INIT(x, precision) declares a variable x whose significand is on the stack. It comes with
// upstream's <mpfr.h>, which this header includes.
#ifndef MWRAP_MPFR_MACROS_HPP
#define MWRAP_MPFR_MACROS_HPP

// kept: MPFR_DECL_INIT
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <mpfr.h>

#endif
