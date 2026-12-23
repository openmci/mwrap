// mcpplibs.mwrap.vk_bootstrap.macros — the macros of VkBootstrap.h under their original names in
// mcpplibs::mwrap::vk_bootstrap::macros (a named module cannot export a macro).
module;
#include <cstdint>
#include <VkBootstrap.h>
#include <VkBootstrapDispatch.h>
#include <VkBootstrapFeatureChain.h>

namespace mwrap_vk_bootstrap_capture {
inline constexpr auto value_VKB_SPAN_OVERLOADS = (VKB_SPAN_OVERLOADS);
inline constexpr auto value_VKB_VK_API_VERSION_1_0 = (VKB_VK_API_VERSION_1_0);
inline constexpr auto value_VKB_VK_API_VERSION_1_1 = (VKB_VK_API_VERSION_1_1);
inline constexpr auto value_VKB_VK_API_VERSION_1_2 = (VKB_VK_API_VERSION_1_2);
inline constexpr auto value_VKB_VK_API_VERSION_1_3 = (VKB_VK_API_VERSION_1_3);
inline constexpr auto value_VKB_VK_API_VERSION_1_4 = (VKB_VK_API_VERSION_1_4);
inline constexpr std::uint32_t make_version(std::uint32_t variant, std::uint32_t major, std::uint32_t minor, std::uint32_t patch) {
    return VKB_MAKE_VK_VERSION(variant, major, minor, patch);
}
}  // namespace mwrap_vk_bootstrap_capture

#undef VKB_SPAN_OVERLOADS
#undef VKB_VK_API_VERSION_1_0
#undef VKB_VK_API_VERSION_1_1
#undef VKB_VK_API_VERSION_1_2
#undef VKB_VK_API_VERSION_1_3
#undef VKB_VK_API_VERSION_1_4

#undef VKB_MAKE_VK_VERSION

export module mcpplibs.mwrap.vk_bootstrap.macros;

export namespace mcpplibs::mwrap::vk_bootstrap::macros {
inline constexpr auto VKB_SPAN_OVERLOADS = mwrap_vk_bootstrap_capture::value_VKB_SPAN_OVERLOADS;
inline constexpr auto VKB_VK_API_VERSION_1_0 = mwrap_vk_bootstrap_capture::value_VKB_VK_API_VERSION_1_0;
inline constexpr auto VKB_VK_API_VERSION_1_1 = mwrap_vk_bootstrap_capture::value_VKB_VK_API_VERSION_1_1;
inline constexpr auto VKB_VK_API_VERSION_1_2 = mwrap_vk_bootstrap_capture::value_VKB_VK_API_VERSION_1_2;
inline constexpr auto VKB_VK_API_VERSION_1_3 = mwrap_vk_bootstrap_capture::value_VKB_VK_API_VERSION_1_3;
inline constexpr auto VKB_VK_API_VERSION_1_4 = mwrap_vk_bootstrap_capture::value_VKB_VK_API_VERSION_1_4;

constexpr std::uint32_t VKB_MAKE_VK_VERSION(std::uint32_t variant, std::uint32_t major, std::uint32_t minor, std::uint32_t patch) {
    return mwrap_vk_bootstrap_capture::make_version(variant, major, minor, patch);
}
}  // namespace mcpplibs::mwrap::vk_bootstrap::macros
