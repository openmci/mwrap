// Encoding, which needs no matching host: x86-64 and AArch64 bytes, operands, logging and errors.
#include <mwrap/asmjit/macros.hpp>

import std;
import mcpplibs.mwrap.asmjit;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace asmjit;

namespace {
std::vector<std::uint8_t> text_of(const CodeHolder& code) {
    const CodeBuffer& buffer = code.text_section()->buffer();
    return {buffer.data(), buffer.data() + buffer.size()};
}

Error emit_return_one(x86::Assembler& a) {
    ASMJIT_PROPAGATE(a.mov(x86::eax, 1));
    ASMJIT_PROPAGATE(a.ret());
    return Error::kOk;
}
}  // namespace

UTest x86_bytes{"mov eax, 1; ret, with registers and memory operands", tag{"x86"}, [] {
    CodeHolder code;
    expect(fatal(code.init(Environment(Arch::kX64)) == Error::kOk));
    StringLogger logger;
    code.set_logger(&logger);
    x86::Assembler a(&code);
    expect(emit_return_one(a) == Error::kOk);
    expect(text_of(code) == std::vector<std::uint8_t>{0xB8, 0x01, 0x00, 0x00, 0x00, 0xC3});
    a.mov(x86::rax, x86::qword_ptr(x86::rsp, 8));
    a.add(x86::rax, x86::gpq(x86::Gp::kIdCx));
    expect(std::string_view(logger.data()).contains("mov rax, qword ptr [rsp+8]")) << logger.data();
}};

// asmjit::host, the namespace alias of <asmjit/host.h>.
#if defined(__x86_64__) || defined(_M_X64)
static_assert(std::is_same_v<host::Assembler, x86::Assembler>);
#elif defined(__aarch64__) || defined(_M_ARM64)
static_assert(std::is_same_v<host::Assembler, a64::Assembler>);
#endif

// The names the headers bring into a64 and a32 with a using directive.
static_assert(std::is_same_v<a64::CondCode, arm::CondCode>);
static_assert(std::is_same_v<a32::CondCode, arm::CondCode>);

UTest a64_bytes{"mov w0, 1; ret", tag{"a64"}, [] {
    CodeHolder code;
    expect(fatal(code.init(Environment(Arch::kAArch64)) == Error::kOk));
    a64::Assembler a(&code);
    expect(a.mov(a64::w0, 1) == Error::kOk);
    expect(a.ret(a64::x30) == Error::kOk);
    expect(text_of(code) == std::vector<std::uint8_t>{0x20, 0x00, 0x80, 0x52, 0xC0, 0x03, 0x5F, 0xD6});
}};

UTest invalid{"an impossible instruction is an error, reported to the handler", tag{"error"}, [] {
    struct Handler : ErrorHandler {
        int calls = 0;
        void handle_error(Error, const char*, BaseEmitter*) override { ++calls; }
    } handler;
    CodeHolder code;
    expect(fatal(code.init(Environment(Arch::kX64)) == Error::kOk));
    code.set_error_handler(&handler);
    x86::Assembler a(&code);
    const Error error = a.mov(x86::eax, x86::rbx);
    expect(error != Error::kOk);
    expect(eq(handler.calls, 1));
    expect(std::string_view(stringify_error(error)).size() > 0uz);
}};
