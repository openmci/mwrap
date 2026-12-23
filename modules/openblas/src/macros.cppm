// mcpplibs.mwrap.openblas.macros — the constants and macros of OpenBLAS's headers under their original names
// in mcpplibs::mwrap::openblas::macros (a named module cannot export a macro).
module;
#include <cblas.h>

namespace mwrap_openblas_capture {
using value_CBLAS_INDEX = CBLAS_INDEX;
using value_FLOATRET = FLOATRET;
inline constexpr auto value_OPENBLAS_OPENMP = (OPENBLAS_OPENMP);
inline constexpr auto value_OPENBLAS_SEQUENTIAL = (OPENBLAS_SEQUENTIAL);
inline constexpr auto value_OPENBLAS_THREAD = (OPENBLAS_THREAD);
using value_xdouble = xdouble;
inline constexpr const char* value_OPENBLAS_VERSION = OPENBLAS_VERSION;
}  // namespace mwrap_openblas_capture

#undef CBLAS_INDEX
#undef FLOATRET
#undef OPENBLAS_OPENMP
#undef OPENBLAS_SEQUENTIAL
#undef OPENBLAS_THREAD
#undef xdouble

#undef OPENBLAS_VERSION
#undef openblas_complex_double_imag
#undef openblas_complex_double_real
#undef openblas_complex_float_imag
#undef openblas_complex_float_real
#undef openblas_complex_xdouble_imag
#undef openblas_complex_xdouble_real
#undef openblas_make_complex_double
#undef openblas_make_complex_float
#undef openblas_make_complex_xdouble

export module mcpplibs.mwrap.openblas.macros;

export namespace mcpplibs::mwrap::openblas::macros {
using CBLAS_INDEX = mwrap_openblas_capture::value_CBLAS_INDEX;
using FLOATRET = mwrap_openblas_capture::value_FLOATRET;
inline constexpr auto OPENBLAS_OPENMP = mwrap_openblas_capture::value_OPENBLAS_OPENMP;
inline constexpr auto OPENBLAS_SEQUENTIAL = mwrap_openblas_capture::value_OPENBLAS_SEQUENTIAL;
inline constexpr auto OPENBLAS_THREAD = mwrap_openblas_capture::value_OPENBLAS_THREAD;
using xdouble = mwrap_openblas_capture::value_xdouble;

// The version of the installed headers (make writes it into openblas_config.h).
inline constexpr const char* OPENBLAS_VERSION = mwrap_openblas_capture::value_OPENBLAS_VERSION;

// Complex numbers. The header makes the three types C99 complex numbers where the compiler has them in C++
// (GCC and Clang with glibc), and structs of a real and an imaginary part elsewhere.
constexpr ::openblas_complex_float openblas_make_complex_float(float real, float imag) {
#ifdef OPENBLAS_COMPLEX_C99
    ::openblas_complex_float z{};
    __real__ z = real;
    __imag__ z = imag;
    return z;
#else
    return {real, imag};
#endif
}
constexpr float openblas_complex_float_real(::openblas_complex_float z) {
#ifdef OPENBLAS_COMPLEX_C99
    return __real__ z;
#else
    return z.real;
#endif
}
constexpr float openblas_complex_float_imag(::openblas_complex_float z) {
#ifdef OPENBLAS_COMPLEX_C99
    return __imag__ z;
#else
    return z.imag;
#endif
}
constexpr ::openblas_complex_double openblas_make_complex_double(double real, double imag) {
#ifdef OPENBLAS_COMPLEX_C99
    ::openblas_complex_double z{};
    __real__ z = real;
    __imag__ z = imag;
    return z;
#else
    return {real, imag};
#endif
}
constexpr double openblas_complex_double_real(::openblas_complex_double z) {
#ifdef OPENBLAS_COMPLEX_C99
    return __real__ z;
#else
    return z.real;
#endif
}
constexpr double openblas_complex_double_imag(::openblas_complex_double z) {
#ifdef OPENBLAS_COMPLEX_C99
    return __imag__ z;
#else
    return z.imag;
#endif
}
constexpr ::openblas_complex_xdouble openblas_make_complex_xdouble(xdouble real, xdouble imag) {
#ifdef OPENBLAS_COMPLEX_C99
    ::openblas_complex_xdouble z{};
    __real__ z = real;
    __imag__ z = imag;
    return z;
#else
    return {real, imag};
#endif
}
constexpr xdouble openblas_complex_xdouble_real(::openblas_complex_xdouble z) {
#ifdef OPENBLAS_COMPLEX_C99
    return __real__ z;
#else
    return z.real;
#endif
}
constexpr xdouble openblas_complex_xdouble_imag(::openblas_complex_xdouble z) {
#ifdef OPENBLAS_COMPLEX_C99
    return __imag__ z;
#else
    return z.imag;
#endif
}
}  // namespace mcpplibs::mwrap::openblas::macros
