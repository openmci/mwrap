// The header and the module in one translation unit name the same entities.
#include <VkBootstrap.h>

#include <string_view>

import mcpplibs.mwrap.vk_bootstrap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest vkb_header_mix{"the header's and the module's names", tag{"header mix"}, [] {
    const std::error_code code = vkb::make_error_code(vkb::DeviceError::failed_create_device);
    expect(code.value() == static_cast<int>(vkb::DeviceError::failed_create_device));
    expect(eq(std::string_view{vkb::to_string(vkb::DeviceError::failed_create_device)},
              std::string_view{"failed_create_device"}));
    expect(VKB_VK_API_VERSION_1_1 == VK_API_VERSION_1_1);
}};
