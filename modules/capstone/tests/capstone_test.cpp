// Known machine code of several architectures, disassembled through the module.
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <initializer_list>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.capstone;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::capstone::macros;

static_assert(macros::CS_API_MAJOR == 5 && macros::CS_VERSION_EXTRA == 9);
static_assert(macros::CS_MNEMONIC_SIZE == 32);
static_assert(macros::CS_MAKE_VERSION(5, 0) == 0x500);
static_assert(macros::X86_EFLAGS_MODIFY_ZF != macros::X86_EFLAGS_MODIFY_CF);

namespace {
std::vector<std::string> disassemble(cs_arch arch, cs_mode mode, std::initializer_list<std::uint8_t> code) {
    csh handle{};
    std::vector<std::string> lines;
    if (cs_open(arch, mode, &handle) != CS_ERR_OK) return {"<cs_open failed>"};
    cs_insn* insns = nullptr;
    const std::size_t count = cs_disasm(handle, code.begin(), code.size(), 0x1000, 0, &insns);
    for (std::size_t i = 0; i < count; ++i)
        lines.push_back(std::string(insns[i].mnemonic) + " " + insns[i].op_str);
    if (count != 0) cs_free(insns, count);
    cs_close(&handle);
    return lines;
}
std::string joined(const std::vector<std::string>& lines) {
    std::string out;
    for (const auto& line : lines) out += line + ";";
    return out;
}
}  // namespace

UTest every_architecture{"every architecture is built in", tag{"capstone"}, [] {
    for (int arch = 0; arch < CS_ARCH_MAX; ++arch) expect(cs_support(arch)) << "architecture " << arch;
    expect(cs_support(CS_ARCH_ALL));
    expect(!cs_support(macros::CS_SUPPORT_DIET));
    expect(!cs_support(macros::CS_SUPPORT_X86_REDUCE));
    int major = 0, minor = 0;
    expect(eq(cs_version(&major, &minor), static_cast<unsigned>(macros::CS_MAKE_VERSION(5, 0))));
    expect(major == 5 && minor == 0);
}};

UTest known_code{"known bytes give their instructions", tag{"capstone"}, [] {
    expect(eq(joined(disassemble(CS_ARCH_X86, CS_MODE_64, {0x55, 0x48, 0x8b, 0x05, 0xb8, 0x13, 0x00, 0x00})),
              std::string("push rbp;mov rax, qword ptr [rip + 0x13b8];")));
    expect(eq(joined(disassemble(CS_ARCH_ARM64, CS_MODE_ARM,
                                 {0xfd, 0x7b, 0xbf, 0xa9, 0xc0, 0x03, 0x5f, 0xd6})),
              std::string("stp x29, x30, [sp, #-0x10]!;ret ;")));
    expect(eq(joined(disassemble(CS_ARCH_ARM, CS_MODE_ARM, {0x04, 0xe0, 0x2d, 0xe5})),
              std::string("str lr, [sp, #-4]!;")));
    expect(eq(joined(disassemble(CS_ARCH_ARM, CS_MODE_THUMB, {0x70, 0x47})), std::string("bx lr;")));
    expect(eq(joined(disassemble(CS_ARCH_MIPS, static_cast<cs_mode>(CS_MODE_MIPS32 | CS_MODE_BIG_ENDIAN),
                                 {0x03, 0xe0, 0x00, 0x08})),
              std::string("jr $ra;")));
    expect(eq(joined(disassemble(CS_ARCH_RISCV, CS_MODE_RISCV64, {0x67, 0x80, 0x00, 0x00})),
              std::string("ret ;")));
    expect(eq(joined(disassemble(CS_ARCH_PPC, static_cast<cs_mode>(CS_MODE_32 | CS_MODE_BIG_ENDIAN),
                                 {0x4e, 0x80, 0x00, 0x20})),
              std::string("blr ;")));
    expect(eq(joined(disassemble(CS_ARCH_WASM, CS_MODE_LITTLE_ENDIAN, {0x6a})), std::string("i32.add ;")));
    expect(eq(joined(disassemble(CS_ARCH_EVM, CS_MODE_LITTLE_ENDIAN, {0x60, 0x01, 0x01})),
              std::string("push1 01;add ;")));
}};

