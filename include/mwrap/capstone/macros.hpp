// <mwrap/capstone/macros.hpp> — the macros of <capstone/capstone.h> that paste or spell a name (the spellings that
// Capstone 6 gives the AArch64 names, mapped to the ARM64 names of this version), for a unit that imports
// mcpplibs.mwrap.capstone. Include it before the first import.
#ifndef MWRAP_CAPSTONE_MACROS_HPP
#define MWRAP_CAPSTONE_MACROS_HPP

#ifndef CAPSTONE_ENGINE_H
#define CS_AARCH64(x) ARM64##x
#define CS_AARCH64pre(x) x##ARM64
#define CS_AARCH64CC(x) ARM64_CC##x
#define CS_AARCH64_VL_(x) ARM64_VAS_##x
#define CS_aarch64_ arm64
#define CS_aarch64(x) arm64##x
#define CS_aarch64_op() cs_arm64_op
#define CS_aarch64_reg() arm64_reg
#define CS_aarch64_cc() arm64_cc
#define CS_cs_aarch64() cs_arm64
#define CS_aarch64_extender() arm64_extender
#define CS_aarch64_shifter() arm64_shifter
#define CS_aarch64_vas() arm64_vas
#endif

#endif
