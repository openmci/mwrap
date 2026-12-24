# libopenmpt

[libopenmpt](https://lib.openmpt.org/) 0.8.11, decoding of tracker music (MOD, XM, S3M, IT, MPTM and more) to PCM, as a
C++23 module.

- Feature: `libopenmpt`
- Modules: `mcpplibs.mwrap.libopenmpt` (the C API of `libopenmpt.h` and `libopenmpt_ext.h` and the C++ API of namespace
  `openmpt`, unchanged) and `mcpplibs.mwrap.libopenmpt.macros`, re-exported by it. The stream callback helpers are
  `static` functions in upstream's headers; the module has them in `mcpplibs::mwrap::libopenmpt` (buffer, FILE and file
  descriptor callbacks). The 64-bit `FILE` variants (`..._file_posix.h`, `..._file_msvcrt.h`, ...) are used by
  including their headers.
- Built with zlib and with Ogg Vorbis samples (libogg, libvorbis of the collection), without libmpg123: MP3-compressed
  samples, found in some MO3 files, stay silent.
- Platforms: Linux, Windows, macOS.

```cpp
import std;
import mcpplibs.mwrap.libopenmpt;

int main() {
    std::ifstream file("song.xm", std::ios::binary);
    openmpt::module mod(file);
    std::println("{}: {} channels, {} s", mod.get_metadata("title"), mod.get_num_channels(), mod.get_duration_seconds());
    std::vector<float> left(48000), right(48000);
    mod.read(48000, left.size(), left.data(), right.data());
}
```
