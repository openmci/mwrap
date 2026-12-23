// The adaptations of what <yara.h> defines with internal linkage: its `static inline` functions.
module;
#include <yara.h>
#include <yara/unaligned.h>

module mcpplibs.mwrap.yara;

namespace mcpplibs::mwrap::yara {

int yr_popcount64(::uint64_t value) { return ::yr_popcount64(value); }
::uint16_t yr_unaligned_u16(const void* ptr) { return ::yr_unaligned_u16(ptr); }
::uint32_t yr_unaligned_u32(const void* ptr) { return ::yr_unaligned_u32(ptr); }
::uint64_t yr_unaligned_u64(const void* ptr) { return ::yr_unaligned_u64(ptr); }
::uint16_t yr_unaligned_i16(const void* ptr) { return ::yr_unaligned_i16(ptr); }
::uint32_t yr_unaligned_i32(const void* ptr) { return ::yr_unaligned_i32(ptr); }
::uint64_t yr_unaligned_i64(const void* ptr) { return ::yr_unaligned_i64(ptr); }
char* yr_unaligned_char_ptr(const void* ptr) { return ::yr_unaligned_char_ptr(ptr); }

}  // namespace mcpplibs::mwrap::yara
