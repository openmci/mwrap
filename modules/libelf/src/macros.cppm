// mcpplibs.mwrap.libelf.macros — the constants and computing macros of <libelf.h> and <gelf.h>, under their
// original names in mcpplibs::mwrap::libelf::macros (a named module cannot export a macro).
module;
#include <libelf.h>
#include <gelf.h>
#include <nlist.h>

namespace mwrap_libelf_capture {
inline constexpr auto value_ELF_NOTE_ABI = (ELF_NOTE_ABI);
inline constexpr auto value_ELF_NOTE_FDO = (ELF_NOTE_FDO);
inline constexpr auto value_ELF_NOTE_GNU = (ELF_NOTE_GNU);
inline constexpr auto value_ELF_NOTE_OS_FREEBSD = (ELF_NOTE_OS_FREEBSD);
inline constexpr auto value_ELF_NOTE_OS_GNU = (ELF_NOTE_OS_GNU);
inline constexpr auto value_ELF_NOTE_OS_LINUX = (ELF_NOTE_OS_LINUX);
inline constexpr auto value_ELF_NOTE_OS_SOLARIS2 = (ELF_NOTE_OS_SOLARIS2);
inline constexpr auto value_ELF_NOTE_PAGESIZE_HINT = (ELF_NOTE_PAGESIZE_HINT);
inline constexpr auto value_ELF_NOTE_SOLARIS = (ELF_NOTE_SOLARIS);
}  // namespace mwrap_libelf_capture

#undef ELF_NOTE_ABI
#undef ELF_NOTE_FDO
#undef ELF_NOTE_GNU
#undef ELF_NOTE_OS_FREEBSD
#undef ELF_NOTE_OS_GNU
#undef ELF_NOTE_OS_LINUX
#undef ELF_NOTE_OS_SOLARIS2
#undef ELF_NOTE_PAGESIZE_HINT
#undef ELF_NOTE_SOLARIS

#undef GELF_M_INFO
#undef GELF_M_SIZE
#undef GELF_M_SYM
#undef GELF_R_INFO
#undef GELF_R_SYM
#undef GELF_R_TYPE
#undef GELF_ST_BIND
#undef GELF_ST_INFO
#undef GELF_ST_TYPE
#undef GELF_ST_VISIBILITY

export module mcpplibs.mwrap.libelf.macros;

export namespace mcpplibs::mwrap::libelf::macros {
inline constexpr auto ELF_NOTE_ABI = mwrap_libelf_capture::value_ELF_NOTE_ABI;
inline constexpr auto ELF_NOTE_FDO = mwrap_libelf_capture::value_ELF_NOTE_FDO;
inline constexpr auto ELF_NOTE_GNU = mwrap_libelf_capture::value_ELF_NOTE_GNU;
inline constexpr auto ELF_NOTE_OS_FREEBSD = mwrap_libelf_capture::value_ELF_NOTE_OS_FREEBSD;
inline constexpr auto ELF_NOTE_OS_GNU = mwrap_libelf_capture::value_ELF_NOTE_OS_GNU;
inline constexpr auto ELF_NOTE_OS_LINUX = mwrap_libelf_capture::value_ELF_NOTE_OS_LINUX;
inline constexpr auto ELF_NOTE_OS_SOLARIS2 = mwrap_libelf_capture::value_ELF_NOTE_OS_SOLARIS2;
inline constexpr auto ELF_NOTE_PAGESIZE_HINT = mwrap_libelf_capture::value_ELF_NOTE_PAGESIZE_HINT;
inline constexpr auto ELF_NOTE_SOLARIS = mwrap_libelf_capture::value_ELF_NOTE_SOLARIS;

// The computing macros of <gelf.h>, as functions.
inline constexpr unsigned char GELF_ST_BIND(unsigned char val) noexcept { return ELF64_ST_BIND(val); }
inline constexpr unsigned char GELF_ST_TYPE(unsigned char val) noexcept { return ELF64_ST_TYPE(val); }
inline constexpr unsigned char GELF_ST_INFO(unsigned char bind, unsigned char type) noexcept {
    return ELF64_ST_INFO(bind, type);
}
inline constexpr unsigned char GELF_ST_VISIBILITY(unsigned char val) noexcept { return ELF64_ST_VISIBILITY(val); }
inline constexpr Elf64_Word GELF_R_SYM(Elf64_Xword info) noexcept { return ELF64_R_SYM(info); }
inline constexpr Elf64_Word GELF_R_TYPE(Elf64_Xword info) noexcept { return ELF64_R_TYPE(info); }
inline constexpr Elf64_Xword GELF_R_INFO(Elf64_Xword sym, Elf64_Word type) noexcept {
    return ELF64_R_INFO(sym, type);
}
inline constexpr Elf64_Xword GELF_M_SYM(Elf64_Xword info) noexcept { return ELF64_M_SYM(info); }
inline constexpr unsigned char GELF_M_SIZE(Elf64_Xword info) noexcept { return ELF64_M_SIZE(info); }
inline constexpr Elf64_Xword GELF_M_INFO(Elf64_Xword sym, unsigned char size) noexcept {
    return ELF64_M_INFO(sym, size);
}
}  // namespace mcpplibs::mwrap::libelf::macros
