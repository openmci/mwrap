# dav1d

Decoding of AV1 video, the decoder of VideoLAN: 8, 10 and 12 bits per component, several threads, film grain.
BSD-2-Clause.

- Feature: `dav1d`. Platforms: Linux, macOS, Windows.
- Module: `import mcpplibs.mwrap.dav1d;`
- Macros: `DAV1D_ERR`, the version macros and the limits are in `mcpplibs::mwrap::dav1d::macros`.
- `compat.dav1d` compiles upstream's C code only, with no assembly (the x86 routines need NASM): decoding is
  several times slower than a system's dav1d. It reads containers of no kind; feed it OBUs.

```cpp
import mcpplibs.mwrap.dav1d;

Dav1dSettings settings;
dav1d_default_settings(&settings);
Dav1dContext* context = nullptr;
dav1d_open(&context, &settings);
// dav1d_send_data(context, &data); dav1d_get_picture(context, &picture);
dav1d_close(&context);
```
