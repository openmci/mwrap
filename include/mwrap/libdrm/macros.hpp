// <mwrap/libdrm/macros.hpp> — the macros of libdrm that have to stay macros, for a unit that imports
// mcpplibs.mwrap.libdrm. Include it before the first import.
//
// They take a type (DRM_IOR, DRM_IOW, DRM_IOWR), paste the names they are given (AMD_FMT_MOD_*, AMDGPU_TILING_*,
// fourcc_mod_code, fourcc_mod_is_vendor), declare a structure (I915_DEFINE_CONTEXT_*), hold the lock
// instructions and control flow of the legacy DRM locks, or name structure members (planeA_x to planeB_h). They are
// upstream's definitions, from upstream's headers: the unit gets those headers' other macros too, so it writes
// them by their plain names (DRM_IOCTL_VERSION, not macros::DRM_IOCTL_VERSION).
//
// kept: DRM_IOR DRM_IOW DRM_IOWR DRM_CAS DRM_CAS_RESULT __drm_dummy_lock DRM_LOCK DRM_UNLOCK DRM_LIGHT_LOCK
// kept: DRM_LIGHT_LOCK_COUNT DRM_SPINLOCK DRM_SPINLOCK_TAKE DRM_SPINLOCK_COUNT DRM_SPINUNLOCK
// kept: I915_DEFINE_CONTEXT_ENGINES_LOAD_BALANCE I915_DEFINE_CONTEXT_ENGINES_BOND
// kept: I915_DEFINE_CONTEXT_ENGINES_PARALLEL_SUBMIT I915_DEFINE_CONTEXT_PARAM_ENGINES
// kept: AMD_FMT_MOD_SET AMD_FMT_MOD_GET AMD_FMT_MOD_CLEAR AMDGPU_TILING_SET AMDGPU_TILING_GET
// kept: fourcc_mod_code fourcc_mod_is_vendor
// kept: planeA_x planeA_y planeA_w planeA_h planeB_x planeB_y planeB_w planeB_h
#pragma once

#include <xf86drm.h>
#include <drm_fourcc.h>
#include <amdgpu_drm.h>
#include <i915_drm.h>
