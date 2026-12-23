// compat.vk-bootstrap through its headers: the library is linked and called, with no loader.
#include <VkBootstrap.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
VKAPI_ATTR PFN_vkVoidFunction VKAPI_CALL nothing(VkInstance, const char*) { return nullptr; }
} // namespace

UTest vkb_compat_linked{"the library is linked", tag{"compat"}, [] {
    expect(vkb::to_string(vkb::QueueError::present_unavailable) != nullptr);
    auto instance = vkb::InstanceBuilder{&nothing};
    expect(vkb::make_error_code(vkb::SwapchainError::surface_handle_not_provided).value() ==
           static_cast<int>(vkb::SwapchainError::surface_handle_not_provided));
    (void)instance;
}};
