# hwloc

[hwloc](https://www.open-mpi.org/projects/hwloc/) 2.16.0, the portable hardware locality library, built in
(compat.hwloc, BSD-3-Clause): the packages, cores, caches, NUMA nodes and devices of a machine, and binding of
threads and memory to them. Linux, macOS, Windows.

```cpp
import mcpplibs.mwrap.hwloc;
using namespace mcpplibs::mwrap::hwloc;
```

The module exports the API of `<hwloc.h>` with `hwloc/plugins.h` and `hwloc/shmem.h`, and `hwloc/linux.h` on Linux,
`hwloc/windows.h` on Windows. Declared functions, types and enumerators keep their global names. The 66
`static inline` functions of the headers (`hwloc_get_nbobjs_by_type`, `hwloc_get_root_obj`, `hwloc_distrib` and the
other helpers) have internal linkage and cannot be exported as they are: they are adapted under the same names and
signatures in `mcpplibs::mwrap::hwloc` (those of `hwloc/glibc-sched.h` on Linux). Constants are in
`mcpplibs::mwrap::hwloc::macros`. The `hwloc_bitmap_foreach_begin` / `_end` loop is in
`<mwrap/hwloc/macros.hpp>`, included before the first import.

`hwloc/plugins.h` has no `extern "C"` of its own: the module declares its functions with C linkage, so that they
link, and a C++ unit that also includes the header textually puts that include inside `extern "C"`.

## The build

Discovery reads sysfs on Linux, sysctl and IOKit on macOS, the Windows API on Windows, and x86 cpuid; XML goes through
the built-in reader and writer. There is no libpciaccess, libxml2, libudev, NVML, CUDA, OpenCL, ROCm, Level Zero or
GL support and no plugins, so the headers of those interfaces (`hwloc/nvml.h`, `cuda.h`, `opencl.h`, `rsmi.h`,
`levelzero.h`, `gl.h`, `openfabrics-verbs.h`, `linux-libnuma.h` and theirs) are not part of the module.
