# PortAudio

[PortAudio](https://www.portaudio.com) 19.7.0, built in: `compat.portaudio` builds the library (MIT license) and
these units make it a module. Upstream record: [upstreams/portaudio](../../upstreams/portaudio/upstream.toml).

| Feature | Modules |
|---|---|
| `portaudio` | `import mcpplibs.mwrap.portaudio;`: the functions and types of `<portaudio.h>`, re-exporting `mcpplibs.mwrap.portaudio.macros`; `import mcpplibs.mwrap.portaudio.native;`: what the system's host APIs add |

Platforms and host APIs: Linux (ALSA, over `compat.alsa-lib`), macOS (Core Audio), Windows (WMME, DirectSound,
WASAPI, WDM-KS). JACK, OSS and ASIO are not built.

- [`miniaudio`](../miniaudio) does the same job in one file and also decodes audio; PortAudio is here for
  programs written against its API.
- The constants (`paFloat32`, `paNoDevice`, `paClipOff`, ...) and `paMakeVersionNumber` are in
  `mcpplibs::mwrap::portaudio::macros`.
- `mcpplibs.mwrap.portaudio.native` has `<pa_linux_alsa.h>` on Linux, the `pa_win_*.h` headers on Windows and
  `<pa_mac_core.h>` on macOS. `PaWasapiWinrt_*` are for WinRT builds, which this is not.

```cpp
import mcpplibs.mwrap.portaudio;

Pa_Initialize();
PaStream* stream = nullptr;
Pa_OpenDefaultStream(&stream, 0, 2, mcpplibs::mwrap::portaudio::macros::paFloat32, 48000, 256, callback, data);
Pa_StartStream(stream);
```

Tests: [tests/](tests) (`python3 tools/test_module.py portaudio`), with no sound card: on Linux the streams run
on ALSA's `null` device. Export audit: [surface.toml](surface.toml).
