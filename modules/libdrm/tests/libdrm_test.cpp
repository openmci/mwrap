// The parts of libdrm that need no device: format and modifier names, the hash table, the skip list, the
// random numbers, atomic requests, sync_file waiting, and the refusals on a descriptor that is not DRM.
#include <cerrno>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <fcntl.h>
#include <string>
#include <unistd.h>

import mcpplibs.mwrap.libdrm;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace drm = mcpplibs::mwrap::libdrm;
namespace macros = mcpplibs::mwrap::libdrm::macros;

static_assert(macros::fourcc_code('X', 'R', '2', '4') == macros::DRM_FORMAT_XRGB8888);
static_assert(macros::fourcc_mod_get_vendor(macros::I915_FORMAT_MOD_X_TILED) == macros::DRM_FORMAT_MOD_VENDOR_INTEL);
static_assert(macros::DRM_IO(0x1e) == macros::DRM_IOCTL_SET_MASTER);
static_assert(macros::DRM_IOCTL_NR(macros::DRM_IOCTL_VERSION) == 0);
static_assert(macros::DRM_MODE_PROP_TYPE(1) == macros::DRM_MODE_PROP_OBJECT);
static_assert(macros::fourcc_mod_broadcom_param(macros::DRM_FORMAT_MOD_BROADCOM_SAND128_COL_HEIGHT(96)) == 96);
static_assert(macros::fourcc_mod_broadcom_mod(macros::DRM_FORMAT_MOD_BROADCOM_SAND128_COL_HEIGHT(96)) ==
              macros::DRM_FORMAT_MOD_BROADCOM_SAND128);
static_assert(macros::DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK(2) == macros::DRM_FORMAT_MOD_NVIDIA_16BX2_BLOCK_FOUR_GOB);

namespace {
std::string take(char* text) {
    std::string result = text ? text : "(null)";
    std::free(text);
    return result;
}
struct Null {
    int fd = ::open("/dev/null", O_RDWR);
    ~Null() { ::close(fd); }
};
}  // namespace

UTest names_of_formats_and_modifiers{"formats and modifiers have their names", tag{"libdrm"}, [] {
    expect(eq(take(drmGetFormatName(macros::DRM_FORMAT_XRGB8888)), std::string("XR24")));
    expect(eq(take(drmGetFormatModifierName(macros::DRM_FORMAT_MOD_LINEAR)), std::string("LINEAR")));
    expect(eq(take(drmGetFormatModifierName(macros::I915_FORMAT_MOD_X_TILED)), std::string("X_TILED")));
    expect(eq(take(drmGetFormatModifierVendor(macros::I915_FORMAT_MOD_X_TILED)), std::string("INTEL")));
    const auto afbc = macros::DRM_FORMAT_MOD_ARM_AFBC(macros::AFBC_FORMAT_MOD_BLOCK_SIZE_16x16 |
                                                      macros::AFBC_FORMAT_MOD_YTR);
    expect(eq(take(drmGetFormatModifierName(afbc)), std::string("BLOCK_SIZE=16x16,MODE=YTR")));
}};

UTest a_descriptor_that_is_not_drm_is_refused{"a descriptor that is not DRM is refused", tag{"libdrm"}, [] {
    Null null;
    expect(fatal(static_cast<bool>(null.fd >= 0)));
    drm_version request{};
    errno = 0;
    expect(eq(drmIoctl(null.fd, macros::DRM_IOCTL_VERSION, &request), -1));
    expect(eq(errno, ENOTTY));
    expect(drmGetVersion(null.fd) == nullptr);
    std::uint64_t value = 0;
    expect(drmGetCap(null.fd, macros::DRM_CAP_DUMB_BUFFER, &value) != 0);
    expect(drmModeGetResources(null.fd) == nullptr);
    expect(eq(drmIsKMS(null.fd), 0));
    expect(drmAvailable() == 0 || drmAvailable() == 1);
}};

