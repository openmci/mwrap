// <mwrap/cpu_features/macros.hpp> — the macros of cpu_features that stay macros, for a unit that imports
// mcpplibs.mwrap.cpu_features. Include it before the first import.
//
// CPU_FEATURES_DEPRECATED expands to a compiler's attribute and CPU_FEATURES_UNREACHABLE to its builtin. The header
// also defines the macros that have no value and so no constant, which a unit tests with #if: CPU_FEATURES_ARCH_*,
// CPU_FEATURES_OS_* and CPU_FEATURES_COMPILER_*. It is upstream's header, so the unit gets its other macros too,
// under their plain names (CPU_FEATURES_COMPILED_X86_AVX2, not macros::CPU_FEATURES_COMPILED_X86_AVX2).
//
// kept: CPU_FEATURES_DEPRECATED CPU_FEATURES_UNREACHABLE
#pragma once

#include <cpu_features_macros.h>
