// compat.asmjit through its headers: the library is linked and called.
#include <asmjit/x86.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    asmjit::CodeHolder code;
    expect(code.init(asmjit::Environment(asmjit::Arch::kX64)) == asmjit::Error::kOk);
    asmjit::x86::Assembler a(&code);
    expect(a.ret() == asmjit::Error::kOk);
    expect(code.text_section()->buffer().size() == 1u);
}};
