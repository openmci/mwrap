# sdl3_mixer

[SDL_mixer](https://github.com/libsdl-org/SDL_mixer) 3.2.6, built in: `compat.sdl3-mixer` builds the library (Zlib;
its MIDI synthesizer TiMidity under the Artistic License or the LGPL) over `compat.sdl3`, the SDL of the
collection's `sdl3` feature, and the collection's codecs, and these units make it a module. Upstream record:
[upstreams/sdl3_mixer](../../upstreams/sdl3_mixer/upstream.toml).

| Feature | Modules |
|---|---|
| `sdl3_mixer` (turns on `sdl3`) | `import mcpplibs.mwrap.sdl3_mixer;`: the `MIX_` interface, re-exporting `mcpplibs.mwrap.sdl3` and `mcpplibs.mwrap.sdl3_mixer.macros` |

The decoders are fixed, and none is loaded at run time:

| Format | Built on |
|---|---|
| FLAC, MP3 | the dr_flac and dr_mp3 of `compat.dr_libs` |
| Ogg Vorbis | `compat.vorbis` |
| Opus | `compat.opusfile` |
| WAV, AIFF, VOC, AU, raw PCM, sine waves | built in |
| MIDI | the bundled TiMidity: instrument patches and a `timidity.cfg` at run time (`TIMIDITY_CFG`) |
| tracker modules (libxmp), GME, WavPack, FluidSynth | not built |

Upstream behaviour worth knowing, in SDL_mixer 3.2.6: its libFLAC decoder loses the first block of every playback,
so the dr_flac one is built; a 16-bit block of type 9 in a VOC file is read five bytes early; a sine wave of
`MIX_CreateSineWaveAudio` ends on a block boundary, a little after its duration.

Platforms: those of `compat.sdl3` (Linux, macOS, Windows). Built and tested here on Linux.

```cpp
import mcpplibs.mwrap.sdl3_mixer;
using mcpplibs::mwrap::sdl3::macros::SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK;

if (!MIX_Init()) return SDL_GetError();
MIX_Mixer* mixer = MIX_CreateMixerDevice(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, nullptr);
MIX_Audio* music = MIX_LoadAudio(mixer, "music.ogg", false);
MIX_PlayAudio(mixer, music);
```

Tests: [tests/](tests) (`python3 tools/test_module.py sdl3_mixer`). Export audit: [surface.toml](surface.toml).
