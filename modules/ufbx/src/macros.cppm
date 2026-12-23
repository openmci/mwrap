// mcpplibs.mwrap.ufbx.macros — the macros of <ufbx.h> that are values or computations, under their original
// names in mcpplibs::mwrap::ufbx::macros (a named module cannot export a macro).
module;
#include <ufbx.h>

namespace mwrap_ufbx_capture {
inline constexpr auto value_UFBX_DeformPercent = (UFBX_DeformPercent);
inline constexpr auto value_UFBX_ERROR_INFO_LENGTH = (UFBX_ERROR_INFO_LENGTH);
inline constexpr auto value_UFBX_ERROR_STACK_MAX_DEPTH = (UFBX_ERROR_STACK_MAX_DEPTH);
inline constexpr auto value_UFBX_HEADER_VERSION = (UFBX_HEADER_VERSION);
inline constexpr auto value_UFBX_Lcl_Rotation = (UFBX_Lcl_Rotation);
inline constexpr auto value_UFBX_Lcl_Scaling = (UFBX_Lcl_Scaling);
inline constexpr auto value_UFBX_Lcl_Translation = (UFBX_Lcl_Translation);
inline constexpr auto value_UFBX_NO_INDEX = (UFBX_NO_INDEX);
inline constexpr auto value_UFBX_PANIC_MESSAGE_LENGTH = (UFBX_PANIC_MESSAGE_LENGTH);
inline constexpr auto value_UFBX_PostRotation = (UFBX_PostRotation);
inline constexpr auto value_UFBX_PreRotation = (UFBX_PreRotation);
inline constexpr auto value_UFBX_RotationOffset = (UFBX_RotationOffset);
inline constexpr auto value_UFBX_RotationOrder = (UFBX_RotationOrder);
inline constexpr auto value_UFBX_RotationPivot = (UFBX_RotationPivot);
inline constexpr auto value_UFBX_ScalingOffset = (UFBX_ScalingOffset);
inline constexpr auto value_UFBX_ScalingPivot = (UFBX_ScalingPivot);
inline constexpr auto value_UFBX_THREAD_GROUP_COUNT = (UFBX_THREAD_GROUP_COUNT);
inline constexpr auto value_UFBX_VERSION = (UFBX_VERSION);
inline constexpr auto value_UFBX_Visibility = (UFBX_Visibility);
inline constexpr auto value_UFBX_Weight = (UFBX_Weight);
}  // namespace mwrap_ufbx_capture

#undef UFBX_DeformPercent
#undef UFBX_ERROR_INFO_LENGTH
#undef UFBX_ERROR_STACK_MAX_DEPTH
#undef UFBX_HEADER_VERSION
#undef UFBX_Lcl_Rotation
#undef UFBX_Lcl_Scaling
#undef UFBX_Lcl_Translation
#undef UFBX_NO_INDEX
#undef UFBX_PANIC_MESSAGE_LENGTH
#undef UFBX_PostRotation
#undef UFBX_PreRotation
#undef UFBX_REAL_TYPE
#undef UFBX_RotationOffset
#undef UFBX_RotationOrder
#undef UFBX_RotationPivot
#undef UFBX_ScalingOffset
#undef UFBX_ScalingPivot
#undef UFBX_THREAD_GROUP_COUNT
#undef UFBX_VERSION
#undef UFBX_Visibility
#undef UFBX_Weight

#undef ufbx_pack_version
#undef ufbx_version_major
#undef ufbx_version_minor
#undef ufbx_version_patch

export module mcpplibs.mwrap.ufbx.macros;

export namespace mcpplibs::mwrap::ufbx::macros {
inline constexpr auto UFBX_DeformPercent = mwrap_ufbx_capture::value_UFBX_DeformPercent;
inline constexpr auto UFBX_ERROR_INFO_LENGTH = mwrap_ufbx_capture::value_UFBX_ERROR_INFO_LENGTH;
inline constexpr auto UFBX_ERROR_STACK_MAX_DEPTH = mwrap_ufbx_capture::value_UFBX_ERROR_STACK_MAX_DEPTH;
inline constexpr auto UFBX_HEADER_VERSION = mwrap_ufbx_capture::value_UFBX_HEADER_VERSION;
inline constexpr auto UFBX_Lcl_Rotation = mwrap_ufbx_capture::value_UFBX_Lcl_Rotation;
inline constexpr auto UFBX_Lcl_Scaling = mwrap_ufbx_capture::value_UFBX_Lcl_Scaling;
inline constexpr auto UFBX_Lcl_Translation = mwrap_ufbx_capture::value_UFBX_Lcl_Translation;
inline constexpr auto UFBX_NO_INDEX = mwrap_ufbx_capture::value_UFBX_NO_INDEX;
inline constexpr auto UFBX_PANIC_MESSAGE_LENGTH = mwrap_ufbx_capture::value_UFBX_PANIC_MESSAGE_LENGTH;
inline constexpr auto UFBX_PostRotation = mwrap_ufbx_capture::value_UFBX_PostRotation;
inline constexpr auto UFBX_PreRotation = mwrap_ufbx_capture::value_UFBX_PreRotation;
using UFBX_REAL_TYPE = ::ufbx_real;
inline constexpr auto UFBX_RotationOffset = mwrap_ufbx_capture::value_UFBX_RotationOffset;
inline constexpr auto UFBX_RotationOrder = mwrap_ufbx_capture::value_UFBX_RotationOrder;
inline constexpr auto UFBX_RotationPivot = mwrap_ufbx_capture::value_UFBX_RotationPivot;
inline constexpr auto UFBX_ScalingOffset = mwrap_ufbx_capture::value_UFBX_ScalingOffset;
inline constexpr auto UFBX_ScalingPivot = mwrap_ufbx_capture::value_UFBX_ScalingPivot;
inline constexpr auto UFBX_THREAD_GROUP_COUNT = mwrap_ufbx_capture::value_UFBX_THREAD_GROUP_COUNT;
inline constexpr auto UFBX_VERSION = mwrap_ufbx_capture::value_UFBX_VERSION;
inline constexpr auto UFBX_Visibility = mwrap_ufbx_capture::value_UFBX_Visibility;
inline constexpr auto UFBX_Weight = mwrap_ufbx_capture::value_UFBX_Weight;

constexpr ::uint32_t ufbx_pack_version(::uint32_t major, ::uint32_t minor, ::uint32_t patch) {
    return major * 1000000u + minor * 1000u + patch;
}
constexpr ::uint32_t ufbx_version_major(::uint32_t version) { return version / 1000000u % 1000u; }
constexpr ::uint32_t ufbx_version_minor(::uint32_t version) { return version / 1000u % 1000u; }
constexpr ::uint32_t ufbx_version_patch(::uint32_t version) { return version % 1000u; }
}  // namespace mcpplibs::mwrap::ufbx::macros
