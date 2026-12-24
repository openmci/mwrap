// <mwrap/asmjit/macros.hpp> — ASMJIT_PROPAGATE, which returns an asmjit::Error to the caller, for a unit that
// imports mcpplibs.mwrap.asmjit. Include it before the first import. It expands to names of namespace asmjit, which
// the import brings. ASMJIT_PROPAGATE is upstream's text; the branch hint it uses is as <asmjit/core/api-config.h>
// defines it.
#ifndef MWRAP_ASMJIT_MACROS_HPP
#define MWRAP_ASMJIT_MACROS_HPP

#ifndef ASMJIT_UNLIKELY
#if defined(__GNUC__)
  #define ASMJIT_UNLIKELY(...) __builtin_expect(!!(__VA_ARGS__), 0)
#else
  #define ASMJIT_UNLIKELY(...) (__VA_ARGS__)
#endif
#endif

#define ASMJIT_PROPAGATE(...)                                          \
  do {                                                                 \
    ::asmjit::Error error_to_propagate = __VA_ARGS__;                  \
    if (ASMJIT_UNLIKELY(error_to_propagate != ::asmjit::Error::kOk)) { \
      return error_to_propagate;                                       \
    }                                                                  \
  } while (0)

#endif
