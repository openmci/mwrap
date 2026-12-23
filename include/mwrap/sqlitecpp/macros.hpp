// <mwrap/sqlitecpp/macros.hpp> — the macro of SQLiteCpp that has to stay one, for a unit that imports
// mcpplibs.mwrap.sqlitecpp. Include it before the first import.
//
// SQLITECPP_ASSERT(expression, message) is an assertion: it names the call site and the expression. It is
// upstream's definition, from <SQLiteCpp/Assertion.h>.
// kept: SQLITECPP_ASSERT
#ifndef MWRAP_SQLITECPP_MACROS_HPP
#define MWRAP_SQLITECPP_MACROS_HPP

#include <cassert>

#include <SQLiteCpp/Assertion.h>

#endif
