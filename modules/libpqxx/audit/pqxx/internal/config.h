#ifndef MCPP_LIBPQXX_CONFIG_H
#define MCPP_LIBPQXX_CONFIG_H
// include/pqxx/internal/config.h: what configure's tests would find, read from the compiler and standard library of
// the unit that includes it (upstream's config-tests/).
#include <version>
#if __has_cpp_attribute(assume)
#  define PQXX_HAVE_ASSUME
#endif
// std::to_chars and std::from_chars for long double: libstdc++ and Microsoft's library (libc++ has no from_chars for it).
#if defined(__GLIBCXX__) || defined(_MSVC_STL_VERSION)
#  define PQXX_HAVE_CHARCONV_FLOAT
#endif
#if __has_include(<cxxabi.h>)
#  define PQXX_HAVE_CXA_DEMANGLE
#endif
#if __has_cpp_attribute(gnu::pure)
#  define PQXX_HAVE_GCC_PURE
#endif
#if __has_cpp_attribute(gnu::visibility) && !defined(_WIN32)
#  define PQXX_HAVE_GCC_VISIBILITY
#endif
#if defined(__cpp_multidimensional_subscript)
#  define PQXX_HAVE_MULTIDIM
#endif
#if !defined(_WIN32)
#  define PQXX_HAVE_POLL
#  define PQXX_HAVE_STRERROR_R
#else
#  define PQXX_HAVE_STRERROR_S
#endif
#if defined(__cpp_lib_ranges)
#  define PQXX_HAVE_RANGES
#endif
#define PQXX_HAVE_SLEEP_FOR
#define PQXX_HAVE_UU_RESTRICT
#define PQXX_HAVE_YEAR_MONTH_DAY
// PQXX_HAVE_ZARGS stays off: upstream's test writes gnu::null_terminated_string_arg without the argument number GCC
// requires, so configure does not find it either.
#endif
