// The name-pasting macros of <mwrap/capstone/macros.hpp> name the module's ARM64 entities.
#include <mwrap/capstone/macros.hpp>

import mcpplibs.mwrap.capstone;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest aarch64_spellings{"the Capstone 6 spellings name the ARM64 entities", tag{"macros"}, [] {
    expect(CS_AARCH64(_INS_RET) == ARM64_INS_RET);
    expect(CS_AARCH64pre(CS_ARCH_) == CS_ARCH_ARM64);
    expect(CS_AARCH64CC(_EQ) == ARM64_CC_EQ);
    expect(CS_AARCH64_VL_(16B) == ARM64_VAS_16B);
    CS_aarch64_op() operand{};
    CS_aarch64_reg() reg = ARM64_REG_X0;
    CS_aarch64_cc() code = ARM64_CC_NE;
    CS_cs_aarch64() detail{};
    CS_aarch64_extender() extender = ARM64_EXT_INVALID;
    CS_aarch64_shifter() shifter = ARM64_SFT_LSL;
    CS_aarch64_vas() layout = ARM64_VAS_INVALID;
    operand.reg = reg;
    detail.cc = code;
    expect(operand.reg == ARM64_REG_X0 && detail.cc == ARM64_CC_NE);
    expect(extender == ARM64_EXT_INVALID && shifter == ARM64_SFT_LSL && layout == ARM64_VAS_INVALID);
    expect(cs_detail{}.CS_aarch64_.cc == ARM64_CC_INVALID);
}};
