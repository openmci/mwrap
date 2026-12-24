// The macros of sol2 that declare specializations stay macros: include this before the imports.
// SOL_BASE_CLASSES(Derived, Base...) and SOL_DERIVED_CLASSES(Base, Derived...) tell sol2 about inheritance
// between user types; write them after `import mcpplibs.mwrap.sol2;`. They are upstream's definitions, without
// its headers: GCC 16.2 crashes when <sol/forward.hpp> is included textually beside the import.
// kept: SOL_BASE_CLASSES SOL_DERIVED_CLASSES
#pragma once
#include <type_traits>

#define SOL_BASE_CLASSES(T, ...) \
    namespace sol { \
        template <> \
        struct base<T> : std::true_type { \
            typedef ::sol::types<__VA_ARGS__> type; \
        }; \
    } \
    static_assert(true, "")
#define SOL_DERIVED_CLASSES(T, ...) \
    namespace sol { \
        template <> \
        struct derive<T> : std::true_type { \
            typedef ::sol::types<__VA_ARGS__> type; \
        }; \
    } \
    static_assert(true, "")
