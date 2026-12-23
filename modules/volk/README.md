# volk

[volk](https://github.com/zeux/volk) `vulkan-sdk-1.4.357.0`, built in: `compat.volk` builds the loader (MIT) over
`compat.vulkan-headers` and these units make it a module. Upstream record:
[upstreams/volk](../../upstreams/volk/upstream.toml).

| Feature | Modules |
|---|---|
| `volk` | `import mcpplibs.mwrap.volk;`: `volkInitialize` and the rest of volk, `VolkInstanceTable`, `VolkDeviceTable` and the Vulkan functions, re-exporting `mcpplibs.mwrap.volk.macros` |

- volk defines `vkCreateInstance` and every other Vulkan function name as a global function pointer. **Do not
  link the Vulkan loader into the same program** (`compat.vulkan`, `-lvulkan`): volk opens it at run time.
- The Vulkan types and constants are Vulkan's own: include `<vulkan/vulkan_core.h>` with `VK_NO_PROTOTYPES`
  defined, before the imports.
- The build defines no `VK_USE_PLATFORM_*`, so the platform surface functions (`vkCreateWin32SurfaceKHR`,
  `vkCreateXlibSurfaceKHR`, ...) are not among the names: a window library creates the surface, or the program
  asks `vkGetInstanceProcAddr` for the function.

```cpp
#define VK_NO_PROTOTYPES
#include <vulkan/vulkan_core.h>
import mcpplibs.mwrap.volk;

if (volkInitialize() != VK_SUCCESS) return;   // no Vulkan loader on this system
VkInstance instance;
vkCreateInstance(&info, nullptr, &instance);
volkLoadInstance(instance);
```

Tests: [tests/](tests) (`python3 tools/test_module.py volk`): a fake `vkGetInstanceProcAddr` stands in for the
driver. Export audit: [surface.toml](surface.toml).
