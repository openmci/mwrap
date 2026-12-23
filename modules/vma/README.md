# vma

[Vulkan Memory Allocator](https://github.com/GPUOpen-LibrariesAndSDKs/VulkanMemoryAllocator) 3.4.0, built in:
allocation of Vulkan buffers and images inside large blocks of device memory, and the same algorithm as a virtual
allocator of ranges. MIT; `compat.vulkan-memory-allocator` builds the implementation on `compat.vulkan-headers`,
and these units make it a module. Upstream record: [upstreams/vma](../../upstreams/vma/upstream.toml).

| Feature | Modules |
|---|---|
| `vma` | `import mcpplibs.mwrap.vma;`: the `vma...` functions and `Vma...` types, re-exporting `mcpplibs.mwrap.vma.macros` |

`VMA_VERSION`, `VMA_VULKAN_VERSION` and the other macros that say how the header was configured are in
`mcpplibs::mwrap::vma::macros`.

```cpp
#include <vulkan/vulkan.h>

import mcpplibs.mwrap.vma;

VmaVulkanFunctions functions{};
functions.vkGetInstanceProcAddr = vkGetInstanceProcAddr;  // from your loader, volk or GLFW
functions.vkGetDeviceProcAddr = vkGetDeviceProcAddr;
VmaAllocatorCreateInfo info{};
info.instance = instance;
info.physicalDevice = physicalDevice;
info.device = device;
info.pVulkanFunctions = &functions;
VmaAllocator allocator;
vmaCreateAllocator(&info, &allocator);
```

## What to know

- **Give VMA the two `...ProcAddr` functions**, as above: the library is built with
  `VMA_DYNAMIC_VULKAN_FUNCTIONS` and without `VMA_STATIC_VULKAN_FUNCTIONS`, so it links no Vulkan loader and
  calls none by name. Leaving `pVulkanFunctions` out is an assertion failure.
- **Vulkan's names are not exported**: include `<vulkan/vulkan.h>` before the imports. The feature brings the
  headers (`compat.vulkan-headers`); a loader is yours.
- **One compile-time configuration**, upstream's defaults. Do not define `VMA_IMPLEMENTATION`: the implementation
  is in the package. `vmaImportVulkanFunctionsFromVolk` and the Win32 handle functions are not there.
- `VMA_STATS_STRING_ENABLED` is on; assertions follow `NDEBUG`.

Tests: [tests/](tests) (`python3 tools/test_module.py vma`): the virtual allocator (alignment, a full block, the
linear algorithm, statistics), and the allocator over a Vulkan device written in the test (memory types, shared
and dedicated blocks, mapping, pools, every block freed), plus a header mix. No GPU, driver or loader is needed
or used, so nothing here has run against a real Vulkan implementation. Export audit:
[surface.toml](surface.toml). Template: [templates/vma](../../templates/vma).