UTest hash_table_and_skip_list{"the hash table and the skip list", tag{"libdrm"}, [] {
    void* table = drmHashCreate();
    expect(fatal(static_cast<bool>(table != nullptr)));
    int one = 1, two = 2;
    expect(eq(drmHashInsert(table, 10, &one), 0));
    expect(eq(drmHashInsert(table, 10, &two), 1));
    void* found = nullptr;
    expect(eq(drmHashLookup(table, 10, &found), 0));
    expect(found == &one);
    expect(eq(drmHashDelete(table, 10), 0));
    expect(eq(drmHashLookup(table, 10, &found), 1));
    drmHashDestroy(table);

    void* list = drmSLCreate();
    expect(fatal(static_cast<bool>(list != nullptr)));
    expect(eq(drmSLInsert(list, 30, &two), 0));
    expect(eq(drmSLInsert(list, 20, &one), 0));
    unsigned long key = 0;
    expect(eq(drmSLFirst(list, &key, &found), 1));
    expect(eq(key, 20ul));
    expect(eq(drmSLNext(list, &key, &found), 1));
    expect(eq(key, 30ul));
    expect(eq(drmSLNext(list, &key, &found), 0));
    drmSLDestroy(list);
}};

UTest equal_seeds_give_equal_random_numbers{"equal seeds give equal random numbers", tag{"libdrm"}, [] {
    void* first = drmRandomCreate(7);
    void* second = drmRandomCreate(7);
    expect(fatal(first != nullptr && second != nullptr));
    for (int i = 0; i < 16; ++i) expect(eq(drmRandom(first), drmRandom(second)));
    const double d = drmRandomDouble(first);
    expect(d >= 0.0 && d <= 1.0);
    drmRandomDestroy(first);
    drmRandomDestroy(second);
}};

UTest atomic_requests_keep_their_cursor{"an atomic request keeps its cursor", tag{"libdrm"}, [] {
    drmModeAtomicReqPtr request = drmModeAtomicAlloc();
    expect(fatal(static_cast<bool>(request != nullptr)));
    expect(eq(drmModeAtomicAddProperty(request, 40, 1, 100), 1));
    expect(eq(drmModeAtomicAddProperty(request, 40, 2, 200), 2));
    expect(eq(drmModeAtomicAddProperty(request, 0, 1, 1), -EINVAL));
    drmModeAtomicReqPtr copy = drmModeAtomicDuplicate(request);
    expect(fatal(static_cast<bool>(copy != nullptr)));
    expect(eq(drmModeAtomicMerge(request, copy), 0));
    expect(eq(drmModeAtomicGetCursor(request), 4));
    drmModeAtomicSetCursor(request, 1);
    expect(eq(drmModeAtomicGetCursor(request), 1));
    Null null;
    expect(drmModeAtomicCommit(null.fd, request, 0, nullptr) < 0);
    drmModeAtomicFree(copy);
    drmModeAtomicFree(request);
}};

UTest sync_wait_and_accumulate_on_a_pipe{"sync_wait and sync_accumulate on a pipe", tag{"libdrm"}, [] {
    int ends[2];
    expect(fatal(eq(::pipe(ends), 0)));
    errno = 0;
    expect(eq(drm::sync_wait(ends[0], 0), -1));
    expect(eq(errno, ETIME));
    expect(fatal(eq(::write(ends[1], "x", 1), 1)));
    expect(eq(drm::sync_wait(ends[0], 100), 0));
    int held = -1;
    expect(eq(drm::sync_accumulate("test", &held, ends[0]), 0));
    expect(held >= 0 && held != ends[0]);
    expect(drm::sync_merge("test", ends[0], ends[1]) < 0);  // a pipe is not a sync_file
    ::close(held);
    ::close(ends[0]);
    ::close(ends[1]);
}};

UTest adapted_property_and_modifier_helpers{"the adapted property and modifier helpers", tag{"libdrm"}, [] {
    drmModePropertyRes property{};
    property.flags = macros::DRM_MODE_PROP_RANGE | macros::DRM_MODE_PROP_IMMUTABLE;
    expect(eq(drm::drmModeGetPropertyType(&property), macros::DRM_MODE_PROP_RANGE));
    expect(eq(drm::drm_property_type_is(&property, macros::DRM_MODE_PROP_RANGE), 1));
    expect(eq(drm::drm_property_type_is(&property, macros::DRM_MODE_PROP_ENUM), 0));
    expect(eq(drm::drm_fourcc_canonicalize_nvidia_format_mod(0x10), 0xfe010ull));
    expect(eq(drm::drm_fourcc_canonicalize_nvidia_format_mod(0), 0ull));
    drm_i915_gem_execbuffer2 buffers{};
    macros::i915_execbuffer2_set_context_id(buffers, 5);
    expect(eq(macros::i915_execbuffer2_get_context_id(buffers), 5ull));
}};
