// mcpplibs.mwrap.spirv_cross.macros — the macros of the C interface, under their original names in
// mcpplibs::mwrap::spirv_cross::macros.
module;
#include <spirv_cross/spirv.hpp>
#include <spirv_cross/spirv_cross.hpp>
#include <spirv_cross/spirv_parser.hpp>
#include <spirv_cross/spirv_cross_parsed_ir.hpp>
#include <spirv_cross/spirv_cfg.hpp>
#include <spirv_cross/spirv_glsl.hpp>
#include <spirv_cross/spirv_hlsl.hpp>
#include <spirv_cross/spirv_msl.hpp>
#include <spirv_cross/spirv_cpp.hpp>
#include <spirv_cross/spirv_reflect.hpp>
#include <spirv_cross/spirv_cross_util.hpp>
#include <spirv_cross/spirv_common.hpp>
#include <spirv_cross/spirv_cross_containers.hpp>
#include <spirv_cross/spirv_cross_error_handling.hpp>
#include <spirv_cross/spirv_cross_c.h>
#include <spirv_cross/spirv.h>
#include <spirv_cross/GLSL.std.450.h>

namespace mwrap_spirv_cross_capture {
inline constexpr auto value_SPVC_COMPILER_OPTION_COMMON_BIT = (SPVC_COMPILER_OPTION_COMMON_BIT);
inline constexpr auto value_SPVC_COMPILER_OPTION_ENUM_BITS = (SPVC_COMPILER_OPTION_ENUM_BITS);
inline constexpr auto value_SPVC_COMPILER_OPTION_GLSL_BIT = (SPVC_COMPILER_OPTION_GLSL_BIT);
inline constexpr auto value_SPVC_COMPILER_OPTION_HLSL_BIT = (SPVC_COMPILER_OPTION_HLSL_BIT);
inline constexpr auto value_SPVC_COMPILER_OPTION_LANG_BITS = (SPVC_COMPILER_OPTION_LANG_BITS);
inline constexpr auto value_SPVC_COMPILER_OPTION_MSL_BIT = (SPVC_COMPILER_OPTION_MSL_BIT);
inline constexpr auto value_SPVC_C_API_VERSION_MAJOR = (SPVC_C_API_VERSION_MAJOR);
inline constexpr auto value_SPVC_C_API_VERSION_MINOR = (SPVC_C_API_VERSION_MINOR);
inline constexpr auto value_SPVC_C_API_VERSION_PATCH = (SPVC_C_API_VERSION_PATCH);
inline constexpr auto value_SPVC_FALSE = (SPVC_FALSE);
inline constexpr auto value_SPVC_HLSL_PUSH_CONSTANT_BINDING = (SPVC_HLSL_PUSH_CONSTANT_BINDING);
inline constexpr auto value_SPVC_HLSL_PUSH_CONSTANT_DESC_SET = (SPVC_HLSL_PUSH_CONSTANT_DESC_SET);
inline constexpr auto value_SPVC_MSL_ARGUMENT_BUFFER_BINDING = (SPVC_MSL_ARGUMENT_BUFFER_BINDING);
inline constexpr auto value_SPVC_MSL_AUX_BUFFER_STRUCT_VERSION = (SPVC_MSL_AUX_BUFFER_STRUCT_VERSION);
inline constexpr auto value_SPVC_MSL_BUFFER_SIZE_BUFFER_BINDING = (SPVC_MSL_BUFFER_SIZE_BUFFER_BINDING);
inline constexpr auto value_SPVC_MSL_PUSH_CONSTANT_BINDING = (SPVC_MSL_PUSH_CONSTANT_BINDING);
inline constexpr auto value_SPVC_MSL_PUSH_CONSTANT_DESC_SET = (SPVC_MSL_PUSH_CONSTANT_DESC_SET);
inline constexpr auto value_SPVC_MSL_SWIZZLE_BUFFER_BINDING = (SPVC_MSL_SWIZZLE_BUFFER_BINDING);
inline constexpr auto value_SPVC_TRUE = (SPVC_TRUE);
}  // namespace mwrap_spirv_cross_capture

