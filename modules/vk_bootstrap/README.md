# vk_bootstrap

[vk-bootstrap](https://github.com/charles-lunarg/vk-bootstrap) 1.4.357, built in: the Vulkan setup every program
repeats (instance, debug messenger, physical device selection, device, queues, swapchain). `compat.vk-bootstrap`
builds the library (MIT) over `compat.vulkan-headers`, and these units make it a module. Upstream record:
[upstreams/vk_bootstrap](../../upstreams/vk_bootstrap/upstream.toml).

| Feature | Modules |
|---|---|
| `vk_bootstrap` | `import mcpplibs.mwrap.vk_bootstrap;`: namespace `vkb`, re-exporting `mcpplibs.mwrap.vk_bootstrap.macros` |

```cpp
#include <vulkan/vulkan_core.h>   // Vulkan's own types and constants
import mcpplibs.mwrap.vk_bootstrap;

auto instance = vkb::InstanceBuilder{}.set_app_name("app").require_api_version(1, 2).set_headless().build();
if (!instance) return report(instance.error().message());
auto physical = vkb::PhysicalDeviceSelector{*instance}.select();
auto device = vkb::DeviceBuilder{*physical}.build();
auto queue = device->get_queue(vkb::QueueType::graphics);
```

## What to know

- **The Vulkan loader is opened at run time** (`libvulkan.so.1`, `vulkan-1.dll`, `libvulkan.dylib` or MoltenVK);
  nothing links it, and `build()` returns an error where there is none. `InstanceBuilder` also takes a
  `vkGetInstanceProcAddr` of your own.
- **The functions are loaded once per process**, for the first instance built.
- The macros (`VKB_VK_API_VERSION_1_2`, ...) are in `mcpplibs::mwrap::vk_bootstrap::macros`.

Tests: [tests/](tests) (`python3 tools/test_module.py vk_bootstrap`; they stand in for the driver, so they need
no GPU). Export audit: [surface.toml](surface.toml).
