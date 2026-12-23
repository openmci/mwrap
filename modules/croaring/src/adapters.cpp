// The adaptations of the static inline functions of <roaring/roaring.h> and <roaring/roaring64.h>. The nine
// deprecated iterator names forward to the functions upstream's inline bodies call.
module;
// CRoaring's portability.h includes the SIMD intrinsics inside extern "C"; GCC rejects that beside a module that has
// them with C++ linkage (glaze, simdjson). The units need none of them: the kernels are in the library, which is
// compiled without these definitions, and a unit that includes the headers itself sees them as before.
#define ROARING_DISABLE_X64 1
#define DISABLENEON 1
#include <roaring/roaring.h>
#include <roaring/roaring64.h>

module mcpplibs.mwrap.croaring;

namespace mcpplibs::mwrap::croaring {

void roaring_init_iterator(const ::roaring_bitmap_t* r, ::roaring_uint32_iterator_t* newit) {
    ::roaring_iterator_init(r, newit);
}
void roaring_init_iterator_last(const ::roaring_bitmap_t* r, ::roaring_uint32_iterator_t* newit) {
    ::roaring_iterator_init_last(r, newit);
}
::roaring_uint32_iterator_t* roaring_create_iterator(const ::roaring_bitmap_t* r) { return ::roaring_iterator_create(r); }
bool roaring_advance_uint32_iterator(::roaring_uint32_iterator_t* it) { return ::roaring_uint32_iterator_advance(it); }
bool roaring_previous_uint32_iterator(::roaring_uint32_iterator_t* it) {
    return ::roaring_uint32_iterator_previous(it);
}
bool roaring_move_uint32_iterator_equalorlarger(::roaring_uint32_iterator_t* it, ::uint32_t val) {
    return ::roaring_uint32_iterator_move_equalorlarger(it, val);
}
::roaring_uint32_iterator_t* roaring_copy_uint32_iterator(const ::roaring_uint32_iterator_t* it) {
    return ::roaring_uint32_iterator_copy(it);
}
void roaring_free_uint32_iterator(::roaring_uint32_iterator_t* it) { ::roaring_uint32_iterator_free(it); }
::uint32_t roaring_read_uint32_iterator(::roaring_uint32_iterator_t* it, ::uint32_t* buf, ::uint32_t count) {
    return ::roaring_uint32_iterator_read(it, buf, count);
}
::roaring64_bitmap_t* roaring64_bitmap_add_offset(const ::roaring64_bitmap_t* r, ::uint64_t offset) {
    return ::roaring64_bitmap_add_offset_signed(r, true, offset);
}
::roaring64_bitmap_t* roaring64_bitmap_sub_offset(const ::roaring64_bitmap_t* r, ::uint64_t offset) {
    return ::roaring64_bitmap_add_offset_signed(r, false, offset);
}

}  // namespace mcpplibs::mwrap::croaring
