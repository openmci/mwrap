> [!TIP]
> **The Thousand Libraries Plan · 千库计划: 1000+ well-known C and C++ libraries as C++23 modules.** Developers are welcome to
> spend spare agent quota on it: when your weekly quota is about to reset and would go unused, give your agent
> [the add-a-library skill](.agents/skills/mwrap-add-library/SKILL.md) and a well-known library, and have it prepare the pull request
> by [the repository's rules](docs/contributing.md#the-thousand-libraries-plan): the library's `compat.<lib>` package is written in the same pull request when mcpp-index has none.
> One library per pull request, and you read all of it before you submit, whoever wrote it.

# mwrap

> `import mcpplibs.mwrap` — from `#include` to `import`: C++23 modules for well-known C and C++ libraries (zlib, SQLite, Lua, libpng, Dear ImGui and more).

[![C++23](https://img.shields.io/badge/C%2B%2B-23-blue.svg)](https://en.cppreference.com/w/cpp/23)
[![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg)](LICENSE)
[![mcpp-community](https://img.shields.io/badge/mcpp--community-mwrap-blue)](https://github.com/mcpp-community)
[![CI](https://github.com/mcpplibs/mwrap/actions/workflows/ci.yml/badge.svg?branch=main)](https://github.com/mcpplibs/mwrap/actions/workflows/ci.yml)

**English** · [简体中文](README.zh.md) · [Specification](spec/mwrap.md) · [Design](.agents/docs/2026-12-06-mwrap-design.md) · [mcpp](https://github.com/mcpp-community/mcpp) · [Index](https://github.com/mcpplibs/mcpp-index)

Each library is one feature of one package. Turn it on and `import mcpplibs.mwrap.zlib;` replaces `#include <zlib.h>`: the
wrapper puts the library's own headers behind a C++23 module, and every upstream name stays, so the library's own documentation
still applies. Nothing is on by default, and `import mcpplibs.mwrap;` brings in every library whose feature is on. Most wrappers
are built into this repository and tested with GCC and Clang on Linux, macOS and Windows; a complex one (opencv, ffmpeg, ...) stays
a repository of its own, where it is maintained, and its feature here only forwards it.
On Windows on ARM64, where mcpp builds with cl.exe,
[some libraries do not build yet](docs/contributing.md#windows-on-arm64-and-clexe).

## Quick start

```toml
[dependencies]
mcpplibs.mwrap = { version = "2026.12.24.2", features = ["zlib", "lz4", "cjson"] }
```

```cpp
import mcpplibs.mwrap;               // every library whose feature is on
// or one by one: with several libraries on, this keeps their names apart
// import mcpplibs.mwrap.zlib;
// import mcpplibs.mwrap.lz4;
```

<details open>
<summary>Learn or use with an Agent</summary>

mcpp prints the collection's own sheet for an agent (`[package] agent_skill_doc`, mcpp 2026.12.6.1 or later).

```text
Run `mcpp info mcpplibs.mwrap --agent-skill-doc` to learn mwrap, then look at the project in the
current directory. Tell me what mwrap can do for it (libraries, features, templates), and ask what
I want to know or do before you change anything.
```

</details>

<details>
<summary>Templates</summary>

Every library has runnable templates (`templates/<lib>*`); `quickstart` (cJSON and LZ4) is the default.

```sh
mcpp new app --template mcpplibs.mwrap@2026.12.24.2            # the default template
mcpp new app --template mcpplibs.mwrap@2026.12.24.2:zlib       # a library's template
mcpp new --list-templates mcpplibs.mwrap@2026.12.24.2
```

</details>

<details>
<summary>Libraries of their own · the old packages</summary>

- A complex library (opencv, ffmpeg, boost, ...) stays a repository of its own, maintained there (`mcpplibs/<lib>-m`), and is not built
  in: its feature only forwards the package, pinned to one release by each version of the collection
  (`features = ["opencv"]`, then `import mcpplibs.mwrap.opencv;`; [modules/opencv](modules/opencv/README.md)).
  `mcpp info <package> --agent-skill-doc` prints its own sheet; a program that wants another release, or a feature of the
  package itself, depends on the package directly.
- The built-in libraries that had repositories of their own (zlib-m, lua-m, ...) moved here; their published
  packages stay installable, but a program uses the package or the feature of a library, not both.

</details>

## How it works

<details open>
<summary>Architecture and principles</summary>

**Use: a feature turns a library on.** A program depends on one package and names the libraries it wants; a feature that is off
costs nothing, its module is not built and its `compat.*` package is not fetched.

```mermaid
flowchart LR
  subgraph USE["① Your project"]
    direction TB
    M["mcpp.toml<br/>features = [zlib, lz4]"]:::user
    C["import mcpplibs.mwrap;<br/>or import mcpplibs.mwrap.zlib;"]:::user
  end
  subgraph MW["② mwrap: one package, one feature per library"]
    direction TB
    F["feature on → MCPP_FEATURE_ZLIB"]:::feat
    U["umbrella module mcpplibs.mwrap<br/>re-exports each feature that is on"]:::feat
    L["modules/‹lib›/src/*.cppm<br/>mcpplibs.mwrap.zlib · .lz4 · …"]:::mod
    H["include/mwrap/‹lib›/macros.hpp"]:::macro
  end
  subgraph PR["③ Provider"]
    direction TB
    P["compat.‹lib› package<br/>upstream archive + SHA-256"]:::prov
    UP["upstream headers and sources<br/>unchanged"]:::prov
  end
  M --> F
  F --> U --> L
  F -->|"feature-deps"| P --> UP
  L -->|"global module fragment"| UP
  C --> U
  C -.->|"function-like macros"| H
  classDef user fill:#2563eb,stroke:#1e40af,color:#fff
  classDef feat fill:#7c3aed,stroke:#5b21b6,color:#fff
  classDef mod fill:#0d9488,stroke:#115e59,color:#fff
  classDef macro fill:#ea580c,stroke:#9a3412,color:#fff
  classDef prov fill:#475569,stroke:#1e293b,color:#fff
```

**Wrap: a module over the upstream header, the macros beside it.** The upstream header stays in the global module fragment and
`export using` re-exports its names unchanged, so the library's own documentation still applies. A named module cannot export a
macro: constants and types are mapped into `macros::`, function-like macros stay in a header, for the libraries that have any.

```mermaid
flowchart TB
  UH["zlib.h"]:::prov
  G["names<br/>export using"]:::mod
  K["constants, types<br/>macros::"]:::macro
  X["function-like macros<br/>macros.hpp<br/>optional"]:::macroOpt
  YOU["import mcpplibs.mwrap.zlib"]:::user
  UH --> G --> YOU
  UH --> K --> YOU
  UH -.-> X -.-> YOU
  classDef user fill:#2563eb,stroke:#1e40af,color:#fff
  classDef feat fill:#7c3aed,stroke:#5b21b6,color:#fff
  classDef mod fill:#0d9488,stroke:#115e59,color:#fff
  classDef macro fill:#ea580c,stroke:#9a3412,color:#fff
  classDef macroOpt fill:#ea580c,stroke:#9a3412,color:#fff,stroke-dasharray:5 3
  classDef prov fill:#475569,stroke:#1e293b,color:#fff
  classDef human fill:#16a34a,stroke:#166534,color:#fff
```

**Make: Clang reads, an agent writes, Clang checks, a person accepts.** The drafts come from the headers; an AI agent (or a person)
completes them with tests and a template; the export audit reads the headers again with Clang and fails when a public name has
no home. A person confirms the pull request before a code owner merges it.

```mermaid
flowchart LR
  A["upstream library<br/>headers + release archive"]:::prov
  S["surface.py skeleton<br/>Clang: preprocessor (C), AST (C++)"]:::tool
  D["drafts<br/>‹lib›.cppm · macros.cppm"]:::mod
  AI["AI agent<br/>review · fill gaps · tests · template"]:::ai
  K["export audit: surface.py check<br/>every public name is exported, mapped,<br/>kept or skipped with a reason"]:::tool
  CI["CI<br/>GCC · Clang · Windows · macOS weekly<br/>what the change touches"]:::ci
  P["a person reads it<br/>ai → ai-and-human, code owner, merge"]:::human
  A --> S --> D --> AI --> K --> CI --> P
  K -.->|"a name is missing"| AI
  classDef prov fill:#475569,stroke:#1e293b,color:#fff
  classDef tool fill:#2563eb,stroke:#1e40af,color:#fff
  classDef mod fill:#0d9488,stroke:#115e59,color:#fff
  classDef ai fill:#7c3aed,stroke:#5b21b6,color:#fff
  classDef ci fill:#ea580c,stroke:#9a3412,color:#fff
  classDef human fill:#16a34a,stroke:#166534,color:#fff
```

</details>

## Libraries

<!-- libraries:begin (tools/gen_readme.py writes this block from catalog.toml) -->

281 libraries in 23 categories: 268 built in, 13 standalone (the complex ones, each kept in a repository of its own: the feature only forwards the dependency, at the release this version of the collection locks). A module links to its code.

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| cJSON | `cjson` | An ultralightweight JSON parser and printer | [`import mcpplibs.mwrap.cjson;`](modules/cjson/src/cjson.cppm) | [1.7.19](https://github.com/DaveGamble/cJSON) |
| Dear ImGui | `imgui` | Immediate-mode GUI | [`import mcpplibs.mwrap.imgui;`](modules/imgui/src/imgui.cppm) | [1.92.8](https://github.com/ocornut/imgui) |
| libpng | `libpng` | Reading and writing PNG images | [`import mcpplibs.mwrap.libpng;`](modules/libpng/src/libpng.cppm) | [1.6.43](https://github.com/pnggroup/libpng) |
| Lua | `lua` | The embeddable Lua language | [`import mcpplibs.mwrap.lua;`](modules/lua/src/lua.cppm) | [5.4.7](https://www.lua.org/) |
| SQLite | `sqlite3` | The embedded SQL database engine | [`import mcpplibs.mwrap.sqlite3;`](modules/sqlite3/src/sqlite3.cppm) | [3.45.3](https://sqlite.org/) |
| zlib | `zlib` | Deflate compression and gzip/zlib streams | [`import mcpplibs.mwrap.zlib;`](modules/zlib/src/zlib.cppm) | [1.4](https://github.com/madler/zlib) |

<details>
<summary>3D graphics and GPU · 16</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| cglm | `cglm` | OpenGL Mathematics (glm) for C via the compiled glmc_* call ABI | [`import mcpplibs.mwrap.cglm;`](modules/cglm/src/cglm.cppm) | [0.9.7](https://github.com/recp/cglm) |
| GLAD | `glad` | OpenGL 4.1 Core Profile runtime function loader generated by glad (libigl-glad) | [`import mcpplibs.mwrap.glad;`](modules/glad/src/glad.cppm) | [2025.4.15](https://github.com/libigl/libigl-glad) |
| libdrm | `libdrm` | The userspace side of the Linux DRM and KMS interface: modesetting, buffers, sync files and the driver ioctl structures | [`import mcpplibs.mwrap.libdrm;`](modules/libdrm/src/libdrm.cppm) | [2.4.134](https://gitlab.freedesktop.org/mesa/drm) |
| LVGL | `lvgl` | A graphics library for embedded and small displays: widgets, styles, layouts and animations | [`import mcpplibs.mwrap.lvgl;`](modules/lvgl/src/lvgl.cppm) | [9.6.1](https://lvgl.io) |
| OpenCL | `opencl` | OpenCL: compute on GPUs and CPUs, through the Khronos ICD loader | [`import mcpplibs.mwrap.opencl;`](modules/opencl/src/opencl.cppm) | [2026.05.29](https://www.khronos.org/opencl/) |
| ozz-animation | `ozz_animation` | Skeletal animation: sampling, blending, IK, skinning and offline builders | [`import mcpplibs.mwrap.ozz_animation;`](modules/ozz_animation/src/ozz_animation.cppm) | [0.17.0](https://guillaumeblanc.github.io/ozz-animation/) |
| raylib | `raylib` | A simple library to learn videogame programming: windows, 2D and 3D drawing, audio and input | [`import mcpplibs.mwrap.raylib;`](modules/raylib/src/raylib.cppm) | [6.2](https://www.raylib.com) |
| sokol | `sokol` | 3D graphics, application window, audio, time, logging, file streaming and arguments in single headers | [`import mcpplibs.mwrap.sokol;`](modules/sokol/src/sokol.cppm) | [2026.12.23](https://github.com/floooh/sokol) |
| SPIRV-Cross | `spirv_cross` | SPIR-V reflection and translation to GLSL, HLSL, MSL and C++, with the C interface | [`import mcpplibs.mwrap.spirv_cross;`](modules/spirv_cross/src/spirv_cross.cppm) | [1.4.370.0](https://github.com/KhronosGroup/SPIRV-Cross) |
| SPIRV-Reflect | `spirv_reflect` | Khronos reflection library for SPIR-V shader modules, descriptor sets and push constants | [`import mcpplibs.mwrap.spirv_reflect;`](modules/spirv_reflect/src/spirv_reflect.cppm) | [1.4.357.0](https://github.com/KhronosGroup/SPIRV-Reflect) |
| ThorVG | `thorvg` | ThorVG: a CPU vector graphics engine (shapes, gradients, masks, scene effects) and Lottie animations | [`import mcpplibs.mwrap.thorvg;`](modules/thorvg/src/thorvg.cppm) | [1.1.3](https://github.com/thorvg/thorvg) |
| tinyobjloader | `tinyobjloader` | Tiny single-header C++ Wavefront .obj and .mtl loader | [`import mcpplibs.mwrap.tinyobjloader;`](modules/tinyobjloader/src/tinyobjloader.cppm) | [2.0.1](https://github.com/tinyobjloader/tinyobjloader) |
| ufbx | `ufbx` | FBX and OBJ scene loader: meshes, materials, animation, skinning | [`import mcpplibs.mwrap.ufbx;`](modules/ufbx/src/ufbx.cppm) | [0.25.0](https://github.com/ufbx/ufbx) |
| vk-bootstrap | `vk_bootstrap` | Vulkan instance, device, queue and swapchain setup without the boilerplate | [`import mcpplibs.mwrap.vk_bootstrap;`](modules/vk_bootstrap/src/vk_bootstrap.cppm) | [1.4.357](https://github.com/charles-lunarg/vk-bootstrap) |
| volk | `volk` | A meta-loader for Vulkan: the functions loaded at run time, without linking the loader | [`import mcpplibs.mwrap.volk;`](modules/volk/src/volk.cppm) | [1.4.357.0](https://github.com/zeux/volk) |
| Vulkan Memory Allocator | `vma` | Vulkan Memory Allocator: sub-allocation of Vulkan device memory, and a virtual allocator | [`import mcpplibs.mwrap.vma;`](modules/vma/src/vma.cppm) | [3.4.0](https://github.com/GPUOpen-LibrariesAndSDKs/VulkanMemoryAllocator) |

</details>

<details>
<summary>Audio and video · 17</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| alsa-lib | `alsa` | the Linux sound library: PCM, mixer, controls, MIDI and the sequencer | [`import mcpplibs.mwrap.alsa;`](modules/alsa/src/alsa.cppm) | [1.2.16.1](https://www.alsa-project.org) |
| dav1d | `dav1d` | AV1 video decoder | [`import mcpplibs.mwrap.dav1d;`](modules/dav1d/src/dav1d.cppm) | [1.5.5](https://code.videolan.org/videolan/dav1d) |
| dr_libs | `dr_libs` | Single-file decoders for WAV, FLAC and MP3 | [`import mcpplibs.mwrap.dr_libs;`](modules/dr_libs/src/dr_libs.cppm) | [2026.03.03](https://github.com/mackron/dr_libs) |
| FFmpeg | [`ffmpeg`](modules/ffmpeg/README.md) | Decoding, encoding and muxing audio and video | [`import mcpplibs.mwrap.ffmpeg;`](https://github.com/mcpplibs/ffmpeg-m) | [8.1.2](https://ffmpeg.org/) |
| LAME | `lame` | The LAME MP3 encoder (libmp3lame) | [`import mcpplibs.mwrap.lame;`](modules/lame/src/lame.cppm) | [4.1](https://lame.sourceforge.io/) |
| libass | `libass` | Render ASS and SSA subtitles: scripts, events and styles to positioned alpha bitmaps | [`import mcpplibs.mwrap.libass;`](modules/libass/src/libass.cppm) | [0.17.5](https://github.com/libass/libass) |
| libFLAC | `flac` | Free Lossless Audio Codec C library (without Ogg container support) | [`import mcpplibs.mwrap.flac;`](modules/flac/src/flac.cppm) | [1.5.0](https://github.com/xiph/flac) |
| libogg | `ogg` | The Ogg container: framing packets into pages and back, and the codecs' bit packer | [`import mcpplibs.mwrap.ogg;`](modules/ogg/src/ogg.cppm) | [1.3.6](https://xiph.org/ogg/) |
| libsamplerate | `libsamplerate` | Sample rate conversion of audio: band limited sinc, linear and zero order hold converters | [`import mcpplibs.mwrap.libsamplerate;`](modules/libsamplerate/src/libsamplerate.cppm) | [0.2.2](https://libsndfile.github.io/libsamplerate/) |
| libsndfile | `libsndfile` | Reading and writing sound files: WAV, AIFF, FLAC, Ogg Vorbis, Opus and more | [`import mcpplibs.mwrap.libsndfile;`](modules/libsndfile/src/libsndfile.cppm) | [1.2.2](https://libsndfile.github.io/libsndfile/) |
| libvorbis | `vorbis` | The Vorbis audio codec: encoding, decoding, and reading and seeking Ogg Vorbis files | [`import mcpplibs.mwrap.vorbis;`](modules/vorbis/src/vorbis.cppm) | [1.3.7](https://xiph.org/vorbis/) |
| libvpx | `libvpx` | VP8 and VP9 video coding | [`import mcpplibs.mwrap.libvpx;`](modules/libvpx/src/libvpx.cppm) | [1.17.0](https://github.com/webmproject/libvpx) |
| miniaudio | `miniaudio` | Audio playback, capture and decoding in one library | [`import mcpplibs.mwrap.miniaudio;`](modules/miniaudio/src/miniaudio.cppm) | [0.11.25](https://github.com/mackron/miniaudio) |
| Opus | `opus` | The Opus speech and audio codec | [`import mcpplibs.mwrap.opus;`](modules/opus/src/opus.cppm) | [1.6.1](https://github.com/xiph/opus) |
| PortAudio | `portaudio` | Cross-platform audio input and output: streams with callbacks or blocking reads and writes | [`import mcpplibs.mwrap.portaudio;`](modules/portaudio/src/portaudio.cppm) | [19.7.0](https://www.portaudio.com) |
| RNNoise | `rnnoise` | Noise suppression for speech with a small recurrent neural network (RNNoise) | [`import mcpplibs.mwrap.rnnoise;`](modules/rnnoise/src/rnnoise.cppm) | [0.2](https://gitlab.xiph.org/xiph/rnnoise) |
| SpeexDSP | `speexdsp` | Speech processing: resampling, echo cancellation, noise suppression and a jitter buffer | [`import mcpplibs.mwrap.speexdsp;`](modules/speexdsp/src/speexdsp.cppm) | [1.2.1](https://www.speex.org/) |

</details>

<details>
<summary>Base libraries and runtime · 21</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| Abseil | `abseil` | Google's C++ common libraries | [`import mcpplibs.mwrap.abseil;`](modules/abseil/src/abseil.cppm) | [20250512.1](https://github.com/abseil/abseil-cpp) |
| Boost | [`boost`](modules/boost/README.md) | Peer-reviewed portable C++ libraries | [`import mcpplibs.mwrap.boost;`](https://github.com/mcpplibs/boost-m) | [1.92.0](https://www.boost.org/) |
| C standard library | `libc` | The C standard library of ISO C17, from the target | [`import mcpplibs.mwrap.libc;`](modules/libc/src/libc.cppm) | [ISO C17](https://www.iso.org/standard/74528.html) |
| date (Howard Hinnant) | `date` | Calendar dates, time zones, leap seconds and date formatting over std::chrono | [`import mcpplibs.mwrap.date;`](modules/date/src/date.cppm) | [3.0.6](https://github.com/HowardHinnant/date) |
| Embedded Template Library | `etl` | Fixed-capacity containers, state machines and utilities that never allocate (ETL) | [`import mcpplibs.mwrap.etl;`](modules/etl/src/etl.cppm) | [20.49.0](https://www.etlcpp.com) |
| EnTT | `entt` | Entity-component-system with signals, events, runtime reflection, type-safe containers and schedulers | [`import mcpplibs.mwrap.entt;`](modules/entt/src/entt.cppm) | [4.0.0](https://github.com/skypjack/entt) |
| Frozen | `frozen` | constexpr, immutable containers with perfect hashing, and compile-time string search | [`import mcpplibs.mwrap.frozen;`](modules/frozen/src/frozen.cppm) | [1.2.0](https://github.com/serge-sans-paille/frozen) |
| HIDAPI | `hidapi` | Cross-platform C library for communicating with USB and Bluetooth HID devices | [`import mcpplibs.mwrap.hidapi;`](modules/hidapi/src/hidapi.cppm) | [0.16.0](https://github.com/libusb/hidapi) |
| immer | `immer` | persistent and immutable data structures (vector, map, set, box, atom) with structural sharing | [`import mcpplibs.mwrap.immer;`](modules/immer/src/immer.cppm) | [0.9.1](https://github.com/arximboldi/immer) |
| libacl | `libacl` | POSIX.1e access control lists for Linux files: read, edit, check and write the ACL of a file | [`import mcpplibs.mwrap.libacl;`](modules/libacl/src/libacl.cppm) | [2.4.0](https://savannah.nongnu.org/projects/acl) |
| libbsd | `libbsd` | The functions of the BSD C libraries for Linux: strlcpy, arc4random, getprogname, vis, humanize_number, queue and tree macros | [`import mcpplibs.mwrap.libbsd;`](modules/libbsd/src/libbsd.cppm) | [0.12.2](https://libbsd.freedesktop.org) |
| libcap | `libcap` | Linux capabilities (POSIX.1e): read, change and print the capability sets of a process or a file (Linux) | [`import mcpplibs.mwrap.libcap;`](modules/libcap/src/libcap.cppm) | [2.78](https://sites.google.com/site/fullycapable/) |
| libcoro | `libcoro` | libcoro, C++20 coroutine tasks, generators, a thread pool and awaitable synchronisation | [`import mcpplibs.mwrap.libcoro;`](modules/libcoro/src/libcoro.cppm) | [0.16.0](https://github.com/jbaldwin/libcoro) |
| libgpiod | `libgpiod` | GPIO lines through the Linux character device: request, read, drive and watch them (Linux) | [`import mcpplibs.mwrap.libgpiod;`](modules/libgpiod/src/libgpiod.cppm) | [2.3.2](https://git.kernel.org/pub/scm/libs/libgpiod/libgpiod.git/about/) |
| libseccomp | `libseccomp` | System call filtering with seccomp: build filters by system call and argument, load them, export BPF, answer notifications (Linux, LGPL-2.1) | [`import mcpplibs.mwrap.libseccomp;`](modules/libseccomp/src/libseccomp.cppm) | [2.6.2](https://github.com/seccomp/libseccomp) |
| liburing | `liburing` | Asynchronous I/O on Linux with io_uring: rings, the request preparation functions, registered buffers and files (Linux) | [`import mcpplibs.mwrap.liburing;`](modules/liburing/src/liburing.cppm) | [2.15](https://github.com/axboe/liburing) |
| libusb | `libusb` | Cross-platform C library for generic access to USB devices (LGPL-2.1-or-later) | [`import mcpplibs.mwrap.libusb;`](modules/libusb/src/libusb.cppm) | [1.0.30](https://github.com/libusb/libusb) |
| libuuid | `libuuid` | UUIDs: generation of all RFC 9562 versions that libuuid makes, parsing and formatting (Linux and macOS) | [`import mcpplibs.mwrap.libuuid;`](modules/libuuid/src/libuuid.cppm) | [2.42.4](https://github.com/util-linux/util-linux) |
| Microsoft GSL | `ms_gsl` | the C++ Core Guidelines Support Library: not_null, span, narrow, finally, owner and contracts | [`import mcpplibs.mwrap.ms_gsl;`](modules/ms_gsl/src/ms_gsl.cppm) | [5.0.1](https://github.com/microsoft/GSL) |
| minicoro | `minicoro` | Stackful asymmetric coroutines in C: resume, yield, values passed between them, own stacks | [`import mcpplibs.mwrap.minicoro;`](modules/minicoro/src/minicoro.cppm) | [0.1.3](https://github.com/edubart/minicoro) |
| parallel-hashmap | `parallel_hashmap` | hash maps and sets (flat, node, parallel) and B-tree containers, drop-in for std::unordered_map and std::map | [`import mcpplibs.mwrap.parallel_hashmap;`](modules/parallel_hashmap/src/parallel_hashmap.cppm) | [2.1.0](https://github.com/greg7mdp/parallel-hashmap) |

</details>

<details>
<summary>Compression · 11</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| Brotli | `brotli` | Brotli compression and decompression, the br content encoding | [`import mcpplibs.mwrap.brotli;`](modules/brotli/src/brotli.cppm) | [1.2.1](https://github.com/google/brotli) |
| bzip2 | `bzip2` | The bzip2 block-sorting compressor: buffers, streams and .bz2 files | [`import mcpplibs.mwrap.bzip2;`](modules/bzip2/src/bzip2.cppm) | [1.0.8](https://sourceware.org/bzip2/) |
| c-blosc2 | `c_blosc2` | Compressor of binary data in chunks, with shuffle filters, frames and N-dimensional arrays | [`import mcpplibs.mwrap.c_blosc2;`](modules/c_blosc2/src/c_blosc2.cppm) | [3.10.1](https://www.blosc.org) |
| libarchive | `libarchive` | Reading and writing tar, zip, 7z and other archives | [`import mcpplibs.mwrap.libarchive;`](modules/libarchive/src/libarchive.cppm) | [3.8.7](https://github.com/libarchive/libarchive) |
| libdeflate | `libdeflate` | Whole-buffer DEFLATE, zlib and gzip compression and decompression, with CRC-32 and Adler-32 | [`import mcpplibs.mwrap.libdeflate;`](modules/libdeflate/src/libdeflate.cppm) | [1.27](https://github.com/ebiggers/libdeflate) |
| libzip | `libzip` | Reading, creating and changing ZIP archives | [`import mcpplibs.mwrap.libzip;`](modules/libzip/src/libzip.cppm) | [1.12.1](https://libzip.org) |
| LZ4 | `lz4` | Extremely fast compression, block and frame formats | [`import mcpplibs.mwrap.lz4;`](modules/lz4/src/lz4.cppm) | [1.10.0](https://github.com/lz4/lz4) |
| Snappy | `snappy` | Fast compression and decompression (the Snappy format) | [`import mcpplibs.mwrap.snappy;`](modules/snappy/src/snappy.cppm) | [1.3.1](https://github.com/google/snappy) |
| XZ Utils (liblzma) | `xz` | LZMA2 compression (.xz, .lzma) | [`import mcpplibs.mwrap.xz;`](modules/xz/src/xz.cppm) | [5.8.3](https://github.com/tukaani-project/xz) |
| zlib | `zlib` | Deflate compression and gzip/zlib streams | [`import mcpplibs.mwrap.zlib;`](modules/zlib/src/zlib.cppm) | [1.4](https://github.com/madler/zlib) |
| Zstandard | `zstd` | Fast compression with high ratios | [`import mcpplibs.mwrap.zstd;`](modules/zstd/src/zstd.cppm) | [1.5.7](https://github.com/facebook/zstd) |

</details>

<details>
<summary>Computer vision · 1</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| OpenCV | [`opencv`](modules/opencv/README.md) | Computer vision and image processing | [`import mcpplibs.mwrap.opencv;`](https://github.com/mcpplibs/opencv-m) | [5.0.0](https://github.com/opencv/opencv) |

</details>

<details>
<summary>Cryptography and hashing · 12</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| BLAKE3 | `blake3` | BLAKE3 hashing: hash, keyed hash, key derivation and extendable output | [`import mcpplibs.mwrap.blake3;`](modules/blake3/src/blake3.cppm) | [1.8.9](https://github.com/BLAKE3-team/BLAKE3) |
| Cyrus SASL | `cyrus_sasl` | The SASL authentication library of CMU: client and server mechanisms, built in | [`import mcpplibs.mwrap.cyrus_sasl;`](modules/cyrus_sasl/src/cyrus_sasl.cppm) | [2.1.28](https://www.cyrusimap.org/sasl/) |
| jwt-cpp | `jwt_cpp` | JSON Web Tokens: create, sign and verify (HMAC, RSA, ECDSA, EdDSA), JWK sets | [`import mcpplibs.mwrap.jwt_cpp;`](modules/jwt_cpp/src/jwt_cpp.cppm) | [0.7.2](https://github.com/Thalhammer/jwt-cpp) |
| libfido2 | `libfido2` | FIDO2 and U2F with security keys: registration, authentication and the verification of signatures | [`import mcpplibs.mwrap.libfido2;`](modules/libfido2/src/libfido2.cppm) | [1.17.0](https://developers.yubico.com/libfido2/) |
| liboqs | `liboqs` | Quantum-safe key encapsulation and signature algorithms (ML-KEM, ML-DSA, SLH-DSA and more) | [`import mcpplibs.mwrap.liboqs;`](modules/liboqs/src/liboqs.cppm) | [0.17.0](https://openquantumsafe.org) |
| libsecp256k1 | `libsecp256k1` | libsecp256k1, ECDSA and Schnorr signatures, ECDH, MuSig2 and key operations on the curve secp256k1 | [`import mcpplibs.mwrap.libsecp256k1;`](modules/libsecp256k1/src/libsecp256k1.cppm) | [0.8.0](https://github.com/bitcoin-core/secp256k1) |
| libsodium | `libsodium` | Modern, easy-to-use cryptography: Ed25519, X25519, ChaCha20-Poly1305 and AEGIS, BLAKE2b, Argon2, ML-KEM-768 | [`import mcpplibs.mwrap.libsodium;`](modules/libsodium/src/libsodium.cppm) | [1.0.22](https://libsodium.org) |
| Mbed TLS | `mbedtls` | Compact TLS and cryptography for embedded use | [`import mcpplibs.mwrap.mbedtls;`](modules/mbedtls/src/mbedtls.cppm) | [3.6.8](https://github.com/Mbed-TLS/mbedtls) |
| Noise-C | `noise_c` | The Noise Protocol Framework in C: handshakes (XX, IK, …) and encrypted channels, on libsodium | [`import mcpplibs.mwrap.noise_c;`](modules/noise_c/src/noise_c.cppm) | [2023.12.06](https://github.com/rweather/noise-c) |
| OpenSSL | [`openssl`](modules/openssl/README.md) | TLS and general-purpose cryptography | [`import mcpplibs.mwrap.openssl;`](https://github.com/mcpplibs/openssl-m) | [3.5.10](https://github.com/openssl/openssl) |
| xxHash | `xxhash` | Extremely fast non-cryptographic hashing | [`import mcpplibs.mwrap.xxhash;`](modules/xxhash/src/xxhash.cppm) | [0.8.3](https://github.com/Cyan4973/xxHash) |
| YARA | `yara` | Pattern matching rules to identify and classify files, buffers and processes | [`import mcpplibs.mwrap.yara;`](modules/yara/src/yara.cppm) | [4.6.0](https://virustotal.github.io/yara/) |

</details>

<details>
<summary>Data processing and analytics · 6</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| CFITSIO | `cfitsio` | Reading and writing FITS files, the data format of astronomy (CFITSIO) | [`import mcpplibs.mwrap.cfitsio;`](modules/cfitsio/src/cfitsio.cppm) | [4.8.0](https://heasarc.gsfc.nasa.gov/fitsio/) |
| fast_float | `fast_float` | Header-only C++ fast and exact implementation of std::from_chars for float, double and integers | [`import mcpplibs.mwrap.fast_float;`](modules/fast_float/src/fast_float.cppm) | [9.0.1](https://github.com/fastfloat/fast_float) |
| Flecs | `flecs` | Entity component system for games and simulations: entities, queries, systems and relationships | [`import mcpplibs.mwrap.flecs;`](modules/flecs/src/flecs.cppm) | [4.2.0](https://www.flecs.dev) |
| HDF5 | `hdf5` | Store large arrays of typed data and their metadata in one hierarchical, portable file | [`import mcpplibs.mwrap.hdf5;`](modules/hdf5/src/hdf5.cppm) | [2.3.0](https://www.hdfgroup.org/solutions/hdf5/) |
| libxlsxwriter | `libxlsxwriter` | Writing Excel .xlsx files: cells, formats, charts, images, tables | [`import mcpplibs.mwrap.libxlsxwriter;`](modules/libxlsxwriter/src/libxlsxwriter.cppm) | [1.2.5](https://libxlsxwriter.github.io) |
| rapidcsv | `rapidcsv` | Lightweight header-only C++ CSV parser with column, row and cell access | [`import mcpplibs.mwrap.rapidcsv;`](modules/rapidcsv/src/rapidcsv.cppm) | [9.07](https://github.com/d99kris/rapidcsv) |

</details>

<details>
<summary>Databases · 13</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| CRoaring | `croaring` | Roaring bitmaps, the compressed bitsets of databases and search engines, with their C++ classes | [`import mcpplibs.mwrap.croaring;`](modules/croaring/src/croaring.cppm) | [5.7.1](https://github.com/RoaringBitmap/CRoaring) |
| hiredis | `hiredis` | Minimalistic C client for Redis with RESP2/RESP3 reply parser and async core | [`import mcpplibs.mwrap.hiredis;`](modules/hiredis/src/hiredis.cppm) | [1.5.1](https://github.com/redis/hiredis) |
| LevelDB | `leveldb` | Fast key-value storage library providing an ordered mapping from string keys to string values | [`import mcpplibs.mwrap.leveldb;`](modules/leveldb/src/leveldb.cppm) | [1.23](https://github.com/google/leveldb) |
| libmaxminddb | `libmaxminddb` | Reader for MaxMind DB files, the format of the GeoIP2 and GeoLite2 IP databases | [`import mcpplibs.mwrap.libmaxminddb;`](modules/libmaxminddb/src/libmaxminddb.cppm) | [1.14.1](https://github.com/maxmind/libmaxminddb) |
| libpq | `libpq` | The C client library of PostgreSQL: connections, queries, pipelines, COPY and notifications | [`import mcpplibs.mwrap.libpq;`](modules/libpq/src/libpq.cppm) | [19.0](https://www.postgresql.org/docs/current/libpq.html) |
| LMDB | `lmdb` | Symas Lightning Memory-Mapped Database embedded transactional key-value store | [`import mcpplibs.mwrap.lmdb;`](modules/lmdb/src/lmdb.cppm) | [1.0.2](https://github.com/LMDB/lmdb) |
| MariaDB Connector/C | `mariadb_connector_c` | The C client library of MariaDB and MySQL servers: queries, prepared statements, TLS, compression | [`import mcpplibs.mwrap.mariadb_connector_c;`](modules/mariadb_connector_c/src/mariadb_connector_c.cppm) | [3.4.11](https://mariadb.com/kb/en/mariadb-connector-c/) |
| mongo-c-driver | `mongo_c_driver` | The MongoDB C driver with libbson: documents, clients, pools and change streams; TLS as a sub-feature | [`import mcpplibs.mwrap.mongo_c_driver;`](modules/mongo_c_driver/src/mongo_c_driver.cppm) | [2.6.1](https://www.mongodb.com/docs/languages/c/c-driver/current/) |
| SOCI | `soci` | SOCI, database access with C++ stream syntax and one API over engines; the SQLite backend | [`import mcpplibs.mwrap.soci;`](modules/soci/src/soci.cppm) | [4.1.4](https://soci.sourceforge.net) |
| SQLite | `sqlite3` | The embedded SQL database engine | [`import mcpplibs.mwrap.sqlite3;`](modules/sqlite3/src/sqlite3.cppm) | [3.45.3](https://sqlite.org/) |
| sqlite-vec | `sqlite_vec` | Vector search inside SQLite: the vec0 virtual table and vector functions | [`import mcpplibs.mwrap.sqlite_vec;`](modules/sqlite_vec/src/sqlite_vec.cppm) | [0.1.9](https://alexgarcia.xyz/sqlite-vec/) |
| SQLiteCpp | `sqlitecpp` | SQLiteC++, RAII C++ classes over SQLite: databases, statements, transactions | [`import mcpplibs.mwrap.sqlitecpp;`](modules/sqlitecpp/src/sqlitecpp.cppm) | [3.3.3](https://github.com/SRombauts/SQLiteCpp) |
| unixODBC | `unixodbc` | ODBC driver manager for Linux: the ODBC 3 API, data sources and driver configuration | [`import mcpplibs.mwrap.unixodbc;`](modules/unixodbc/src/unixodbc.cppm) | [2.3.14](https://www.unixodbc.org) |

</details>

<details>
<summary>Geometry, physics and animation · 14</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| Animation Compression Library | `acl` | Animation clip compression | [`import mcpplibs.mwrap.acl;`](modules/acl/src/acl.cppm) | [2.1.0](https://github.com/nfrechette/acl) |
| Box2D | `box2d` | 2D rigid-body physics | [`import mcpplibs.mwrap.box2d;`](modules/box2d/src/box2d.cppm) | [3.2.0](https://github.com/erincatto/box2d) |
| cgltf | `cgltf` | Single-file glTF 2.0 loading and writing | [`import mcpplibs.mwrap.cgltf;`](modules/cgltf/src/cgltf.cppm) | [1.15](https://github.com/jkuhlmann/cgltf) |
| Clipper2 | `clipper2` | Polygon boolean operations, offsetting, rectangle clipping, Minkowski sums, triangulation (upstream archived; last release) | [`import mcpplibs.mwrap.clipper2;`](modules/clipper2/src/clipper2.cppm) | [2.0.1](https://github.com/AngusJohnson/Clipper2) |
| earcut.hpp | `earcut` | Fast ear-clipping triangulation of polygons with holes, in one C++ header | [`import mcpplibs.mwrap.earcut;`](modules/earcut/src/earcut.cppm) | [3.2.5](https://github.com/mapbox/earcut.hpp) |
| GeographicLib | `geographiclib` | Geodesics on the ellipsoid, map projections, UTM, MGRS and gravity and magnetic models | [`import mcpplibs.mwrap.geographiclib;`](modules/geographiclib/src/geographiclib.cppm) | [2.8](https://geographiclib.sourceforge.io) |
| H3 | `h3` | A hexagonal hierarchical geospatial index: cells for points, neighbours, areas and regions | [`import mcpplibs.mwrap.h3;`](modules/h3/src/h3.cppm) | [4.6.0](https://h3geo.org) |
| Jolt Physics | [`jolt`](modules/jolt/README.md) | Multithreaded 3D rigid-body physics | [`import mcpplibs.mwrap.jolt;`](https://github.com/mcpplibs/jolt-m) | [5.6.0](https://github.com/jrouwe/JoltPhysics) |
| Manifold | `manifold` | Robust mesh Boolean operations | [`import mcpplibs.mwrap.manifold;`](modules/manifold/src/manifold.cppm) | [3.5.5](https://github.com/elalish/manifold) |
| meshoptimizer | `meshoptimizer` | Mesh optimization for GPU rendering | [`import mcpplibs.mwrap.meshoptimizer;`](modules/meshoptimizer/src/meshoptimizer.cppm) | [1.3](https://github.com/zeux/meshoptimizer) |
| nanoflann | `nanoflann` | k-d trees for nearest-neighbour and radius search in any number of dimensions, header only | [`import mcpplibs.mwrap.nanoflann;`](modules/nanoflann/src/nanoflann.cppm) | [2.1.1](https://github.com/jlblancoc/nanoflann) |
| Qhull | `qhull` | Convex hulls, Delaunay triangulations, Voronoi diagrams and halfspace intersections | [`import mcpplibs.mwrap.qhull;`](modules/qhull/src/qhull.cppm) | [2020.2](http://www.qhull.org/) |
| Recast & Detour | `recastnavigation` | Navigation meshes and pathfinding | [`import mcpplibs.mwrap.recastnavigation;`](modules/recastnavigation/src/recastnavigation.cppm) | [1.6.0](https://github.com/recastnavigation/recastnavigation) |
| TinyGLTF | `tinygltf` | C11 glTF 2.0 loader and writer with arena allocation and strict validation | [`import mcpplibs.mwrap.tinygltf;`](modules/tinygltf/src/tinygltf.cppm) | [3.1.0](https://github.com/syoyo/tinygltf) |

</details>

<details>
<summary>GUI and platform · 15</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| AccessKit | `accesskit` | Cross-platform UI accessibility | [`import mcpplibs.mwrap.accesskit;`](modules/accesskit/src/accesskit.cppm) | [0.23.1](https://github.com/AccessKit/accesskit-c) |
| Dear ImGui | `imgui` | Immediate-mode GUI | [`import mcpplibs.mwrap.imgui;`](modules/imgui/src/imgui.cppm) | [1.92.8](https://github.com/ocornut/imgui) |
| GLFW | `glfw` | Windows, input, monitors and OpenGL or Vulkan contexts for desktop programs | [`import mcpplibs.mwrap.glfw;`](modules/glfw/src/glfw.cppm) | [3.4](https://www.glfw.org) |
| godot-cpp | `godot_cpp` | C++ bindings for Godot GDExtension | [`import mcpplibs.mwrap.godot_cpp;`](modules/godot_cpp/src/godot_cpp.cppm) | [10.0.0](https://github.com/godotengine/godot-cpp) |
| indicators | `indicators` | progress bars and spinners for terminals: single, block, indeterminate, multi and dynamic | [`import mcpplibs.mwrap.indicators;`](modules/indicators/src/indicators.cppm) | [2.3](https://github.com/p-ranav/indicators) |
| libinput | `libinput` | Input handling for Wayland compositors: pointers, keyboards, touchpads, touchscreens and tablets from Linux evdev devices | [`import mcpplibs.mwrap.libinput;`](modules/libinput/src/libinput.cppm) | [1.31.3](https://gitlab.freedesktop.org/libinput/libinput) |
| libX11 | `libx11` | Xlib, the C library of the X Window System: windows, events, drawing, keyboards and resources | [`import mcpplibs.mwrap.libx11;`](modules/libx11/src/libx11.cppm) | [1.8.13](https://gitlab.freedesktop.org/xorg/lib/libx11) |
| linenoise | `linenoise` | A small line editor for terminal programs, with history, completion and hints (Linux and macOS) | [`import mcpplibs.mwrap.linenoise;`](modules/linenoise/src/linenoise.cppm) | [2.0](https://github.com/antirez/linenoise) |
| ncurses | `ncurses` | terminal screens: windows, colours, keys, panels, menus and forms | [`import mcpplibs.mwrap.ncurses;`](modules/ncurses/src/ncurses.cppm) | [6.6](https://invisible-island.net/ncurses/) |
| Nuklear | `nuklear` | Immediate-mode GUI toolkit in C for any renderer: windows, widgets, layout, input, vertex output | [`import mcpplibs.mwrap.nuklear;`](modules/nuklear/src/nuklear.cppm) | [4.13.4](https://github.com/Immediate-Mode-UI/Nuklear) |
| SDL 3 | [`sdl3`](modules/sdl3/README.md) | Windows, input, audio and graphics across platforms | [`import mcpplibs.mwrap.sdl3;`](https://github.com/mcpplibs/sdl3-m) | [3.4.18](https://github.com/libsdl-org/SDL) |
| Slint | [`slint`](modules/slint/README.md) | Declarative native GUI toolkit | [`import mcpplibs.mwrap.slint;`](https://github.com/mcpplibs/slint-m) | [1.19.0](https://github.com/slint-ui/slint) |
| tinyfiledialogs | `tinyfiledialogs` | Native message, input, file and colour dialogs from one C file | [`import mcpplibs.mwrap.tinyfiledialogs;`](modules/tinyfiledialogs/src/tinyfiledialogs.cppm) | [3.22.2](https://sourceforge.net/projects/tinyfiledialogs/) |
| XCB | `xcb` | The X C binding: the X11 protocol as asynchronous requests, replies, events and errors | [`import mcpplibs.mwrap.xcb;`](modules/xcb/src/xcb.cppm) | [1.17.0](https://xcb.freedesktop.org) |
| Yoga | `yoga` | A flexbox layout engine: sizes and positions for a tree of boxes | [`import mcpplibs.mwrap.yoga;`](modules/yoga/src/yoga.cppm) | [3.2.1](https://www.yogalayout.dev) |

</details>

<details>
<summary>Images · 20</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| Basis Universal | `basis_universal` | Supercompressed GPU textures (KTX2, .basis) | [`import mcpplibs.mwrap.basis_universal;`](modules/basis_universal/src/basis_universal.cppm) | [2.50](https://github.com/BinomialLLC/basis_universal) |
| GIFLIB | `giflib` | GIF images: decoding and encoding, animations, graphics control blocks | [`import mcpplibs.mwrap.giflib;`](modules/giflib/src/giflib.cppm) | [5.2.2](https://giflib.sourceforge.net/) |
| Leptonica | `leptonica` | Image processing and image analysis: morphology, scaling, rotation, connected components, I/O | [`import mcpplibs.mwrap.leptonica;`](modules/leptonica/src/leptonica.cppm) | [1.87.0](http://leptonica.org) |
| libavif | `libavif` | reading and writing of AVIF images; decoding with dav1d | [`import mcpplibs.mwrap.libavif;`](modules/libavif/src/libavif.cppm) | [1.4.2](https://github.com/AOMediaCodec/libavif) |
| libexif | `libexif` | Read, edit and save the EXIF data of JPEG images, camera maker notes included | [`import mcpplibs.mwrap.libexif;`](modules/libexif/src/libexif.cppm) | [0.6.26](https://libexif.github.io) |
| libjpeg-turbo | [`libjpeg_turbo`](modules/libjpeg_turbo/README.md) | SIMD-accelerated JPEG coding | [`import mcpplibs.mwrap.libjpeg_turbo;`](https://github.com/mcpplibs/libjpeg-turbo-m) | [3.2.1](https://github.com/libjpeg-turbo/libjpeg-turbo) |
| libpng | `libpng` | Reading and writing PNG images | [`import mcpplibs.mwrap.libpng;`](modules/libpng/src/libpng.cppm) | [1.6.43](https://github.com/pnggroup/libpng) |
| libqrencode | `libqrencode` | QR Code and Micro QR Code encoder: text or bytes to a matrix of modules (LGPL) | [`import mcpplibs.mwrap.libqrencode;`](modules/libqrencode/src/libqrencode.cppm) | [4.1.1](https://fukuchi.org/works/qrencode/) |
| libspng | `libspng` | Simple, modern C library for decoding and encoding PNG images using zlib | [`import mcpplibs.mwrap.libspng;`](modules/libspng/src/libspng.cppm) | [0.7.4](https://github.com/randy408/libspng) |
| LibTIFF | `libtiff` | Reading and writing TIFF and BigTIFF images, with Deflate, LZW, LZMA, Zstandard, WebP and fax codecs | [`import mcpplibs.mwrap.libtiff;`](modules/libtiff/src/libtiff.cppm) | [4.7.2](https://libtiff.gitlab.io/libtiff/) |
| libwebp | `libwebp` | Encoding and decoding WebP images | [`import mcpplibs.mwrap.libwebp;`](modules/libwebp/src/libwebp.cppm) | [1.5.0](https://github.com/webmproject/libwebp) |
| Little CMS | `lcms2` | Little CMS: ICC colour profiles and colour space transforms, with the plug-in interface | [`import mcpplibs.mwrap.lcms2;`](modules/lcms2/src/lcms2.cppm) | [2.20](https://www.littlecms.com/) |
| LodePNG | `lodepng` | Zero-dependency PNG image encoder and decoder with C and C++ APIs | [`import mcpplibs.mwrap.lodepng;`](modules/lodepng/src/lodepng.cppm) | [2026.12.9](https://github.com/lvandeve/lodepng) |
| NanoSVG | `nanosvg` | Simple single-header C SVG parser that flattens paths to cubic beziers, with a scanline rasterizer | [`import mcpplibs.mwrap.nanosvg;`](modules/nanosvg/src/nanosvg.cppm) | [2026.07.09](https://github.com/memononen/nanosvg) |
| OpenJPEG | `openjpeg` | JPEG 2000 encoding and decoding: J2K codestreams and JP2 files | [`import mcpplibs.mwrap.openjpeg;`](modules/openjpeg/src/openjpeg.cppm) | [2.5.4](https://www.openjpeg.org) |
| pixman | `pixman` | Low-level pixel manipulation: compositing, image formats, regions, transforms, trapezoids and glyphs | [`import mcpplibs.mwrap.pixman;`](modules/pixman/src/pixman.cppm) | [0.46.4](https://www.pixman.org) |
| QOI | `qoi` | Quite OK Image Format: fast, lossless RGB/RGBA image encoder and decoder | [`import mcpplibs.mwrap.qoi;`](modules/qoi/src/qoi.cppm) | [2026.9.27](https://github.com/phoboslab/qoi) |
| stb | `stb` | Single-file image, font, Vorbis, DXT, rect-pack and noise libraries | [`import mcpplibs.mwrap.stb;`](modules/stb/src/stb.cppm) | [2026.12.11](https://github.com/nothings/stb) |
| Wuffs | `wuffs` | Memory-safe decoders for images and compressed data | [`import mcpplibs.mwrap.wuffs;`](modules/wuffs/src/wuffs.cppm) | [0.3.6](https://github.com/google/wuffs) |
| ZXing-C++ | `zxing_cpp` | ZXing-C++: reading and writing of 1D and 2D barcodes (QR Code, Data Matrix, Aztec, PDF417, EAN, Code 128, ...) | [`import mcpplibs.mwrap.zxing_cpp;`](modules/zxing_cpp/src/zxing_cpp.cppm) | [3.1.1](https://github.com/zxing-cpp/zxing-cpp) |

</details>

<details>
<summary>LLM infrastructure · 1</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| llama.cpp | [`llamacpp`](modules/llamacpp/README.md) | LLM inference in C/C++ | [`import mcpplibs.mwrap.llamacpp;`](https://github.com/mcpplibs/llama.cpp-m) | [b10069](https://github.com/ggml-org/llama.cpp) |

</details>

<details>
<summary>Logging, testing and tooling · 9</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| backward-cpp | `backward` | Stack traces with function names for C++, printed on demand or on a crash | [`import mcpplibs.mwrap.backward;`](modules/backward/src/backward.cppm) | [1.6](https://github.com/bombela/backward-cpp) |
| Capstone | `capstone` | Disassembly framework for x86, ARM, ARM64, RISC-V, MIPS, PowerPC and other architectures | [`import mcpplibs.mwrap.capstone;`](modules/capstone/src/capstone.cppm) | [5.0.9](https://www.capstone-engine.org) |
| cxxopts | `cxxopts` | command-line option parsing with typed values, defaults and generated help, header only | [`import mcpplibs.mwrap.cxxopts;`](modules/cxxopts/src/cxxopts.cppm) | [3.3.1](https://github.com/jarro2783/cxxopts) |
| Google Benchmark | `benchmark` | Microbenchmarks: registration macros, fixtures, counters, complexity fitting and reporters | [`import mcpplibs.mwrap.benchmark;`](modules/benchmark/src/benchmark.cppm) | [1.10.0](https://github.com/google/benchmark) |
| libgit2 | `libgit2` | Git as a library: clone, fetch, check out, read and write a repository with no git on the machine | [`import mcpplibs.mwrap.libgit2;`](modules/libgit2/src/libgit2.cppm) | [1.9.7](https://libgit2.org) |
| spdlog | `spdlog` | A fast C++ logging library with async loggers and portable sinks | [`import mcpplibs.mwrap.spdlog;`](modules/spdlog/src/spdlog.cppm) | [1.17.0](https://github.com/gabime/spdlog) |
| TinyCC (libtcc) | `tinycc` | The Tiny C Compiler as a library: C from a string to machine code in memory (Linux) | [`import mcpplibs.mwrap.tinycc;`](modules/tinycc/src/tinycc.cppm) | [2026.12.18](https://bellard.org/tcc/) |
| Tracy | `tracy` | Client of the Tracy frame profiler: zones, frames, plots, messages and lock tracking, inert unless enabled | [`import mcpplibs.mwrap.tracy;`](modules/tracy/src/tracy.cppm) | [0.15.1](https://github.com/wolfpld/tracy) |
| tree-sitter | `tree_sitter` | Incremental parsing library: syntax trees that are updated as the text is edited, and queries over them | [`import mcpplibs.mwrap.tree_sitter;`](modules/tree_sitter/src/tree_sitter.cppm) | [0.27.3](https://tree-sitter.github.io) |

</details>

<details>
<summary>Machine learning runtimes · 1</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| ONNX Runtime | [`onnxruntime`](modules/onnxruntime/README.md) | ONNX model inference | [`import mcpplibs.mwrap.onnxruntime;`](https://github.com/mcpplibs/onnxruntime-m) | [1.25.1](https://github.com/microsoft/onnxruntime) |

</details>

<details>
<summary>Mathematics and numerics · 12</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| Eigen | `eigen` | Header-only C++ template library for dense linear algebra (<Eigen/Dense>) | [`import mcpplibs.mwrap.eigen;`](modules/eigen/src/eigen.cppm) | [5.0.1](https://gitlab.com/libeigen/eigen) |
| FastNoise Lite | `fastnoiselite` | Noise generation in one C++ header: OpenSimplex2, cellular, Perlin and value noise, fractals, domain warp | [`import mcpplibs.mwrap.fastnoiselite;`](modules/fastnoiselite/src/fastnoiselite.cppm) | [1.1.1](https://github.com/Auburn/FastNoiseLite) |
| GMP | `gmp` | Arbitrary-precision arithmetic on integers, rationals and floating-point numbers | [`import mcpplibs.mwrap.gmp;`](modules/gmp/src/gmp.cppm) | [6.3.0](https://gmplib.org) |
| kissfft | `kissfft` | Small BSD-licensed Fast Fourier Transform library for complex, real and N-D transforms | [`import mcpplibs.mwrap.kissfft;`](modules/kissfft/src/kissfft.cppm) | [131.2.0](https://github.com/mborgerding/kissfft) |
| mpdecimal | `mpdecimal` | Correctly rounded arbitrary precision decimal arithmetic (libmpdec) | [`import mcpplibs.mwrap.mpdecimal;`](modules/mpdecimal/src/mpdecimal.cppm) | [4.0.1](https://www.bytereef.org/mpdecimal/) |
| MPFR | `mpfr` | Floating-point numbers of any precision with correct rounding, on GMP | [`import mcpplibs.mwrap.mpfr;`](modules/mpfr/src/mpfr.cppm) | [4.2.2](https://www.mpfr.org) |
| NLopt | `nlopt` | Nonlinear optimization, local and global, with and without derivatives (NLopt) | [`import mcpplibs.mwrap.nlopt;`](modules/nlopt/src/nlopt.cppm) | [2.11.0](https://nlopt.readthedocs.io/) |
| OpenBLAS | `openblas` | Basic linear algebra subprograms: vector, matrix-vector and matrix-matrix products through CBLAS or the Fortran interface | [`import mcpplibs.mwrap.openblas;`](modules/openblas/src/openblas.cppm) | [0.3.33](http://www.openmathlib.org/OpenBLAS/) |
| OSQP | `osqp` | A solver for convex quadratic programs by operator splitting (OSQP) | [`import mcpplibs.mwrap.osqp;`](modules/osqp/src/osqp.cppm) | [1.0.0](https://osqp.org/) |
| pocketfft | `pocketfft` | FFTs, DCTs, DSTs and Hartley transforms of any length in any number of dimensions, header only; the same bits on every platform | [`import mcpplibs.mwrap.pocketfft;`](modules/pocketfft/src/pocketfft.cppm) | [2026.12.01](https://github.com/mreineck/pocketfft) |
| xsimd | `xsimd` | SIMD batches over SSE, AVX, NEON and more: arithmetic, math functions, runtime dispatch | [`import mcpplibs.mwrap.xsimd;`](modules/xsimd/src/xsimd.cppm) | [14.3.0](https://github.com/xtensor-stack/xsimd) |
| xtensor | `xtensor` | Multidimensional arrays with NumPy-style broadcasting, views, lazy expressions and reducers | [`import mcpplibs.mwrap.xtensor;`](modules/xtensor/src/xtensor.cppm) | [0.28.0](https://github.com/xtensor-stack/xtensor) |

</details>

<details>
<summary>Memory and concurrency · 7</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| Boehm GC | `bdwgc` | The Boehm-Demers-Weiser conservative garbage collector, with finalization, typed allocation and cords | [`import mcpplibs.mwrap.bdwgc;`](modules/bdwgc/src/bdwgc.cppm) | [8.2.12](https://github.com/bdwgc/bdwgc) |
| enkiTS | `enkits` | A small task scheduler for parallel loops and task graphs, with a C interface | [`import mcpplibs.mwrap.enkits;`](modules/enkits/src/enkits.cppm) | [1.12](https://github.com/dougbinks/enkiTS) |
| jemalloc | `jemalloc` | General-purpose memory allocator that stays beside malloc (je_ prefix) | [`import mcpplibs.mwrap.jemalloc;`](modules/jemalloc/src/jemalloc.cppm) | [5.4.0](https://jemalloc.net) |
| mimalloc | `mimalloc` | A compact, fast general-purpose allocator | [`import mcpplibs.mwrap.mimalloc;`](modules/mimalloc/src/mimalloc.cppm) | [3.6.1](https://github.com/microsoft/mimalloc) |
| moodycamel::ConcurrentQueue | `concurrentqueue` | A fast lock-free multi-producer multi-consumer queue | [`import mcpplibs.mwrap.concurrentqueue;`](modules/concurrentqueue/src/concurrentqueue.cppm) | [1.0.5](https://github.com/cameron314/concurrentqueue) |
| readerwriterqueue | `readerwriterqueue` | Fast header-only single-producer, single-consumer lock-free queue for C++ | [`import mcpplibs.mwrap.readerwriterqueue;`](modules/readerwriterqueue/src/readerwriterqueue.cppm) | [1.0.7](https://github.com/cameron314/readerwriterqueue) |
| rpmalloc | `rpmalloc` | Cross-platform lock-free thread-caching 16-byte aligned memory allocator | [`import mcpplibs.mwrap.rpmalloc;`](modules/rpmalloc/src/rpmalloc.cppm) | [2.0.1](https://github.com/mjansson/rpmalloc) |

</details>

<details>
<summary>Networking · 32</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| c-ares | `c_ares` | Asynchronous DNS resolver: queries, DNS message parsing and building, getaddrinfo | [`import mcpplibs.mwrap.c_ares;`](modules/c_ares/src/c_ares.cppm) | [1.34.9](https://github.com/c-ares/c-ares) |
| CivetWeb | `civetweb` | An embeddable HTTP server and client with WebSockets, for a program's own web interface | [`import mcpplibs.mwrap.civetweb;`](modules/civetweb/src/civetweb.cppm) | [1.16](https://github.com/civetweb/civetweb) |
| Eclipse Paho MQTT C | `paho_mqtt_c` | MQTT 3.1, 3.1.1 and 5 client, asynchronous or classic, with TLS and WebSockets | [`import mcpplibs.mwrap.paho_mqtt_c;`](modules/paho_mqtt_c/src/paho_mqtt_c.cppm) | [1.3.17](https://github.com/eclipse-paho/paho.mqtt.c) |
| ENet | `enet` | Reliable, ordered and unordered packets over UDP, for games and other real-time programs | [`import mcpplibs.mwrap.enet;`](modules/enet/src/enet.cppm) | [1.3.18](http://enet.bespin.org) |
| KCP | `kcp` | KCP, a reliable ARQ protocol over UDP that trades bandwidth for lower latency | [`import mcpplibs.mwrap.kcp;`](modules/kcp/src/kcp.cppm) | [2.1.1](https://github.com/skywind3000/kcp) |
| libcoap | `libcoap` | CoAP (RFC 7252) client and server: resources, observe, block transfers, OSCORE, TCP and WebSockets | [`import mcpplibs.mwrap.libcoap;`](modules/libcoap/src/libcoap.cppm) | [4.3.5b](https://libcoap.net) |
| libcurl | `curl` | Transfers over HTTP, HTTPS, FTP and other URL protocols | [`import mcpplibs.mwrap.curl;`](modules/curl/src/curl.cppm) | [8.21.0](https://curl.se/libcurl/) |
| libevent | `libevent` | Event loop with timers, signals, buffered sockets, an HTTP server and client, and DNS | [`import mcpplibs.mwrap.libevent;`](modules/libevent/src/libevent.cppm) | [2.1.13](https://libevent.org) |
| libidn2 | `libidn2` | Internationalized domain names: IDNA2008 and UTS #46 mapping, Punycode | [`import mcpplibs.mwrap.libidn2;`](modules/libidn2/src/libidn2.cppm) | [2.3.8](https://gitlab.com/libidn/libidn2) |
| libmodbus | `libmodbus` | Modbus protocol over TCP and RTU serial lines, as client and server | [`import mcpplibs.mwrap.libmodbus;`](modules/libmodbus/src/libmodbus.cppm) | [3.2.0](https://libmodbus.org) |
| libnl | `libnl` | Netlink on Linux: sockets and messages, links, addresses, routes, traffic control, generic netlink, netfilter, socket diagnosis and XFRM (Linux, LGPL-2.1) | [`import mcpplibs.mwrap.libnl;`](modules/libnl/src/libnl.cppm) | [3.12.0](https://github.com/thom311/libnl) |
| libpcap | `libpcap` | Packet capture, BPF filter compilation and capture files, the base of tcpdump | [`import mcpplibs.mwrap.libpcap;`](modules/libpcap/src/libpcap.cppm) | [1.11.1](https://www.tcpdump.org) |
| librdkafka | `librdkafka` | Apache Kafka client: producer, consumer, admin and an in-process mock cluster; TLS as a sub-feature | [`import mcpplibs.mwrap.librdkafka;`](modules/librdkafka/src/librdkafka.cppm) | [2.16.0](https://github.com/confluentinc/librdkafka) |
| libSRTP | `libsrtp` | SRTP and SRTCP, the encryption of RTP media; OpenSSL or mbedTLS crypto as a sub-feature | [`import mcpplibs.mwrap.libsrtp;`](modules/libsrtp/src/libsrtp.cppm) | [2.8.3](https://github.com/cisco/libsrtp) |
| libssh | `libssh` | The SSH client and server library with SFTP, over the collection's OpenSSL | [`import mcpplibs.mwrap.libssh;`](modules/libssh/src/libssh.cppm) | [0.12.2](https://www.libssh.org) |
| libssh2 | `libssh2` | Client-side C library implementing the SSH2 protocol, SFTP and SCP with mbedTLS and zlib | [`import mcpplibs.mwrap.libssh2;`](modules/libssh2/src/libssh2.cppm) | [1.11.1](https://github.com/libssh2/libssh2) |
| libuv | `libuv` | Multi-platform asynchronous I/O library with event loops, networking, files and threading | [`import mcpplibs.mwrap.libuv;`](modules/libuv/src/libuv.cppm) | [1.53.0](https://github.com/libuv/libuv) |
| libwebsockets | `libwebsockets` | HTTP/1.1, HTTP/2 and WebSocket clients and servers; TLS as a sub-feature | [`import mcpplibs.mwrap.libwebsockets;`](modules/libwebsockets/src/libwebsockets.cppm) | [5.1.0](https://libwebsockets.org) |
| llhttp | `llhttp` | HTTP/1.1 parser of Node.js: requests, responses, chunked bodies, upgrades, through callbacks | [`import mcpplibs.mwrap.llhttp;`](modules/llhttp/src/llhttp.cppm) | [9.5.0](https://github.com/nodejs/llhttp) |
| MiniUPnPc | `miniupnpc` | UPnP client for a home router: find the gateway, read its external address, add port mappings | [`import mcpplibs.mwrap.miniupnpc;`](modules/miniupnpc/src/miniupnpc.cppm) | [2.3.5](https://miniupnp.tuxfamily.org) |
| nats.c | `nats_c` | The C client of the NATS messaging system, JetStream included | [`import mcpplibs.mwrap.nats_c;`](modules/nats_c/src/nats_c.cppm) | [3.15.0](https://github.com/nats-io/nats.c) |
| nghttp2 | `nghttp2` | HTTP/2 framing, session state machine and HPACK header compression library in C | [`import mcpplibs.mwrap.nghttp2;`](modules/nghttp2/src/nghttp2.cppm) | [1.71.0](https://github.com/nghttp2/nghttp2) |
| nghttp3 | `nghttp3` | HTTP/3 and QPACK (RFC 9114, RFC 9204) over any QUIC transport | [`import mcpplibs.mwrap.nghttp3;`](modules/nghttp3/src/nghttp3.cppm) | [1.19.0](https://nghttp2.org/nghttp3/) |
| ngtcp2 | `ngtcp2` | The QUIC transport protocol (RFC 9000), with a TLS helper over OpenSSL | [`import mcpplibs.mwrap.ngtcp2;`](modules/ngtcp2/src/ngtcp2.cppm) | [1.26.0](https://github.com/ngtcp2/ngtcp2) |
| NNG | `nng` | NNG: publish/subscribe, request/reply and the other scalability protocols, HTTP and WebSocket | [`import mcpplibs.mwrap.nng;`](modules/nng/src/nng.cppm) | [2.1.0](https://nng.nanomsg.org) |
| open62541 | `open62541` | OPC UA client and server for industrial communication | [`import mcpplibs.mwrap.open62541;`](modules/open62541/src/open62541.cppm) | [1.5.11](https://www.open62541.org) |
| OpenLDAP | `openldap` | x | [`import mcpplibs.mwrap.openldap;`](modules/openldap/src/openldap.cppm) | [2.6.16](https://www.openldap.org) |
| rabbitmq-c | `rabbitmq_c` | AMQP 0-9-1 client for RabbitMQ: connections, channels, publishing and consuming; TLS as a sub-feature | [`import mcpplibs.mwrap.rabbitmq_c;`](modules/rabbitmq_c/src/rabbitmq_c.cppm) | [0.18.2](https://github.com/alanxz/rabbitmq-c) |
| Trantor | `trantor` | Non-blocking TCP library on event loops, with timers, asynchronous logging and hashes (used by Drogon); TLS as a sub-feature | [`import mcpplibs.mwrap.trantor;`](modules/trantor/src/trantor.cppm) | [1.5.29](https://github.com/an-tao/trantor) |
| uSockets | `usockets` | uSockets: event loop, timers and TCP/UDP sockets on libuv, the layer under uWebSockets | [`import mcpplibs.mwrap.usockets;`](modules/usockets/src/usockets.cppm) | [0.8.8](https://github.com/uNetworking/uSockets) |
| uWebSockets | `uwebsockets` | uWebSockets: HTTP and WebSocket servers with URL routing and permessage-deflate, on uSockets | [`import mcpplibs.mwrap.uwebsockets;`](modules/uwebsockets/src/uwebsockets.cppm) | [20.79.0](https://github.com/uNetworking/uWebSockets) |
| wslay | `wslay` | WebSocket (RFC 6455) frames and events, the I/O left to callbacks | [`import mcpplibs.mwrap.wslay;`](modules/wslay/src/wslay.cppm) | [1.1.1](https://github.com/tatsuhiro-t/wslay) |

</details>

<details>
<summary>Parsing and data formats · 25</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| Ada | `ada` | A WHATWG-compliant URL parser, with URL search parameters and URLPattern | [`import mcpplibs.mwrap.ada;`](modules/ada/src/ada.cppm) | [4.1.1](https://www.ada-url.com) |
| cereal | `cereal` | serialization: binary, portable binary, JSON and XML archives for your types and the standard library's | [`import mcpplibs.mwrap.cereal;`](modules/cereal/src/cereal.cppm) | [2026.03.11](https://uscilab.github.io/cereal/) |
| cJSON | `cjson` | An ultralightweight JSON parser and printer | [`import mcpplibs.mwrap.cjson;`](modules/cjson/src/cjson.cppm) | [1.7.19](https://github.com/DaveGamble/cJSON) |
| Expat | `expat` | Fast stream-oriented XML 1.0 parser written in C | [`import mcpplibs.mwrap.expat;`](modules/expat/src/expat.cppm) | [2.7.1](https://github.com/libexpat/libexpat) |
| gumbo-parser | `gumbo` | Pure-C99 HTML5 parsing library (Google gumbo-parser, archived at 0.10.1) | [`import mcpplibs.mwrap.gumbo;`](modules/gumbo/src/gumbo.cppm) | [0.10.1](https://github.com/google/gumbo-parser) |
| inih | `inih` | inih, the small INI file parser: it calls a handler for every name and value of a file, a FILE or a string | [`import mcpplibs.mwrap.inih;`](modules/inih/src/inih.cppm) | [63](https://github.com/benhoyt/inih) |
| jq | `jq` | libjq, the jq JSON query language in a program | [`import mcpplibs.mwrap.jq;`](modules/jq/src/jq.cppm) | [1.8.2](https://jqlang.org) |
| JsonCpp | `jsoncpp` | Classic C++ JSON parser, DOM value model and writer | [`import mcpplibs.mwrap.jsoncpp;`](modules/jsoncpp/src/jsoncpp.cppm) | [1.9.8](https://github.com/open-source-parsers/jsoncpp) |
| lexbor | `lexbor` | An HTML5 parser with DOM, CSS parsing and selectors, URL and encodings | [`import mcpplibs.mwrap.lexbor;`](modules/lexbor/src/lexbor.cppm) | [3.0.1](https://lexbor.com) |
| libconfig | `libconfig` | Reading, editing and writing structured configuration files | [`import mcpplibs.mwrap.libconfig;`](modules/libconfig/src/libconfig.cppm) | [1.8.3](https://hyperrealm.github.io/libconfig/) |
| libelf | `libelf` | ELF files: read, build and change objects, executables, archives and their sections and symbols (elfutils' libelf, Linux) | [`import mcpplibs.mwrap.libelf;`](modules/libelf/src/libelf.cppm) | [0.197](https://sourceware.org/elfutils/) |
| libHaru | `libharu` | Writing PDF files: text, vector graphics, images, fonts, annotations, outlines and encryption | [`import mcpplibs.mwrap.libharu;`](modules/libharu/src/libharu.cppm) | [2.4.6](http://libharu.org/) |
| libpg_query | `libpg_query` | The PostgreSQL parser: parse trees, normalization, fingerprints, splitting and deparsing of SQL | [`import mcpplibs.mwrap.libpg_query;`](modules/libpg_query/src/libpg_query.cppm) | [18.1.0](https://github.com/pganalyze/libpg_query) |
| libxml2 | `libxml2` | XML and HTML parsing, the tree, SAX and reader APIs, XPath, XInclude, C14N and schema validation | [`import mcpplibs.mwrap.libxml2;`](modules/libxml2/src/libxml2.cppm) | [2.15.4](https://gitlab.gnome.org/GNOME/libxml2) |
| libxslt | `libxslt` | XSLT 1.0 transformations and the EXSLT functions over libxml2 | [`import mcpplibs.mwrap.libxslt;`](modules/libxslt/src/libxslt.cppm) | [1.1.45](https://gitlab.gnome.org/GNOME/libxslt) |
| libyaml | `libyaml` | C library for parsing and emitting YAML 1.1 event streams and document trees | [`import mcpplibs.mwrap.libyaml;`](modules/libyaml/src/libyaml.cppm) | [0.2.7](https://github.com/yaml/libyaml) |
| MD4C | `md4c` | CommonMark and GFM Markdown parsing | [`import mcpplibs.mwrap.md4c;`](modules/md4c/src/md4c.cppm) | [0.5.3](https://github.com/mity/md4c) |
| PEGTL | `pegtl` | Parsing expression grammars as C++ types: rules, actions, controls, error messages, parse trees | [`import mcpplibs.mwrap.pegtl;`](modules/pegtl/src/pegtl.cppm) | [4.0.2](https://github.com/taocpp/PEGTL) |
| pugixml | `pugixml` | XML: a DOM parser and writer with XPath 1.0 | [`import mcpplibs.mwrap.pugixml;`](modules/pugixml/src/pugixml.cppm) | [1.16](https://github.com/zeux/pugixml) |
| qpdf | `qpdf` | Reading, transforming, encrypting and rewriting PDF files without rendering them | [`import mcpplibs.mwrap.qpdf;`](modules/qpdf/src/qpdf.cppm) | [12.4.4](https://github.com/qpdf/qpdf) |
| simdjson | `simdjson` | SIMD-accelerated C++ JSON parser with DOM and on-demand APIs | [`import mcpplibs.mwrap.simdjson;`](modules/simdjson/src/simdjson.cppm) | [5.3.0](https://github.com/simdjson/simdjson) |
| TinyXML-2 | `tinyxml2` | A small DOM XML parser and printer | [`import mcpplibs.mwrap.tinyxml2;`](modules/tinyxml2/src/tinyxml2.cppm) | [11.0.0](https://github.com/leethomason/tinyxml2) |
| uriparser | `uriparser` | uriparser, strict URI parsing, resolution, normalization and query handling after RFC 3986 | [`import mcpplibs.mwrap.uriparser;`](modules/uriparser/src/uriparser.cppm) | [1.0.3](https://uriparser.github.io/) |
| yaml-cpp | `yaml_cpp` | YAML 1.2 parser, emitter and event-driven API for C++ | [`import mcpplibs.mwrap.yaml_cpp;`](modules/yaml_cpp/src/yaml_cpp.cppm) | [0.9.0](https://github.com/jbeder/yaml-cpp) |
| yyjson | `yyjson` | High-performance ANSI C JSON reader and writer with JSON Pointer and Merge Patch | [`import mcpplibs.mwrap.yyjson;`](modules/yyjson/src/yyjson.cppm) | [0.13.0](https://github.com/ibireme/yyjson) |

</details>

<details>
<summary>Scripting and language bindings · 7</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| libffi | `libffi` | Foreign function interface: call a function, or make one, from a signature described at run time | [`import mcpplibs.mwrap.libffi;`](modules/libffi/src/libffi.cppm) | [3.4.8](https://sourceware.org/libffi/) |
| Lua | `lua` | The embeddable Lua language | [`import mcpplibs.mwrap.lua;`](modules/lua/src/lua.cppm) | [5.4.7](https://www.lua.org/) |
| nanobind | [`nanobind`](modules/nanobind/README.md) | Small, fast Python bindings for C++ | [`import mcpplibs.mwrap.nanobind;`](https://github.com/mcpplibs/nanobind-m) | [3.1.0](https://github.com/wjakob/nanobind) |
| PocketPy | `pocketpy` | A lightweight embeddable Python interpreter | [`import mcpplibs.mwrap.pocketpy;`](modules/pocketpy/src/pocketpy.cppm) | [2.2.0](https://github.com/pocketpy/pocketpy) |
| QuickJS-ng | `quickjs_ng` | A small embeddable JavaScript engine | [`import mcpplibs.mwrap.quickjs_ng;`](modules/quickjs_ng/src/quickjs_ng.cppm) | [0.17.0](https://github.com/quickjs-ng/quickjs) |
| sol2 | `sol2` | C++ bindings for Lua: states, tables, functions, user types, containers, coroutines | [`import mcpplibs.mwrap.sol2;`](modules/sol2/src/sol2.cppm) | [2025.03.08](https://github.com/ThePhD/sol2) |
| WebAssembly Micro Runtime | `wamr` | A small WebAssembly runtime: interpreter, WASI, the wasm C API (Linux) | [`import mcpplibs.mwrap.wamr;`](modules/wamr/src/wamr.cppm) | [2.4.5](https://github.com/bytecodealliance/wasm-micro-runtime) |

</details>

<details>
<summary>Serialization and RPC · 6</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| FlatBuffers | `flatbuffers` | Header-only C++ runtime for Google FlatBuffers zero-copy serialization (without flatc) | [`import mcpplibs.mwrap.flatbuffers;`](modules/flatbuffers/src/flatbuffers.cppm) | [26.12.11](https://github.com/google/flatbuffers) |
| Glaze | `glaze` | Fast C++23 serialization, reflection and RPC (JSON, BEVE, CBOR, MessagePack, TOML, YAML) | [`import mcpplibs.mwrap.glaze;`](modules/glaze/src/glaze.cppm) | [9.1.0](https://github.com/stephenberry/glaze) |
| gRPC | [`grpc`](modules/grpc/README.md) | RPC over HTTP/2 with Protocol Buffers | [`import mcpplibs.mwrap.grpc;`](https://github.com/mcpplibs/grpc-m) | [1.83.0](https://github.com/grpc/grpc) |
| libcbor | `libcbor` | libcbor, CBOR (RFC 8949) items built, serialized, decoded and streamed | [`import mcpplibs.mwrap.libcbor;`](modules/libcbor/src/libcbor.cppm) | [0.15.2](https://github.com/PJK/libcbor) |
| nanopb | `nanopb` | nanopb, Protocol Buffers for C with static memory: the runtime that encodes and decodes messages | [`import mcpplibs.mwrap.nanopb;`](modules/nanopb/src/nanopb.cppm) | [0.4.9.3](https://jpa.kapsi.fi/nanopb/) |
| Protocol Buffers | [`protobuf`](modules/protobuf/README.md) | Protocol Buffers serialization | [`import mcpplibs.mwrap.protobuf;`](https://github.com/mcpplibs/protobuf-m) | [35.1](https://github.com/protocolbuffers/protobuf) |

</details>

<details>
<summary>System and devices · 13</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| AsmJit | `asmjit` | Machine code generation at run time for x86, x86_64 and AArch64, with a register-allocating compiler | [`import mcpplibs.mwrap.asmjit;`](modules/asmjit/src/asmjit.cppm) | [2026.11.25](https://asmjit.com) |
| cpu_features | `cpu_features` | Google's CPU feature detection at run time: the instruction sets of x86, ARM and others, and cache sizes | [`import mcpplibs.mwrap.cpu_features;`](modules/cpu_features/src/cpu_features.cppm) | [0.11.0](https://github.com/google/cpu_features) |
| hwloc | `hwloc` | Hardware topology of a machine: packages, cores, caches, NUMA nodes and devices, and binding to them | [`import mcpplibs.mwrap.hwloc;`](modules/hwloc/src/hwloc.cppm) | [2.16.0](https://www.open-mpi.org/projects/hwloc/) |
| libbpf | `libbpf` | Loading and managing eBPF programs: the bpf system call, ELF objects, BTF and ring buffers | [`import mcpplibs.mwrap.libbpf;`](modules/libbpf/src/libbpf.cppm) | [1.8.0](https://github.com/libbpf/libbpf) |
| libfuse | `libfuse` | Filesystems in userspace (FUSE): the high-level, low-level and CUSE interfaces of Linux | [`import mcpplibs.mwrap.libfuse;`](modules/libfuse/src/libfuse.cppm) | [3.18.3](https://github.com/libfuse/libfuse) |
| libmagic | `libmagic` | Naming a file's type from its content, with the magic database of file(1) | [`import mcpplibs.mwrap.libmagic;`](modules/libmagic/src/libmagic.cppm) | [5.48](https://www.darwinsys.com/file/) |
| libserialport | `libserialport` | Serial ports: enumeration with USB details, configuration, blocking and event-driven I/O | [`import mcpplibs.mwrap.libserialport;`](modules/libserialport/src/libserialport.cppm) | [0.1.2](https://sigrok.org/wiki/Libserialport) |
| libsystemd | `libsystemd` | systemd's client library: service notification, the journal, sd-bus, sd-event, devices and IDs | [`import mcpplibs.mwrap.libsystemd;`](modules/libsystemd/src/libsystemd.cppm) | [262.2](https://systemd.io) |
| libunwind | `libunwind` | Call stack unwinding of this process, another process (ptrace) or a core file, with procedure names | [`import mcpplibs.mwrap.libunwind;`](modules/libunwind/src/libunwind.cppm) | [1.8.3](https://www.nongnu.org/libunwind/) |
| littlefs | `littlefs` | A small filesystem for flash that survives a loss of power, over a block device the program supplies | [`import mcpplibs.mwrap.littlefs;`](modules/littlefs/src/littlefs.cppm) | [2.11.3](https://github.com/littlefs-project/littlefs) |
| MinHook | `minhook` | API hooking for Windows on x86 and x86_64: detour a function and call the original | [`import mcpplibs.mwrap.minhook;`](modules/minhook/src/minhook.cppm) | [1.3.4](https://github.com/TsudaKageyu/minhook) |
| mio | `mio` | Memory-mapped file IO: read-only and writable mappings of files | [`import mcpplibs.mwrap.mio;`](modules/mio/src/mio.cppm) | [2023.3.3](https://github.com/vimpunk/mio) |
| reproc | `reproc` | Start child processes, feed them input, read their output, wait for them and stop them | [`import mcpplibs.mwrap.reproc;`](modules/reproc/src/reproc.cppm) | [14.2.8](https://github.com/DaanDeMeyer/reproc) |

</details>

<details>
<summary>Text, fonts and encodings · 20</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| base64 | `base64` | Base64 encoding and decoding with SIMD codecs chosen at run time | [`import mcpplibs.mwrap.base64;`](modules/base64/src/base64.cppm) | [0.6.0](https://github.com/aklomp/base64) |
| FreeType | `freetype` | Font loading and glyph rasterization | [`import mcpplibs.mwrap.freetype;`](modules/freetype/src/freetype.cppm) | [2.13.3](https://gitlab.freedesktop.org/freetype/freetype) |
| GNU FriBidi | `fribidi` | The Unicode bidirectional algorithm | [`import mcpplibs.mwrap.fribidi;`](modules/fribidi/src/fribidi.cppm) | [1.0.16](https://github.com/fribidi/fribidi) |
| GNU libiconv | `libiconv` | Conversion between character encodings: the iconv of GNU, on every platform | [`import mcpplibs.mwrap.libiconv;`](modules/libiconv/src/libiconv.cppm) | [1.19.1](https://www.gnu.org/software/libiconv/) |
| HarfBuzz | `harfbuzz` | Text shaping for every script | [`import mcpplibs.mwrap.harfbuzz;`](modules/harfbuzz/src/harfbuzz.cppm) | [14.3.0](https://github.com/harfbuzz/harfbuzz) |
| Hunspell | `hunspell` | Spell checking and morphological analysis over Hunspell dictionaries | [`import mcpplibs.mwrap.hunspell;`](modules/hunspell/src/hunspell.cppm) | [1.7.6](https://github.com/hunspell/hunspell) |
| Inja | `inja` | A template engine in the style of Jinja over JSON data: loops, conditions, includes, inheritance, callbacks | [`import mcpplibs.mwrap.inja;`](modules/inja/src/inja.cppm) | [3.5.0](https://github.com/pantor/inja) |
| libintl (GNU gettext) | `libintl` | Translated program messages from .mo catalogs: gettext, plural forms and text domains | [`import mcpplibs.mwrap.libintl;`](modules/libintl/src/libintl.cppm) | [1.0](https://www.gnu.org/software/gettext/) |
| libpsl | `libpsl` | The Public Suffix List as a library, the list built in: cookie domains and registrable domains | [`import mcpplibs.mwrap.libpsl;`](modules/libpsl/src/libpsl.cppm) | [0.23.3](https://github.com/rockdaboot/libpsl) |
| libstemmer (Snowball) | `libstemmer` | Snowball stemmers: reduce the words of some forty languages to their stems, for full-text search | [`import mcpplibs.mwrap.libstemmer;`](modules/libstemmer/src/libstemmer.cppm) | [3.2.1](https://snowballstem.org) |
| libunibreak | `libunibreak` | Line breaking (UAX #14) and word and grapheme cluster breaking (UAX #29) over UTF-8, 16 and 32 | [`import mcpplibs.mwrap.libunibreak;`](modules/libunibreak/src/libunibreak.cppm) | [8.0.1](https://github.com/adah1972/libunibreak) |
| msdfgen | `msdfgen` | Multi-channel signed distance fields of shapes and font glyphs, with sharp corners | [`import mcpplibs.mwrap.msdfgen;`](modules/msdfgen/src/msdfgen.cppm) | [1.13](https://github.com/Chlumsky/msdfgen) |
| Oniguruma | `oniguruma` | Regular expression C library supporting UTF-8, UTF-16, UTF-32 and many legacy encodings | [`import mcpplibs.mwrap.oniguruma;`](modules/oniguruma/src/oniguruma.cppm) | [6.9.10](https://github.com/kkos/oniguruma) |
| PCRE2 | `pcre2` | 8-bit Perl-compatible regular expressions with Unicode properties (libpcre2-8, JIT off) | [`import mcpplibs.mwrap.pcre2;`](modules/pcre2/src/pcre2.cppm) | [10.44](https://github.com/PCRE2Project/pcre2) |
| RE2 | `re2` | Fast, safe, thread-friendly linear-time regular expression C++ library | [`import mcpplibs.mwrap.re2;`](modules/re2/src/re2.cppm) | [2022-04-01](https://github.com/google/re2) |
| SheenBidi | `sheenbidi` | A fast Unicode bidirectional algorithm | [`import mcpplibs.mwrap.sheenbidi;`](modules/sheenbidi/src/sheenbidi.cppm) | [3.0.0](https://github.com/Tehreer/SheenBidi) |
| simdutf | `simdutf` | SIMD Unicode validation and transcoding (UTF-8, UTF-16, UTF-32, Latin-1) and base64 | [`import mcpplibs.mwrap.simdutf;`](modules/simdutf/src/simdutf.cppm) | [9.6.0](https://github.com/simdutf/simdutf) |
| uchardet | `uchardet` | Universal charset detection library with C API (MPL-1.1 / GPL-2.0-or-later / LGPL-2.1-or-later) | [`import mcpplibs.mwrap.uchardet;`](modules/uchardet/src/uchardet.cppm) | [0.0.8](https://gitlab.freedesktop.org/uchardet/uchardet) |
| UTF8-CPP | `utfcpp` | Header-only C++ library for portable UTF-8, UTF-16 and UTF-32 validation and conversion | [`import mcpplibs.mwrap.utfcpp;`](modules/utfcpp/src/utfcpp.cppm) | [5.0.0](https://github.com/nemtrif/utfcpp) |
| utf8proc | `utf8proc` | Unicode normalization, case folding and graphemes for UTF-8 | [`import mcpplibs.mwrap.utf8proc;`](modules/utf8proc/src/utf8proc.cppm) | [2.10.0](https://github.com/JuliaStrings/utf8proc) |

</details>

<details>
<summary>Vector search and embeddings · 2</summary>

| Library | Feature | Description | mwrap | Upstream |
|---|---|---|---|---|
| hnswlib | `hnswlib` | Header-only C++ library for fast approximate nearest-neighbor vector search (HNSW) | [`import mcpplibs.mwrap.hnswlib;`](modules/hnswlib/src/hnswlib.cppm) | [0.9.0](https://github.com/nmslib/hnswlib) |
| USearch | `usearch` | Header-only C++ HNSW approximate nearest-neighbor vector search engine | [`import mcpplibs.mwrap.usearch;`](modules/usearch/src/usearch.cppm) | [2.26.6](https://github.com/unum-cloud/USearch) |

</details>

<!-- libraries:end -->

## Contributing

Start with a repository of your own, `<owner>/<lib>-m`: the skill [`mwrap-new-wrapper`](.agents/skills/mwrap-new-wrapper/SKILL.md)
creates one with an AI, and it may go to mcpp-index as it is. A library joins the collection through an issue and one pull
request that closes it, reviewed by hand by its author ([the rules](docs/collection.md#how-a-library-joins)). Three ways in:

- a new built-in wrapper (its `compat.<lib>` package is in [mcpp/index](mcpp/index/README.md), or is written there with it): `python3 tools/new_lib.py builtin <lib> ...`
- an existing wrapper, the organization's or a personal `<owner>.mwrap.<lib>`: `python3 tools/migrate_repo.py <lib> ...`
- a complex wrapper stays a repository of its own (`mcpplibs/<lib>-m`) and is forwarded as a feature: `python3 tools/new_lib.py standalone <lib> ...` (a developer's own repository is only listed: a `catalog.toml` entry)

The steps and the checks are in [docs/contributing.md](docs/contributing.md). Or give an agent this:

```text
Read .agents/skills/mwrap-add-library/SKILL.md in https://github.com/mcpplibs/mwrap, then check
whether <library> is admitted to the collection. If it is, add it as a built-in library, test it with
GCC and Clang, and prepare the pull request; if not, say why and stop.
```

An agent prepares a draft pull request; you read it, look at CI and take it out of draft (or comment `/reviewed`): that is the confirmation
([who made it, and who accepts it](docs/contributing.md#who-made-it-and-who-accepts-it)).

[Specification](spec/mwrap.md) · [README layout](spec/mwrap-readme.md) · [Licensing](spec/mwrap-licensing.md) ·
[Collection rules](docs/collection.md) · [Maintainers](docs/maintainers.md) · [Review and CI](docs/branch-protection.md) ·
[Skill](.agents/skills/mwrap-add-library/SKILL.md) · [Sheet for agents](docs/skill.md)

## License

Wrappers are Apache-2.0 ([LICENSE](LICENSE), [NOTICE](NOTICE)). Upstream libraries retain their own
licenses: those of the built-in libraries are kept in [upstreams/](upstreams/README.md) and deployed
beside programs.
