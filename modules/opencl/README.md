# OpenCL

The [Khronos ICD loader](https://github.com/KhronosGroup/OpenCL-ICD-Loader) 2026.05.29 and the
[OpenCL headers](https://github.com/KhronosGroup/OpenCL-Headers) of the same release, built in: `compat.opencl`
builds the loader (Apache-2.0) and these units make its interface a module. Upstream record:
[upstreams/opencl](../../upstreams/opencl/upstream.toml).

| Feature | Modules |
|---|---|
| `opencl` | `import mcpplibs.mwrap.opencl;`: `cl.h`, `cl_ext.h`, `cl_gl.h`, `cl_egl.h`, `cl_half.h`, `cl_function_types.h` |

Linux, macOS and Windows. The loader is only the dispatch: **a driver has to be on the machine**. On Linux it
reads `/etc/OpenCL/vendors` and `OCL_ICD_FILENAMES` (`compat.opencl-runtime` makes the host's proprietary
drivers loadable from a program built by mcpp; `xim:pocl` is a CPU driver); Windows reads the registry; macOS
uses this loader, not Apple's framework. Without a driver `clGetPlatformIDs` returns
`CL_PLATFORM_NOT_FOUND_KHR`.

The constants are in `mcpplibs::mwrap::opencl::macros`, with `CL_MAKE_VERSION` and its relatives as
functions; `cl_half_from_float`, `cl_half_from_double` and `cl_half_to_float` are in
`mcpplibs::mwrap::opencl`. Extension functions the loader does not export are obtained with
`clGetExtensionFunctionAddressForPlatform`; their pointer types are in the module. The Direct3D, VA-API and
DirectX 9 sharing headers, and `cl_icd.h` and `cl_layer.h` (for drivers and layers), are not wrapped.

```cpp
import mcpplibs.mwrap.opencl;

cl_uint count = 0;
clGetPlatformIDs(0, nullptr, &count);
```

Tests: [tests/](tests) (`python3 tools/test_module.py opencl`): the loader with no driver, and a kernel where
there is one. Export audit: [surface.toml](surface.toml).
