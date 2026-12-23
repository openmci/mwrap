// The adaptations of what <blosc2.h> and <b2nd.h> define with internal linkage: the `static inline` functions
// and the `static const` default structs.
module;
#include <blosc2.h>
#include <b2nd.h>

module mcpplibs.mwrap.c_blosc2;

namespace mcpplibs::mwrap::c_blosc2 {

char* print_error(int rc) { return ::print_error(rc); }
int blosc2_meta_exists(::blosc2_schunk* schunk, const char* name) { return ::blosc2_meta_exists(schunk, name); }
int blosc2_meta_get(::blosc2_schunk* schunk, const char* name, ::uint8_t** content, ::int32_t* content_len) { return ::blosc2_meta_get(schunk, name, content, content_len); }
void swap_store(void* dest, const void* pa, int size) { ::swap_store(dest, pa, size); }
int b2nd_deserialize_meta_inline(const ::uint8_t* smeta, ::int32_t smeta_len, ::int8_t* ndim, ::int64_t* shape, ::int32_t* chunkshape, ::int32_t* blockshape, char** dtype, ::int8_t* dtype_format) { return ::b2nd_deserialize_meta_inline(smeta, smeta_len, ndim, shape, chunkshape, blockshape, dtype, dtype_format); }

extern const ::blosc2_io BLOSC2_IO_DEFAULTS = ::BLOSC2_IO_DEFAULTS;
extern const ::blosc2_cparams BLOSC2_CPARAMS_DEFAULTS = ::BLOSC2_CPARAMS_DEFAULTS;
extern const ::blosc2_dparams BLOSC2_DPARAMS_DEFAULTS = ::BLOSC2_DPARAMS_DEFAULTS;
extern const ::blosc2_storage BLOSC2_STORAGE_DEFAULTS = ::BLOSC2_STORAGE_DEFAULTS;
extern const ::blosc2_stdio_params BLOSC2_STDIO_PARAMS_DEFAULTS = ::BLOSC2_STDIO_PARAMS_DEFAULTS;
extern const ::blosc2_stdio_mmap BLOSC2_STDIO_MMAP_DEFAULTS = ::BLOSC2_STDIO_MMAP_DEFAULTS;

}  // namespace mcpplibs::mwrap::c_blosc2
