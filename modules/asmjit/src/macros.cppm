// mcpplibs.mwrap.asmjit.macros — the version and target-architecture macros of <asmjit/core/api-config.h>, under
// their original names in mcpplibs::mwrap::asmjit::macros.
module;
#include <asmjit/a64.h>
#include <asmjit/arm/a64_assembler.h>
#include <asmjit/arm/a64_builder.h>
#include <asmjit/arm/a64_compiler.h>
#include <asmjit/arm/a64_emitter.h>
#include <asmjit/arm/a64_globals.h>
#include <asmjit/arm/a64_inst_db.h>
#include <asmjit/arm/a64_operand.h>
#include <asmjit/arm/arm_globals.h>
#include <asmjit/arm/arm_utils.h>
#include <asmjit/arm.h>
#include <asmjit/asmjit.h>
#include <asmjit/axl/algorithm.h>
#include <asmjit/axl/arena.h>
#include <asmjit/axl/arena_hash.h>
#include <asmjit/axl/arena_list.h>
#include <asmjit/axl/arena_pool.h>
#include <asmjit/axl/arena_string.h>
#include <asmjit/axl/arena_tree.h>
#include <asmjit/axl/arena_vector.h>
#include <asmjit/axl/bit_set_ops.h>
#include <asmjit/axl/build_integration.h>
#include <asmjit/axl/commons.h>
#include <asmjit/axl/inplace_array.h>
#include <asmjit/axl/inplace_bit_set.h>
#include <asmjit/axl/inplace_queue.h>
#include <asmjit/axl/inplace_stack.h>
#include <asmjit/axl/inplace_storage.h>
#include <asmjit/axl/inplace_string.h>
#include <asmjit/axl/mem_alloc.h>
#include <asmjit/axl/mem_ops.h>
#include <asmjit/axl/span.h>
#include <asmjit/axl/string_index.h>
#include <asmjit/axl/string_utils.h>
#include <asmjit/core/arch_commons.h>
#include <asmjit/core/arch_traits.h>
#include <asmjit/core/assembler.h>
#include <asmjit/core/build_defs.h>
#include <asmjit/core/builder.h>
#include <asmjit/core/code_buffer.h>
#include <asmjit/core/code_holder.h>
#include <asmjit/core/compiler_defs.h>
#include <asmjit/core/compiler.h>
#include <asmjit/core/const_pool.h>
#include <asmjit/core/cpu_info.h>
#include <asmjit/core/debug_utils.h>
#include <asmjit/core/emitter.h>
#include <asmjit/core/environment.h>
#include <asmjit/core/error.h>
#include <asmjit/core/error_handler.h>
#include <asmjit/core/fixup.h>
#include <asmjit/core/formatter.h>
#include <asmjit/core/func.h>
#include <asmjit/core/globals.h>
#include <asmjit/core.h>
#include <asmjit/core/inst.h>
#include <asmjit/core/jit_allocator.h>
#include <asmjit/core/jit_runtime.h>
#include <asmjit/core/logger.h>
#include <asmjit/core/operand.h>
#include <asmjit/core/os_utils.h>
#include <asmjit/core/pauth.h>
#include <asmjit/core/string.h>
#include <asmjit/core/target.h>
#include <asmjit/core/type.h>
#include <asmjit/core/virt_mem.h>
#include <asmjit/host.h>
#include <asmjit/ujit.h>
#include <asmjit/ujit/ujit_base.h>
#include <asmjit/ujit/uni_compiler.h>
#include <asmjit/ujit/uni_condition.h>
#include <asmjit/ujit/uni_op.h>
#include <asmjit/ujit/vec_const_table.h>
#include <asmjit/x86.h>
#include <asmjit/x86/x86_assembler.h>
#include <asmjit/x86/x86_builder.h>
#include <asmjit/x86/x86_compiler.h>
#include <asmjit/x86/x86_emitter.h>
#include <asmjit/x86/x86_globals.h>
#include <asmjit/x86/x86_inst_db.h>
#include <asmjit/x86/x86_operand.h>

namespace mwrap_asmjit_capture {
inline constexpr auto value_ASMJIT_LIBRARY_VERSION = (ASMJIT_LIBRARY_VERSION);
inline constexpr auto value_ASMJIT_TARGET_ARCH_ARM = (ASMJIT_TARGET_ARCH_ARM);
inline constexpr auto value_ASMJIT_TARGET_ARCH_BITS = (ASMJIT_TARGET_ARCH_BITS);
inline constexpr auto value_ASMJIT_TARGET_ARCH_LA = (ASMJIT_TARGET_ARCH_LA);
inline constexpr auto value_ASMJIT_TARGET_ARCH_MIPS = (ASMJIT_TARGET_ARCH_MIPS);
inline constexpr auto value_ASMJIT_TARGET_ARCH_RISCV = (ASMJIT_TARGET_ARCH_RISCV);
inline constexpr auto value_ASMJIT_TARGET_ARCH_WASM = (ASMJIT_TARGET_ARCH_WASM);
inline constexpr auto value_ASMJIT_TARGET_ARCH_X86 = (ASMJIT_TARGET_ARCH_X86);
}  // namespace mwrap_asmjit_capture

#undef ASMJIT_LIBRARY_VERSION
#undef ASMJIT_TARGET_ARCH_ARM
#undef ASMJIT_TARGET_ARCH_BITS
#undef ASMJIT_TARGET_ARCH_LA
#undef ASMJIT_TARGET_ARCH_MIPS
#undef ASMJIT_TARGET_ARCH_RISCV
#undef ASMJIT_TARGET_ARCH_WASM
#undef ASMJIT_TARGET_ARCH_X86

#undef ASMJIT_LIBRARY_MAKE_VERSION

export module mcpplibs.mwrap.asmjit.macros;

export namespace mcpplibs::mwrap::asmjit::macros {
inline constexpr auto ASMJIT_LIBRARY_VERSION = mwrap_asmjit_capture::value_ASMJIT_LIBRARY_VERSION;
inline constexpr auto ASMJIT_TARGET_ARCH_ARM = mwrap_asmjit_capture::value_ASMJIT_TARGET_ARCH_ARM;
inline constexpr auto ASMJIT_TARGET_ARCH_BITS = mwrap_asmjit_capture::value_ASMJIT_TARGET_ARCH_BITS;
inline constexpr auto ASMJIT_TARGET_ARCH_LA = mwrap_asmjit_capture::value_ASMJIT_TARGET_ARCH_LA;
inline constexpr auto ASMJIT_TARGET_ARCH_MIPS = mwrap_asmjit_capture::value_ASMJIT_TARGET_ARCH_MIPS;
inline constexpr auto ASMJIT_TARGET_ARCH_RISCV = mwrap_asmjit_capture::value_ASMJIT_TARGET_ARCH_RISCV;
inline constexpr auto ASMJIT_TARGET_ARCH_WASM = mwrap_asmjit_capture::value_ASMJIT_TARGET_ARCH_WASM;
inline constexpr auto ASMJIT_TARGET_ARCH_X86 = mwrap_asmjit_capture::value_ASMJIT_TARGET_ARCH_X86;

constexpr int ASMJIT_LIBRARY_MAKE_VERSION(int major, int minor, int patch) { return (major << 16) | (minor << 8) | patch; }
}  // namespace mcpplibs::mwrap::asmjit::macros
