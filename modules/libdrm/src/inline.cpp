// The adaptations of the static inline functions of <libsync.h>, <xf86drmMode.h> and <drm_fourcc.h>, each
// calling upstream's own inline body.
module;
#include <libsync.h>
#include <xf86drmMode.h>
#include <drm_fourcc.h>

module mcpplibs.mwrap.libdrm;

namespace mcpplibs::mwrap::libdrm {

int sync_wait(int fd, int timeout) { return ::sync_wait(fd, timeout); }
int sync_merge(const char* name, int fd1, int fd2) { return ::sync_merge(name, fd1, fd2); }
int sync_accumulate(const char* name, int* fd1, int fd2) { return ::sync_accumulate(name, fd1, fd2); }
::uint32_t drmModeGetPropertyType(const ::drmModePropertyRes* prop) { return ::drmModeGetPropertyType(prop); }
int drm_property_type_is(::drmModePropertyPtr property, ::uint32_t type) {
    return ::drm_property_type_is(property, type);
}
::__u64 drm_fourcc_canonicalize_nvidia_format_mod(::__u64 modifier) {
    return ::drm_fourcc_canonicalize_nvidia_format_mod(modifier);
}

}  // namespace mcpplibs::mwrap::libdrm
