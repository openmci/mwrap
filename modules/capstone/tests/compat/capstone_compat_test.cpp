// compat.capstone through its own header: what the descriptor builds, linked and called.
// Before capstone.h, which includes it inside extern "C" (GCC refuses that beside a module that has std).
#include <stdlib.h>
#include <capstone/capstone.h>
#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.capstone disassembles x86", tag{"compat"}, [] {
    csh handle{};
    expect(fatal(cs_open(CS_ARCH_X86, CS_MODE_64, &handle) == CS_ERR_OK));
    const unsigned char code[] = {0xc3};
    cs_insn* insns = nullptr;
    expect(fatal(cs_disasm(handle, code, 1, 0, 0, &insns) == 1));
    expect(eq(std::string_view{insns[0].mnemonic}, std::string_view{"ret"}));
    cs_free(insns, 1);
    cs_close(&handle);
}};
