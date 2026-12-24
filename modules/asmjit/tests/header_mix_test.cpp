// A unit that includes <asmjit/x86.h> and imports the module: every #include before the first import.
#include <asmjit/x86.h>

import mcpplibs.mwrap.asmjit;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the header and the module name the same entities", tag{"header-mix"}, [] {
    asmjit::CodeHolder code;
    expect(code.init(asmjit::Environment(asmjit::Arch::kX64)) == asmjit::Error::kOk);
    asmjit::x86::Assembler a(&code);
    expect(a.mov(asmjit::x86::ecx, 7) == asmjit::Error::kOk);
}};
