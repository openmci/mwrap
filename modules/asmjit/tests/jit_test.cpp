// Code generated and run in this process: the assembler and the register-allocating compiler. x86-64 hosts.
import std;
import mcpplibs.mwrap.asmjit;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace asmjit;

#if defined(__x86_64__) || defined(_M_X64)
UTest assembled{"a function of two arguments, written instruction by instruction", tag{"jit"}, [] {
    JitRuntime runtime;
    CodeHolder code;
    expect(fatal(code.init(runtime.environment(), runtime.cpu_features()) == Error::kOk));
    x86::Assembler a(&code);
#if defined(_WIN32)
    a.lea(x86::eax, x86::ptr(x86::rcx, x86::rdx));
#else
    a.lea(x86::eax, x86::ptr(x86::rdi, x86::rsi));
#endif
    a.ret();
    int (*add)(int, int) = nullptr;
    expect(fatal(runtime.add(&add, &code) == Error::kOk));
    expect(eq(add(40, 2), 42));
    expect(runtime.release(add) == Error::kOk);
}};

UTest compiled{"a loop with virtual registers, allocated by the compiler", tag{"compiler"}, [] {
    JitRuntime runtime;
    CodeHolder code;
    expect(fatal(code.init(runtime.environment(), runtime.cpu_features()) == Error::kOk));
    x86::Compiler cc(&code);
    FuncNode* func = cc.add_func(FuncSignature::build<std::uint64_t, std::uint32_t>());
    const x86::Gp n = cc.new_gp32("n");
    const x86::Gp i = cc.new_gp32("i");
    const x86::Gp sum = cc.new_gp64("sum");
    func->set_arg(0, n);
    cc.xor_(sum, sum);
    cc.xor_(i, i);
    const Label loop = cc.new_label();
    const Label done = cc.new_label();
    cc.bind(loop);
    cc.cmp(i, n);
    cc.jae(done);
    cc.add(sum, i.r64());
    cc.inc(i);
    cc.jmp(loop);
    cc.bind(done);
    cc.ret(sum);
    cc.end_func();
    expect(fatal(cc.finalize() == Error::kOk));
    std::uint64_t (*total)(std::uint32_t) = nullptr;
    expect(fatal(runtime.add(&total, &code) == Error::kOk));
    expect(eq(total(100u), std::uint64_t{4950}));
    runtime.release(total);
}};
#endif

UTest host{"the host is described", tag{"api"}, [] {
    const Environment environment = Environment::host();
    expect(environment.arch() != Arch::kUnknown);
    expect(CpuInfo::host().hw_thread_count() >= 1u);
}};
