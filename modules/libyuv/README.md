# libyuv

[libyuv](https://chromium.googlesource.com/libyuv/libyuv), the YUV and RGB conversion, scaling and rotation library of
Chrome and WebRTC, with CPU dispatch, as C++23 modules. Upstream makes no releases: this is the commit `cb0dd29dd220`
(2026-12-22, `LIBYUV_VERSION` 1997).

- Feature: `libyuv`
- Modules: `mcpplibs.mwrap.libyuv` (the public functions, types and tables of namespace `libyuv`, unchanged) and
  `mcpplibs.mwrap.libyuv.macros`, re-exported by it (`FOURCC`, `LIBYUV_VERSION` and the aliases such as
  `H420ToH010`). The `static const` constants (`kCpuHasX86`, `kMaxPsnr`, ...) are declared again in
  `mcpplibs::mwrap::libyuv`, which also has `TestCpuFlag` and `SetCpuFlags` (`static` in `cpu_id.h`). The `...Matrix` aliases that paste `VU` to the name of a table stay macros in
  `<mwrap/libyuv/macros.hpp>`.
- The row kernels (`row.h`, `scale_row.h`, ...), the per-CPU loops the public functions dispatch to, are not in the
  module; the headers are on the include path.
- Built without libjpeg (no `MJPGTo...`, no `MJpegDecoder`) and without the AArch64 SVE and SME kernels.
- Platforms: Linux, Windows, macOS.

```cpp
import std;
import mcpplibs.mwrap.libyuv;

int main() {
    std::vector<std::uint8_t> argb(64 * 64 * 4, 128), y(64 * 64), u(32 * 32), v(32 * 32);
    libyuv::ARGBToI420(argb.data(), 64 * 4, y.data(), 64, u.data(), 32, v.data(), 32, 64, 64);
    std::println("Y {} U {} V {}", y[0], u[0], v[0]);
}
```
