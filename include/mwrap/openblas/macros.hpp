// <mwrap/openblas/macros.hpp> — the macro of <openblas_config.h> that has to stay a macro, for a unit that
// imports mcpplibs.mwrap.openblas. Include it before the first import.
//
// BLASFUNC(name) pastes the Fortran symbol suffix onto the name it is given.
//
// kept: BLASFUNC
#pragma once

#include <openblas_config.h>
