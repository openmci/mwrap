# alsa-lib

The sound library of Linux: PCM playback and capture, the mixer and control interfaces, raw MIDI, the
sequencer, hardware dependent devices, use-case configurations and topologies. LGPL-2.1-or-later.

- Feature: `alsa`. Platforms: Linux only.
- Module: `import mcpplibs.mwrap.alsa;`
- Macros: constants, `SND_LIB_VER` and the sequencer's `snd_seq_ev_*` are in `mcpplibs::mwrap::alsa::macros`.
  `snd_*_alloca`, `snd_config_for_each` and `SNDERR` cannot be functions: `#include <mwrap/alsa/macros.hpp>`.
- `compat.alsa-lib` is a shared library (`libasound.so.2`), so the plugins of the system load into it and
  `default` reaches PulseAudio or PipeWire where the system configures that. The configuration is the
  system's `/usr/share/alsa`; the library carries none, and no symbol versions.
- Not in the module: the headers for writing plugins (`pcm_external.h`, `pcm_ioplug.h`, `pcm_extplug.h`,
  `control_external.h`, `pcm_rate.h`, `pcm_plugin.h`) and the old 0.9 interface (`pcm_old.h`).

```cpp
import mcpplibs.mwrap.alsa;

snd_pcm_t* pcm = nullptr;
if (snd_pcm_open(&pcm, "default", SND_PCM_STREAM_PLAYBACK, 0) == 0) {
    snd_pcm_set_params(pcm, SND_PCM_FORMAT_S16_LE, SND_PCM_ACCESS_RW_INTERLEAVED, 2, 48000, 1, 100000);
    // snd_pcm_writei(pcm, frames, count);
    snd_pcm_close(pcm);
}
```