UTest detail{"operands, groups, registers and the AT&T syntax", tag{"capstone"}, [] {
    csh handle{};
    expect(fatal(cs_open(CS_ARCH_X86, CS_MODE_64, &handle) == CS_ERR_OK));
    expect(fatal(cs_option(handle, CS_OPT_DETAIL, CS_OPT_ON) == CS_ERR_OK));
    const std::uint8_t code[] = {0x48, 0x01, 0xd8, 0xe8, 0x10, 0x00, 0x00, 0x00, 0xc3};  // add, call, ret
    cs_insn* insns = nullptr;
    const std::size_t count = cs_disasm(handle, code, sizeof code, 0x400000, 0, &insns);
    expect(fatal(eq(count, std::size_t{3})));

    expect(eq(std::string_view{cs_insn_name(handle, insns[0].id)}, std::string_view{"add"}));
    expect(insns[0].id == X86_INS_ADD);
    const cs_x86& x86 = insns[0].detail->x86;
    expect(eq(static_cast<int>(x86.op_count), 2));
    expect(x86.operands[0].type == X86_OP_REG && x86.operands[0].reg == X86_REG_RAX);
    expect(eq(std::string_view{cs_reg_name(handle, x86.operands[1].reg)}, std::string_view{"rbx"}));
    expect(eq(cs_op_count(handle, &insns[0], X86_OP_REG), 2));
    expect(eq(cs_op_index(handle, &insns[0], X86_OP_REG, 2), 1));  // the second register operand
    expect((x86.eflags & macros::X86_EFLAGS_MODIFY_ZF) != 0);

    cs_regs read{}, written{};
    std::uint8_t read_count = 0, written_count = 0;
    expect(cs_regs_access(handle, &insns[0], read, &read_count, written, &written_count) == CS_ERR_OK);
    expect(eq(static_cast<int>(read_count), 2));
    // cs_reg_read and cs_reg_write look at the registers an instruction uses without naming them.
    expect(cs_reg_write(handle, &insns[0], X86_REG_EFLAGS));
    expect(cs_reg_read(handle, &insns[1], X86_REG_RSP));
    expect(cs_reg_write(handle, &insns[1], X86_REG_RSP));
    expect(!cs_reg_read(handle, &insns[0], X86_REG_RSP));

    expect(cs_insn_group(handle, &insns[1], CS_GRP_CALL));
    expect(eq(macros::X86_REL_ADDR(insns[1]), std::uint64_t{0x400018}));
    expect(cs_insn_group(handle, &insns[2], CS_GRP_RET));
    expect(eq(std::string_view{cs_group_name(handle, CS_GRP_RET)}, std::string_view{"ret"}));
    expect(eq(macros::CS_INSN_OFFSET(insns, 3), std::uint64_t{8}));
    cs_free(insns, count);

    expect(cs_option(handle, CS_OPT_SYNTAX, CS_OPT_SYNTAX_ATT) == CS_ERR_OK);
    expect(fatal(eq(cs_disasm(handle, code, 3, 0, 1, &insns), std::size_t{1})));
    expect(eq(std::string_view{insns[0].op_str}, std::string_view{"%rbx, %rax"}));
    cs_free(insns, 1);
    cs_close(&handle);
}};

UTest iteration{"one instruction at a time, and data that is skipped", tag{"capstone"}, [] {
    csh handle{};
    expect(fatal(cs_open(CS_ARCH_X86, CS_MODE_32, &handle) == CS_ERR_OK));
    const std::uint8_t code[] = {0x90, 0x0f, 0x0b, 0x90};
    const std::uint8_t* at = code;
    std::size_t left = sizeof code;
    std::uint64_t address = 0;
    cs_insn* insn = cs_malloc(handle);
    int count = 0;
    while (cs_disasm_iter(handle, &at, &left, &address, insn)) ++count;
    expect(eq(count, 3));  // nop, ud2, nop
    cs_free(insn, 1);

    const std::uint8_t data[] = {0x90, 0xff, 0xff, 0x90};  // FF FF is no instruction
    cs_insn* insns = nullptr;
    std::size_t got = cs_disasm(handle, data, sizeof data, 0, 0, &insns);
    expect(eq(got, std::size_t{1}));
    cs_free(insns, got);
    expect(cs_option(handle, CS_OPT_SKIPDATA, CS_OPT_ON) == CS_ERR_OK);
    got = cs_disasm(handle, data, sizeof data, 0, 0, &insns);
    expect(fatal(ge(got, std::size_t{3})));
    expect(eq(std::string_view{insns[1].mnemonic}, std::string_view{".byte"}));
    cs_free(insns, got);
    cs_close(&handle);
}};

UTest user_memory{"the allocator is the program's when it asks", tag{"capstone"}, [] {
    static std::size_t allocations;
    cs_opt_mem memory{};
    memory.malloc = [](std::size_t size) { ++allocations; return std::malloc(size); };
    memory.calloc = [](std::size_t count, std::size_t size) { ++allocations; return std::calloc(count, size); };
    memory.realloc = [](void* at, std::size_t size) { return std::realloc(at, size); };
    memory.free = [](void* at) { std::free(at); };
    memory.vsnprintf = std::vsnprintf;
    expect(cs_option(0, CS_OPT_MEM, reinterpret_cast<std::size_t>(&memory)) == CS_ERR_OK);
    expect(eq(disassemble(CS_ARCH_X86, CS_MODE_64, {0xc3}).size(), std::size_t{1}));
    expect(gt(allocations, std::size_t{0}));
    expect(cs_errno(0) == CS_ERR_CSH);
}};

UTest errors{"a wrong mode is an error with a text", tag{"capstone"}, [] {
    csh handle{};
    const cs_err error = cs_open(CS_ARCH_MAX, CS_MODE_LITTLE_ENDIAN, &handle);
    expect(error == CS_ERR_ARCH);
    expect(!std::string_view{cs_strerror(error)}.empty());
}};