#undef SPVC_COMPILER_OPTION_COMMON_BIT
#undef SPVC_COMPILER_OPTION_ENUM_BITS
#undef SPVC_COMPILER_OPTION_GLSL_BIT
#undef SPVC_COMPILER_OPTION_HLSL_BIT
#undef SPVC_COMPILER_OPTION_LANG_BITS
#undef SPVC_COMPILER_OPTION_MSL_BIT
#undef SPVC_C_API_VERSION_MAJOR
#undef SPVC_C_API_VERSION_MINOR
#undef SPVC_C_API_VERSION_PATCH
#undef SPVC_FALSE
#undef SPVC_HLSL_PUSH_CONSTANT_BINDING
#undef SPVC_HLSL_PUSH_CONSTANT_DESC_SET
#undef SPVC_MSL_ARGUMENT_BUFFER_BINDING
#undef SPVC_MSL_AUX_BUFFER_STRUCT_VERSION
#undef SPVC_MSL_BUFFER_SIZE_BUFFER_BINDING
#undef SPVC_MSL_PUSH_CONSTANT_BINDING
#undef SPVC_MSL_PUSH_CONSTANT_DESC_SET
#undef SPVC_MSL_SWIZZLE_BUFFER_BINDING
#undef SPVC_TRUE

#undef SPVC_MAKE_MSL_VERSION

export module mcpplibs.mwrap.spirv_cross.macros;

export namespace mcpplibs::mwrap::spirv_cross::macros {
inline constexpr auto SPVC_COMPILER_OPTION_COMMON_BIT = mwrap_spirv_cross_capture::value_SPVC_COMPILER_OPTION_COMMON_BIT;
inline constexpr auto SPVC_COMPILER_OPTION_ENUM_BITS = mwrap_spirv_cross_capture::value_SPVC_COMPILER_OPTION_ENUM_BITS;
inline constexpr auto SPVC_COMPILER_OPTION_GLSL_BIT = mwrap_spirv_cross_capture::value_SPVC_COMPILER_OPTION_GLSL_BIT;
inline constexpr auto SPVC_COMPILER_OPTION_HLSL_BIT = mwrap_spirv_cross_capture::value_SPVC_COMPILER_OPTION_HLSL_BIT;
inline constexpr auto SPVC_COMPILER_OPTION_LANG_BITS = mwrap_spirv_cross_capture::value_SPVC_COMPILER_OPTION_LANG_BITS;
inline constexpr auto SPVC_COMPILER_OPTION_MSL_BIT = mwrap_spirv_cross_capture::value_SPVC_COMPILER_OPTION_MSL_BIT;
inline constexpr auto SPVC_C_API_VERSION_MAJOR = mwrap_spirv_cross_capture::value_SPVC_C_API_VERSION_MAJOR;
inline constexpr auto SPVC_C_API_VERSION_MINOR = mwrap_spirv_cross_capture::value_SPVC_C_API_VERSION_MINOR;
inline constexpr auto SPVC_C_API_VERSION_PATCH = mwrap_spirv_cross_capture::value_SPVC_C_API_VERSION_PATCH;
inline constexpr auto SPVC_FALSE = mwrap_spirv_cross_capture::value_SPVC_FALSE;
inline constexpr auto SPVC_HLSL_PUSH_CONSTANT_BINDING = mwrap_spirv_cross_capture::value_SPVC_HLSL_PUSH_CONSTANT_BINDING;
inline constexpr auto SPVC_HLSL_PUSH_CONSTANT_DESC_SET = mwrap_spirv_cross_capture::value_SPVC_HLSL_PUSH_CONSTANT_DESC_SET;
inline constexpr auto SPVC_MSL_ARGUMENT_BUFFER_BINDING = mwrap_spirv_cross_capture::value_SPVC_MSL_ARGUMENT_BUFFER_BINDING;
inline constexpr auto SPVC_MSL_AUX_BUFFER_STRUCT_VERSION = mwrap_spirv_cross_capture::value_SPVC_MSL_AUX_BUFFER_STRUCT_VERSION;
inline constexpr auto SPVC_MSL_BUFFER_SIZE_BUFFER_BINDING = mwrap_spirv_cross_capture::value_SPVC_MSL_BUFFER_SIZE_BUFFER_BINDING;
inline constexpr auto SPVC_MSL_PUSH_CONSTANT_BINDING = mwrap_spirv_cross_capture::value_SPVC_MSL_PUSH_CONSTANT_BINDING;
inline constexpr auto SPVC_MSL_PUSH_CONSTANT_DESC_SET = mwrap_spirv_cross_capture::value_SPVC_MSL_PUSH_CONSTANT_DESC_SET;
inline constexpr auto SPVC_MSL_SWIZZLE_BUFFER_BINDING = mwrap_spirv_cross_capture::value_SPVC_MSL_SWIZZLE_BUFFER_BINDING;
inline constexpr auto SPVC_TRUE = mwrap_spirv_cross_capture::value_SPVC_TRUE;

constexpr int SPVC_MAKE_MSL_VERSION(int major, int minor, int patch) { return major * 10000 + minor * 100 + patch; }
}  // namespace mcpplibs::mwrap::spirv_cross::macros
