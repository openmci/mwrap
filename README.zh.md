> [!TIP]
> **千库计划 · The Thousand Libraries Plan：1000+ 个知名 C 和 C++ 库的 C++23 模块封装。** 欢迎开发者用 agent 的闲置额度参与：
> 周额度快要重置、用不完的时候，让 agent 按[加库 skill](.agents/skills/mwrap-add-library/SKILL.md)，
> 把一个知名库按[仓库规范](docs/zh/contributing.md#千库计划)准备成 PR；mcpp-index 里没有它的 `compat.<lib>` 时，描述符写在同一个 PR 里。
> 一个库一个 PR，提交之前你要把全部内容读一遍，无论谁写的。

# mwrap

> `import mcpplibs.mwrap` — 从 `#include` 到 `import`：知名 C 和 C++ 库的 C++23 模块（zlib、SQLite、Lua、libpng、Dear ImGui 等）。

[![C++23](https://img.shields.io/badge/C%2B%2B-23-blue.svg)](https://en.cppreference.com/w/cpp/23)
[![License](https://img.shields.io/badge/license-Apache--2.0-blue.svg)](LICENSE)
[![mcpp-community](https://img.shields.io/badge/mcpp--community-mwrap-blue)](https://github.com/mcpp-community)
[![CI](https://github.com/mcpplibs/mwrap/actions/workflows/ci.yml/badge.svg?branch=main)](https://github.com/mcpplibs/mwrap/actions/workflows/ci.yml)

[English](README.md) · **简体中文** · [规范](spec/zh/mwrap.md) · [设计方案](.agents/docs/2026-12-06-mwrap-design.md) · [mcpp](https://github.com/mcpp-community/mcpp) · [Index](https://github.com/mcpplibs/mcpp-index)

每个库是同一个包的一个 feature。开启后，`import mcpplibs.mwrap.zlib;` 替代 `#include <zlib.h>`：封装把库自己的头文件放进 C++23 模块，
上游的名字全部不变，所以库自己的文档仍然适用。默认一个库都不开，`import mcpplibs.mwrap;` 会引入所有已开启 feature 的库。
大多数封装内置在本仓库，在 Linux、macOS、Windows 上用 GCC 和 Clang 测试；复杂的库（opencv、ffmpeg 等）保持独立仓库、在那里维护，这里的 feature 只转发依赖。
Windows ARM64 上 mcpp 使用 cl.exe 构建，[部分库暂时还构建不了](docs/zh/contributing.md#windows-arm64-与-clexe)。

## 快速开始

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
<summary>用 Agent 了解或使用</summary>

mcpp 会打印集合写给 agent 的 sheet（`[package] agent_skill_doc`，需要 mcpp 2026.12.6.1 或更新）。

```text
Run `mcpp info mcpplibs.mwrap --agent-skill-doc` to learn mwrap, then look at the project in the
current directory. Tell me what mwrap can do for it (libraries, features, templates), and ask what
I want to know or do before you change anything.
```

</details>

<details>
<summary>Template</summary>

每个库都有可运行的 template（`templates/<lib>*`），`quickstart`（cJSON 与 LZ4）是默认的。

```sh
mcpp new app --template mcpplibs.mwrap@2026.12.24.2            # the default template
mcpp new app --template mcpplibs.mwrap@2026.12.24.2:zlib       # a library's template
mcpp new --list-templates mcpplibs.mwrap@2026.12.24.2
```

</details>

<details>
<summary>独立仓库的库 · 旧包</summary>

- 复杂的库（opencv、ffmpeg、boost 等）保持独立仓库（`mcpplibs/<lib>-m`），在那里维护，不内置：feature 只转发这个包，
  由每个版本的集合锁定一个发布（`features = ["opencv"]`，再 `import mcpplibs.mwrap.opencv;`；[modules/opencv](modules/opencv/README.md)）。
  `mcpp info <包> --agent-skill-doc` 会打印它自己的 sheet；要用另一个发布，或这个包自己的 feature，就直接依赖这个包。
- 原来有独立仓库的内置库（zlib-m、lua-m 等）已迁入这里，已发布的包仍可安装；同一个库，程序用旧包或用 feature，二选一。

</details>

## 工作原理

<details open>
<summary>架构与原理</summary>

**使用：用 feature 打开库。** 程序依赖一个包，按名字打开要用的库；没打开的 feature 没有任何开销：它的模块不会被构建，对应的 `compat.*` 包也不会被下载。

```mermaid
flowchart LR
  subgraph USE["① 你的项目"]
    direction TB
    M["mcpp.toml<br/>features = [zlib, lz4]"]:::user
    C["import mcpplibs.mwrap;<br/>或 import mcpplibs.mwrap.zlib;"]:::user
  end
  subgraph MW["② mwrap：一个包，每个库一个 feature"]
    direction TB
    F["打开 feature → MCPP_FEATURE_ZLIB"]:::feat
    U["总模块 mcpplibs.mwrap<br/>重新导出每个已打开的 feature"]:::feat
    L["modules/‹lib›/src/*.cppm<br/>mcpplibs.mwrap.zlib · .lz4 · …"]:::mod
    H["include/mwrap/‹lib›/macros.hpp"]:::macro
  end
  subgraph PR["③ 提供者"]
    direction TB
    P["compat.‹lib› package<br/>上游归档 + SHA-256"]:::prov
    UP["上游头文件和源码<br/>原样不动"]:::prov
  end
  M --> F
  F --> U --> L
  F -->|"feature 依赖"| P --> UP
  L -->|"全局模块片段"| UP
  C --> U
  C -.->|"函数式宏"| H
  classDef user fill:#2563eb,stroke:#1e40af,color:#fff
  classDef feat fill:#7c3aed,stroke:#5b21b6,color:#fff
  classDef mod fill:#0d9488,stroke:#115e59,color:#fff
  classDef macro fill:#ea580c,stroke:#9a3412,color:#fff
  classDef prov fill:#475569,stroke:#1e293b,color:#fff
```

**封装：模块罩在上游头文件上，宏放在旁边。** 上游头文件留在全局模块片段里，用 `export using` 原样重新导出它的名字，所以库自己的文档仍然适用。具名模块不能导出宏：常量和类型映射到 `macros::`，函数式宏留在头文件里（库里有才需要）。

```mermaid
flowchart TB
  UH["zlib.h"]:::prov
  G["名字<br/>export using"]:::mod
  K["常量、类型<br/>macros::"]:::macro
  X["函数式宏<br/>macros.hpp<br/>可选"]:::macroOpt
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

**制作：Clang 读，agent 写，Clang 查，人验收。** 草稿从头文件生成；AI agent（或人）补全并写测试和模板；导出审计再用 Clang 读一遍头文件，有公开名字没有归宿就失败。PR 由人确认后，才轮到 code owner 合入。

```mermaid
flowchart LR
  A["上游库<br/>头文件 + 发布归档"]:::prov
  S["surface.py skeleton<br/>Clang：预处理器（C）、AST（C++）"]:::tool
  D["草稿<br/>‹lib›.cppm · macros.cppm"]:::mod
  AI["AI agent<br/>审草稿 · 补缺口 · 测试 · 模板"]:::ai
  K["导出审计：surface.py check<br/>每个公开名字：已导出、已映射、<br/>已保留，或写明原因跳过"]:::tool
  CI["CI<br/>GCC · Clang · Windows · macOS 每周<br/>只测改动涉及的库"]:::ci
  P["人读完<br/>ai → ai-and-human，code owner，合入"]:::human
  A --> S --> D --> AI --> K --> CI --> P
  K -.->|"缺名字"| AI
  classDef prov fill:#475569,stroke:#1e293b,color:#fff
  classDef tool fill:#2563eb,stroke:#1e40af,color:#fff
  classDef mod fill:#0d9488,stroke:#115e59,color:#fff
  classDef ai fill:#7c3aed,stroke:#5b21b6,color:#fff
  classDef ci fill:#ea580c,stroke:#9a3412,color:#fff
  classDef human fill:#16a34a,stroke:#166534,color:#fff
```

</details>

## 库

<!-- libraries:begin (tools/gen_readme.py writes this block from catalog.toml) -->

共 281 个库，23 个分类：内置 268 个，独立仓库 13 个（复杂的封装，各自在独立仓库维护：feature 只转发依赖，版本随本版本的集合锁定）。模块名链接到其代码。

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| cJSON | `cjson` | 超轻量的 JSON 解析与输出 | [`import mcpplibs.mwrap.cjson;`](modules/cjson/src/cjson.cppm) | [1.7.19](https://github.com/DaveGamble/cJSON) |
| Dear ImGui | `imgui` | 即时模式 GUI | [`import mcpplibs.mwrap.imgui;`](modules/imgui/src/imgui.cppm) | [1.92.8](https://github.com/ocornut/imgui) |
| libpng | `libpng` | 读写 PNG 图像 | [`import mcpplibs.mwrap.libpng;`](modules/libpng/src/libpng.cppm) | [1.6.43](https://github.com/pnggroup/libpng) |
| Lua | `lua` | 可嵌入的 Lua 语言 | [`import mcpplibs.mwrap.lua;`](modules/lua/src/lua.cppm) | [5.4.7](https://www.lua.org/) |
| SQLite | `sqlite3` | 嵌入式 SQL 数据库引擎 | [`import mcpplibs.mwrap.sqlite3;`](modules/sqlite3/src/sqlite3.cppm) | [3.45.3](https://sqlite.org/) |
| zlib | `zlib` | Deflate 压缩与 gzip/zlib 流 | [`import mcpplibs.mwrap.zlib;`](modules/zlib/src/zlib.cppm) | [1.4](https://github.com/madler/zlib) |

<details>
<summary>3D 图形与 GPU · 16</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| cglm | `cglm` | 面向 C 的 OpenGL 数学库 cglm（通过编译期 glmc_* 调用 ABI 导出） | [`import mcpplibs.mwrap.cglm;`](modules/cglm/src/cglm.cppm) | [0.9.7](https://github.com/recp/cglm) |
| GLAD | `glad` | 基于 glad 生成的 OpenGL 4.1 Core Profile 运行时函数加载器（libigl-glad） | [`import mcpplibs.mwrap.glad;`](modules/glad/src/glad.cppm) | [2025.4.15](https://github.com/libigl/libigl-glad) |
| libdrm | `libdrm` | Linux DRM/KMS 接口的用户态部分：显示模式设置、缓冲区、sync file 与各驱动的 ioctl 结构 | [`import mcpplibs.mwrap.libdrm;`](modules/libdrm/src/libdrm.cppm) | [2.4.134](https://gitlab.freedesktop.org/mesa/drm) |
| LVGL | `lvgl` | 嵌入式与小屏幕图形界面库：控件、样式、布局与动画（MIT 许可） | [`import mcpplibs.mwrap.lvgl;`](modules/lvgl/src/lvgl.cppm) | [9.6.1](https://lvgl.io) |
| OpenCL | `opencl` | OpenCL：经 Khronos ICD loader 在 GPU 与 CPU 上计算 | [`import mcpplibs.mwrap.opencl;`](modules/opencl/src/opencl.cppm) | [2026.05.29](https://www.khronos.org/opencl/) |
| ozz-animation | `ozz_animation` | 骨骼动画:采样、混合、IK、蒙皮以及离线构建 | [`import mcpplibs.mwrap.ozz_animation;`](modules/ozz_animation/src/ozz_animation.cppm) | [0.17.0](https://guillaumeblanc.github.io/ozz-animation/) |
| raylib | `raylib` | 学习游戏编程的简洁库：窗口、2D/3D 绘制、音频与输入（zlib 许可） | [`import mcpplibs.mwrap.raylib;`](modules/raylib/src/raylib.cppm) | [6.2](https://www.raylib.com) |
| sokol | `sokol` | 单头文件的 3D 图形、应用窗口、音频、计时、日志、文件流式读取与参数解析 | [`import mcpplibs.mwrap.sokol;`](modules/sokol/src/sokol.cppm) | [2026.12.23](https://github.com/floooh/sokol) |
| SPIRV-Cross | `spirv_cross` | SPIR-V 反射,以及转译为 GLSL、HLSL、MSL 和 C++,含 C 接口 | [`import mcpplibs.mwrap.spirv_cross;`](modules/spirv_cross/src/spirv_cross.cppm) | [1.4.370.0](https://github.com/KhronosGroup/SPIRV-Cross) |
| SPIRV-Reflect | `spirv_reflect` | Khronos 官方 SPIR-V 着色器反射库，解析描述符集、绑定与推送常量 | [`import mcpplibs.mwrap.spirv_reflect;`](modules/spirv_reflect/src/spirv_reflect.cppm) | [1.4.357.0](https://github.com/KhronosGroup/SPIRV-Reflect) |
| ThorVG | `thorvg` | ThorVG：CPU 矢量图形引擎（图形、渐变、遮罩、场景特效）与 Lottie 动画 | [`import mcpplibs.mwrap.thorvg;`](modules/thorvg/src/thorvg.cppm) | [1.1.3](https://github.com/thorvg/thorvg) |
| tinyobjloader | `tinyobjloader` | 轻量级单头文件 C++ Wavefront .obj / .mtl 模型加载库 | [`import mcpplibs.mwrap.tinyobjloader;`](modules/tinyobjloader/src/tinyobjloader.cppm) | [2.0.1](https://github.com/tinyobjloader/tinyobjloader) |
| ufbx | `ufbx` | FBX 与 OBJ 场景装载：网格、材质、动画、蒙皮 | [`import mcpplibs.mwrap.ufbx;`](modules/ufbx/src/ufbx.cppm) | [0.25.0](https://github.com/ufbx/ufbx) |
| vk-bootstrap | `vk_bootstrap` | 省去样板代码的 Vulkan 实例、设备、队列与交换链初始化 | [`import mcpplibs.mwrap.vk_bootstrap;`](modules/vk_bootstrap/src/vk_bootstrap.cppm) | [1.4.357](https://github.com/charles-lunarg/vk-bootstrap) |
| volk | `volk` | Vulkan 元加载器：运行时加载函数指针，不链接 Vulkan loader | [`import mcpplibs.mwrap.volk;`](modules/volk/src/volk.cppm) | [1.4.357.0](https://github.com/zeux/volk) |
| Vulkan Memory Allocator | `vma` | Vulkan Memory Allocator（VMA）：Vulkan 显存子分配，附带虚拟分配器 | [`import mcpplibs.mwrap.vma;`](modules/vma/src/vma.cppm) | [3.4.0](https://github.com/GPUOpen-LibrariesAndSDKs/VulkanMemoryAllocator) |

</details>

<details>
<summary>音频与视频 · 17</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| alsa-lib | `alsa` | Linux 声音库（PCM、混音器、控制、MIDI 与音序器） | [`import mcpplibs.mwrap.alsa;`](modules/alsa/src/alsa.cppm) | [1.2.16.1](https://www.alsa-project.org) |
| dav1d | `dav1d` | AV1 视频解码器 | [`import mcpplibs.mwrap.dav1d;`](modules/dav1d/src/dav1d.cppm) | [1.5.5](https://code.videolan.org/videolan/dav1d) |
| dr_libs | `dr_libs` | WAV、FLAC、MP3 单文件解码器 | [`import mcpplibs.mwrap.dr_libs;`](modules/dr_libs/src/dr_libs.cppm) | [2026.03.03](https://github.com/mackron/dr_libs) |
| FFmpeg | [`ffmpeg`](modules/ffmpeg/README.md) | 音视频编解码与封装 | [`import mcpplibs.mwrap.ffmpeg;`](https://github.com/mcpplibs/ffmpeg-m) | [8.1.2](https://ffmpeg.org/) |
| LAME | `lame` | LAME MP3 编码器（libmp3lame） | [`import mcpplibs.mwrap.lame;`](modules/lame/src/lame.cppm) | [4.1](https://lame.sourceforge.io/) |
| libass | `libass` | 渲染 ASS/SSA 字幕：把脚本、事件与样式变为带位置的 alpha 位图（ISC） | [`import mcpplibs.mwrap.libass;`](modules/libass/src/libass.cppm) | [0.17.5](https://github.com/libass/libass) |
| libFLAC | `flac` | libFLAC 无损音频编解码 C 库（不含 Ogg 容器支持） | [`import mcpplibs.mwrap.flac;`](modules/flac/src/flac.cppm) | [1.5.0](https://github.com/xiph/flac) |
| libogg | `ogg` | Ogg 容器格式：数据包与页面的封装和解封装，以及编解码器使用的位打包器 | [`import mcpplibs.mwrap.ogg;`](modules/ogg/src/ogg.cppm) | [1.3.6](https://xiph.org/ogg/) |
| libsamplerate | `libsamplerate` | 音频采样率转换：带限 sinc、线性和零阶保持三类转换器 | [`import mcpplibs.mwrap.libsamplerate;`](modules/libsamplerate/src/libsamplerate.cppm) | [0.2.2](https://libsndfile.github.io/libsamplerate/) |
| libsndfile | `libsndfile` | 读写声音文件：WAV、AIFF、FLAC、Ogg Vorbis、Opus 等 | [`import mcpplibs.mwrap.libsndfile;`](modules/libsndfile/src/libsndfile.cppm) | [1.2.2](https://libsndfile.github.io/libsndfile/) |
| libvorbis | `vorbis` | Vorbis 音频编解码器：编码、解码，以及读取和定位 Ogg Vorbis 文件 | [`import mcpplibs.mwrap.vorbis;`](modules/vorbis/src/vorbis.cppm) | [1.3.7](https://xiph.org/vorbis/) |
| libvpx | `libvpx` | VP8 与 VP9 视频编解码 | [`import mcpplibs.mwrap.libvpx;`](modules/libvpx/src/libvpx.cppm) | [1.17.0](https://github.com/webmproject/libvpx) |
| miniaudio | `miniaudio` | 单库实现音频播放、录制与解码 | [`import mcpplibs.mwrap.miniaudio;`](modules/miniaudio/src/miniaudio.cppm) | [0.11.25](https://github.com/mackron/miniaudio) |
| Opus | `opus` | Opus 语音与音频编解码 | [`import mcpplibs.mwrap.opus;`](modules/opus/src/opus.cppm) | [1.6.1](https://github.com/xiph/opus) |
| PortAudio | `portaudio` | 跨平台音频输入输出：回调或阻塞读写的音频流 | [`import mcpplibs.mwrap.portaudio;`](modules/portaudio/src/portaudio.cppm) | [19.7.0](https://www.portaudio.com) |
| RNNoise | `rnnoise` | 基于小型循环神经网络的语音降噪（RNNoise） | [`import mcpplibs.mwrap.rnnoise;`](modules/rnnoise/src/rnnoise.cppm) | [0.2](https://gitlab.xiph.org/xiph/rnnoise) |
| SpeexDSP | `speexdsp` | 语音信号处理：重采样、回声消除、噪声抑制和抖动缓冲 | [`import mcpplibs.mwrap.speexdsp;`](modules/speexdsp/src/speexdsp.cppm) | [1.2.1](https://www.speex.org/) |

</details>

<details>
<summary>基础库与运行时 · 21</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| Abseil | `abseil` | Google 的 C++ 基础库 | [`import mcpplibs.mwrap.abseil;`](modules/abseil/src/abseil.cppm) | [20250512.1](https://github.com/abseil/abseil-cpp) |
| Boost | [`boost`](modules/boost/README.md) | 经同行评审的可移植 C++ 库 | [`import mcpplibs.mwrap.boost;`](https://github.com/mcpplibs/boost-m) | [1.92.0](https://www.boost.org/) |
| C standard library | `libc` | 目标平台提供的 ISO C17 标准库 | [`import mcpplibs.mwrap.libc;`](modules/libc/src/libc.cppm) | [ISO C17](https://www.iso.org/standard/74528.html) |
| date (Howard Hinnant) | `date` | 基于 std::chrono 的日历日期、时区、闰秒与日期格式化 | [`import mcpplibs.mwrap.date;`](modules/date/src/date.cppm) | [3.0.6](https://github.com/HowardHinnant/date) |
| Embedded Template Library | `etl` | 定容容器、状态机等工具，全程不做堆分配（ETL） | [`import mcpplibs.mwrap.etl;`](modules/etl/src/etl.cppm) | [20.49.0](https://www.etlcpp.com) |
| EnTT | `entt` | 实体组件系统（ECS），附信号与事件、运行时反射、类型安全容器与调度器 | [`import mcpplibs.mwrap.entt;`](modules/entt/src/entt.cppm) | [4.0.0](https://github.com/skypjack/entt) |
| Frozen | `frozen` | 编译期构造的不可变容器（完美哈希）与字符串搜索 | [`import mcpplibs.mwrap.frozen;`](modules/frozen/src/frozen.cppm) | [1.2.0](https://github.com/serge-sans-paille/frozen) |
| HIDAPI | `hidapi` | 跨平台 USB / 蓝牙 HID 设备通信 C 库 | [`import mcpplibs.mwrap.hidapi;`](modules/hidapi/src/hidapi.cppm) | [0.16.0](https://github.com/libusb/hidapi) |
| immer | `immer` | 持久化不可变数据结构（vector、map、set、box、atom），结构共享 | [`import mcpplibs.mwrap.immer;`](modules/immer/src/immer.cppm) | [0.9.1](https://github.com/arximboldi/immer) |
| libacl | `libacl` | Linux 文件的 POSIX.1e 访问控制列表：读取、编辑、检查与写入文件的 ACL | [`import mcpplibs.mwrap.libacl;`](modules/libacl/src/libacl.cppm) | [2.4.0](https://savannah.nongnu.org/projects/acl) |
| libbsd | `libbsd` | 面向 Linux 的 BSD C 库函数：strlcpy、arc4random、getprogname、vis、humanize_number、队列与树宏 | [`import mcpplibs.mwrap.libbsd;`](modules/libbsd/src/libbsd.cppm) | [0.12.2](https://libbsd.freedesktop.org) |
| libcap | `libcap` | Linux capabilities（POSIX.1e）：读取、修改与打印进程和文件的权限集合（仅 Linux） | [`import mcpplibs.mwrap.libcap;`](modules/libcap/src/libcap.cppm) | [2.78](https://sites.google.com/site/fullycapable/) |
| libcoro | `libcoro` | libcoro：C++20 协程库（task、generator、线程池与可等待的同步原语） | [`import mcpplibs.mwrap.libcoro;`](modules/libcoro/src/libcoro.cppm) | [0.16.0](https://github.com/jbaldwin/libcoro) |
| libgpiod | `libgpiod` | 通过 Linux 字符设备访问 GPIO：申请、读取、驱动与监视引脚（仅 Linux） | [`import mcpplibs.mwrap.libgpiod;`](modules/libgpiod/src/libgpiod.cppm) | [2.3.2](https://git.kernel.org/pub/scm/libs/libgpiod/libgpiod.git/about/) |
| libseccomp | `libseccomp` | seccomp 系统调用过滤：按系统调用与参数构造过滤器、加载、导出 BPF、处理通知（仅 Linux，LGPL-2.1） | [`import mcpplibs.mwrap.libseccomp;`](modules/libseccomp/src/libseccomp.cppm) | [2.6.2](https://github.com/seccomp/libseccomp) |
| liburing | `liburing` | Linux io_uring 异步 I/O：提交与完成队列、请求构造函数、注册缓冲区与文件（仅 Linux） | [`import mcpplibs.mwrap.liburing;`](modules/liburing/src/liburing.cppm) | [2.15](https://github.com/axboe/liburing) |
| libusb | `libusb` | 跨平台通用 USB 设备访问 C 库（LGPL-2.1-or-later，Linux 使用 netlink 无 libudev 依赖） | [`import mcpplibs.mwrap.libusb;`](modules/libusb/src/libusb.cppm) | [1.0.30](https://github.com/libusb/libusb) |
| libuuid | `libuuid` | UUID：生成 RFC 9562 各版本、解析与格式化（Linux 与 macOS） | [`import mcpplibs.mwrap.libuuid;`](modules/libuuid/src/libuuid.cppm) | [2.42.4](https://github.com/util-linux/util-linux) |
| Microsoft GSL | `ms_gsl` | C++ 核心指南支持库（not_null、span、narrow、finally、契约检查），微软实现 | [`import mcpplibs.mwrap.ms_gsl;`](modules/ms_gsl/src/ms_gsl.cppm) | [5.0.1](https://github.com/microsoft/GSL) |
| minicoro | `minicoro` | C 的有栈非对称协程：恢复、让出、双向传值，每个协程有自己的栈 | [`import mcpplibs.mwrap.minicoro;`](modules/minicoro/src/minicoro.cppm) | [0.1.3](https://github.com/edubart/minicoro) |
| parallel-hashmap | `parallel_hashmap` | 哈希表与哈希集合（flat、node、并行分片）以及 B 树容器，可替换 std::unordered_map 与 std::map | [`import mcpplibs.mwrap.parallel_hashmap;`](modules/parallel_hashmap/src/parallel_hashmap.cppm) | [2.1.0](https://github.com/greg7mdp/parallel-hashmap) |

</details>

<details>
<summary>压缩 · 11</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| Brotli | `brotli` | Brotli 压缩与解压，即 br 内容编码 | [`import mcpplibs.mwrap.brotli;`](modules/brotli/src/brotli.cppm) | [1.2.1](https://github.com/google/brotli) |
| bzip2 | `bzip2` | bzip2 块排序压缩：缓冲区、流与 .bz2 文件 | [`import mcpplibs.mwrap.bzip2;`](modules/bzip2/src/bzip2.cppm) | [1.0.8](https://sourceware.org/bzip2/) |
| c-blosc2 | `c_blosc2` | 面向二进制数值数据的分块压缩库：shuffle 过滤器、帧格式与 N 维数组 | [`import mcpplibs.mwrap.c_blosc2;`](modules/c_blosc2/src/c_blosc2.cppm) | [3.10.1](https://www.blosc.org) |
| libarchive | `libarchive` | 读写 tar、zip、7z 等归档格式 | [`import mcpplibs.mwrap.libarchive;`](modules/libarchive/src/libarchive.cppm) | [3.8.7](https://github.com/libarchive/libarchive) |
| libdeflate | `libdeflate` | 整块缓冲区的 DEFLATE、zlib、gzip 压缩与解压，以及 CRC-32、Adler-32 | [`import mcpplibs.mwrap.libdeflate;`](modules/libdeflate/src/libdeflate.cppm) | [1.27](https://github.com/ebiggers/libdeflate) |
| libzip | `libzip` | 读取、创建和修改 ZIP 压缩包 | [`import mcpplibs.mwrap.libzip;`](modules/libzip/src/libzip.cppm) | [1.12.1](https://libzip.org) |
| LZ4 | `lz4` | 极快的压缩，块格式与帧格式 | [`import mcpplibs.mwrap.lz4;`](modules/lz4/src/lz4.cppm) | [1.10.0](https://github.com/lz4/lz4) |
| Snappy | `snappy` | 快速压缩与解压（Snappy 格式） | [`import mcpplibs.mwrap.snappy;`](modules/snappy/src/snappy.cppm) | [1.3.1](https://github.com/google/snappy) |
| XZ Utils (liblzma) | `xz` | LZMA2 压缩（.xz、.lzma） | [`import mcpplibs.mwrap.xz;`](modules/xz/src/xz.cppm) | [5.8.3](https://github.com/tukaani-project/xz) |
| zlib | `zlib` | Deflate 压缩与 gzip/zlib 流 | [`import mcpplibs.mwrap.zlib;`](modules/zlib/src/zlib.cppm) | [1.4](https://github.com/madler/zlib) |
| Zstandard | `zstd` | 高压缩比的快速压缩 | [`import mcpplibs.mwrap.zstd;`](modules/zstd/src/zstd.cppm) | [1.5.7](https://github.com/facebook/zstd) |

</details>

<details>
<summary>计算机视觉 · 1</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| OpenCV | [`opencv`](modules/opencv/README.md) | 计算机视觉与图像处理 | [`import mcpplibs.mwrap.opencv;`](https://github.com/mcpplibs/opencv-m) | [5.0.0](https://github.com/opencv/opencv) |

</details>

<details>
<summary>加密与哈希 · 12</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| BLAKE3 | `blake3` | BLAKE3 哈希：普通哈希、带密钥哈希、密钥派生与可扩展输出 | [`import mcpplibs.mwrap.blake3;`](modules/blake3/src/blake3.cppm) | [1.8.9](https://github.com/BLAKE3-team/BLAKE3) |
| Cyrus SASL | `cyrus_sasl` | CMU 的 SASL 认证库：内置客户端与服务端认证机制 | [`import mcpplibs.mwrap.cyrus_sasl;`](modules/cyrus_sasl/src/cyrus_sasl.cppm) | [2.1.28](https://www.cyrusimap.org/sasl/) |
| jwt-cpp | `jwt_cpp` | JSON Web Token 的生成、签名与校验（HMAC、RSA、ECDSA、EdDSA）及 JWK 集合 | [`import mcpplibs.mwrap.jwt_cpp;`](modules/jwt_cpp/src/jwt_cpp.cppm) | [0.7.2](https://github.com/Thalhammer/jwt-cpp) |
| libfido2 | `libfido2` | 与安全密钥通信的 FIDO2 / U2F 库：注册、认证与签名验证 | [`import mcpplibs.mwrap.libfido2;`](modules/libfido2/src/libfido2.cppm) | [1.17.0](https://developers.yubico.com/libfido2/) |
| liboqs | `liboqs` | 抗量子密钥封装与签名算法库（ML-KEM、ML-DSA、SLH-DSA 等） | [`import mcpplibs.mwrap.liboqs;`](modules/liboqs/src/liboqs.cppm) | [0.17.0](https://openquantumsafe.org) |
| libsecp256k1 | `libsecp256k1` | libsecp256k1：secp256k1 曲线上的 ECDSA 与 Schnorr 签名、ECDH、MuSig2 和密钥运算 | [`import mcpplibs.mwrap.libsecp256k1;`](modules/libsecp256k1/src/libsecp256k1.cppm) | [0.8.0](https://github.com/bitcoin-core/secp256k1) |
| libsodium | `libsodium` | 现代、易用的密码学库：Ed25519、X25519、ChaCha20-Poly1305 与 AEGIS、BLAKE2b、Argon2、ML-KEM-768 | [`import mcpplibs.mwrap.libsodium;`](modules/libsodium/src/libsodium.cppm) | [1.0.22](https://libsodium.org) |
| Mbed TLS | `mbedtls` | 面向嵌入式的轻量 TLS 与密码学 | [`import mcpplibs.mwrap.mbedtls;`](modules/mbedtls/src/mbedtls.cppm) | [3.6.8](https://github.com/Mbed-TLS/mbedtls) |
| Noise-C | `noise_c` | Noise 协议框架的 C 实现：握手（XX、IK 等）与加密通道，基于 libsodium | [`import mcpplibs.mwrap.noise_c;`](modules/noise_c/src/noise_c.cppm) | [2023.12.06](https://github.com/rweather/noise-c) |
| OpenSSL | [`openssl`](modules/openssl/README.md) | TLS 与通用密码学 | [`import mcpplibs.mwrap.openssl;`](https://github.com/mcpplibs/openssl-m) | [3.5.10](https://github.com/openssl/openssl) |
| xxHash | `xxhash` | 极快的非加密哈希 | [`import mcpplibs.mwrap.xxhash;`](modules/xxhash/src/xxhash.cppm) | [0.8.3](https://github.com/Cyan4973/xxHash) |
| YARA | `yara` | 按规则匹配识别与归类文件、缓冲区和进程的模式匹配引擎 | [`import mcpplibs.mwrap.yara;`](modules/yara/src/yara.cppm) | [4.6.0](https://virustotal.github.io/yara/) |

</details>

<details>
<summary>数据处理与分析 · 6</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| CFITSIO | `cfitsio` | 读写天文学数据格式 FITS 文件（CFITSIO） | [`import mcpplibs.mwrap.cfitsio;`](modules/cfitsio/src/cfitsio.cppm) | [4.8.0](https://heasarc.gsfc.nasa.gov/fitsio/) |
| fast_float | `fast_float` | 纯头文件 C++ 高速精确浮点数/整数解析库（fast_float::from_chars） | [`import mcpplibs.mwrap.fast_float;`](modules/fast_float/src/fast_float.cppm) | [9.0.1](https://github.com/fastfloat/fast_float) |
| Flecs | `flecs` | 游戏与仿真用的实体组件系统：实体、查询、系统与关系 | [`import mcpplibs.mwrap.flecs;`](modules/flecs/src/flecs.cppm) | [4.2.0](https://www.flecs.dev) |
| HDF5 | `hdf5` | 层次化、可移植的科学数据文件格式与读写库 | [`import mcpplibs.mwrap.hdf5;`](modules/hdf5/src/hdf5.cppm) | [2.3.0](https://www.hdfgroup.org/solutions/hdf5/) |
| libxlsxwriter | `libxlsxwriter` | 写 Excel .xlsx 文件：单元格、格式、图表、图片、表格 | [`import mcpplibs.mwrap.libxlsxwriter;`](modules/libxlsxwriter/src/libxlsxwriter.cppm) | [1.2.5](https://libxlsxwriter.github.io) |
| rapidcsv | `rapidcsv` | 轻量级单头文件 C++ CSV 解析库，支持按列、行与单元格读写 | [`import mcpplibs.mwrap.rapidcsv;`](modules/rapidcsv/src/rapidcsv.cppm) | [9.07](https://github.com/d99kris/rapidcsv) |

</details>

<details>
<summary>数据库 · 13</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| CRoaring | `croaring` | Roaring 压缩位图（数据库与搜索引擎使用的位图结构），含 C++ 类接口 | [`import mcpplibs.mwrap.croaring;`](modules/croaring/src/croaring.cppm) | [5.7.1](https://github.com/RoaringBitmap/CRoaring) |
| hiredis | `hiredis` | 极简的 Redis C 客户端，含 RESP2/RESP3 协议解析器与异步核心 | [`import mcpplibs.mwrap.hiredis;`](modules/hiredis/src/hiredis.cppm) | [1.5.1](https://github.com/redis/hiredis) |
| LevelDB | `leveldb` | 高性能嵌入式有序键值存储引擎（含 C 与 C++ 接口，不含 snappy/crc32c） | [`import mcpplibs.mwrap.leveldb;`](modules/leveldb/src/leveldb.cppm) | [1.23](https://github.com/google/leveldb) |
| libmaxminddb | `libmaxminddb` | MaxMind DB 文件读取库，即 GeoIP2 / GeoLite2 IP 数据库的格式 | [`import mcpplibs.mwrap.libmaxminddb;`](modules/libmaxminddb/src/libmaxminddb.cppm) | [1.14.1](https://github.com/maxmind/libmaxminddb) |
| libpq | `libpq` | PostgreSQL 的 C 客户端库：连接、查询、流水线、COPY 与通知 | [`import mcpplibs.mwrap.libpq;`](modules/libpq/src/libpq.cppm) | [19.0](https://www.postgresql.org/docs/current/libpq.html) |
| LMDB | `lmdb` | Symas LMDB 轻量级高性能内存映射 B+ 树嵌入式键值数据库 | [`import mcpplibs.mwrap.lmdb;`](modules/lmdb/src/lmdb.cppm) | [1.0.2](https://github.com/LMDB/lmdb) |
| MariaDB Connector/C | `mariadb_connector_c` | MariaDB 与 MySQL 服务器的 C 客户端库：查询、预处理语句、TLS、压缩 | [`import mcpplibs.mwrap.mariadb_connector_c;`](modules/mariadb_connector_c/src/mariadb_connector_c.cppm) | [3.4.11](https://mariadb.com/kb/en/mariadb-connector-c/) |
| mongo-c-driver | `mongo_c_driver` | MongoDB C 驱动与 libbson：文档、客户端、连接池与变更流；TLS 作为子特性 | [`import mcpplibs.mwrap.mongo_c_driver;`](modules/mongo_c_driver/src/mongo_c_driver.cppm) | [2.6.1](https://www.mongodb.com/docs/languages/c/c-driver/current/) |
| SOCI | `soci` | SOCI：C++ 流式语法的数据库访问库，多引擎统一接口（内置 SQLite 后端） | [`import mcpplibs.mwrap.soci;`](modules/soci/src/soci.cppm) | [4.1.4](https://soci.sourceforge.net) |
| SQLite | `sqlite3` | 嵌入式 SQL 数据库引擎 | [`import mcpplibs.mwrap.sqlite3;`](modules/sqlite3/src/sqlite3.cppm) | [3.45.3](https://sqlite.org/) |
| sqlite-vec | `sqlite_vec` | SQLite 里的向量检索：vec0 虚拟表与向量函数 | [`import mcpplibs.mwrap.sqlite_vec;`](modules/sqlite_vec/src/sqlite_vec.cppm) | [0.1.9](https://alexgarcia.xyz/sqlite-vec/) |
| SQLiteCpp | `sqlitecpp` | SQLiteC++：SQLite 的 RAII 风格 C++ 封装（数据库、语句、事务） | [`import mcpplibs.mwrap.sqlitecpp;`](modules/sqlitecpp/src/sqlitecpp.cppm) | [3.3.3](https://github.com/SRombauts/SQLiteCpp) |
| unixODBC | `unixodbc` | Linux 上的 ODBC 驱动管理器：ODBC 3 接口、数据源与驱动配置 | [`import mcpplibs.mwrap.unixodbc;`](modules/unixodbc/src/unixodbc.cppm) | [2.3.14](https://www.unixodbc.org) |

</details>

<details>
<summary>几何、物理与动画 · 14</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| Animation Compression Library | `acl` | 动画片段压缩 | [`import mcpplibs.mwrap.acl;`](modules/acl/src/acl.cppm) | [2.1.0](https://github.com/nfrechette/acl) |
| Box2D | `box2d` | 二维刚体物理 | [`import mcpplibs.mwrap.box2d;`](modules/box2d/src/box2d.cppm) | [3.2.0](https://github.com/erincatto/box2d) |
| cgltf | `cgltf` | 单文件 glTF 2.0 读写 | [`import mcpplibs.mwrap.cgltf;`](modules/cgltf/src/cgltf.cppm) | [1.15](https://github.com/jkuhlmann/cgltf) |
| Clipper2 | `clipper2` | 多边形的布尔运算、偏移、矩形裁剪、闵可夫斯基和与三角化（上游已归档，取其最后一版） | [`import mcpplibs.mwrap.clipper2;`](modules/clipper2/src/clipper2.cppm) | [2.0.1](https://github.com/AngusJohnson/Clipper2) |
| earcut.hpp | `earcut` | 单头文件的 C++ 多边形（含孔洞）耳切三角剖分 | [`import mcpplibs.mwrap.earcut;`](modules/earcut/src/earcut.cppm) | [3.2.5](https://github.com/mapbox/earcut.hpp) |
| GeographicLib | `geographiclib` | 椭球面测地线、地图投影、UTM/MGRS 以及重力与地磁模型 | [`import mcpplibs.mwrap.geographiclib;`](modules/geographiclib/src/geographiclib.cppm) | [2.8](https://geographiclib.sourceforge.io) |
| H3 | `h3` | 六边形分层地理空间索引：点到格元、邻域、面积与区域 | [`import mcpplibs.mwrap.h3;`](modules/h3/src/h3.cppm) | [4.6.0](https://h3geo.org) |
| Jolt Physics | [`jolt`](modules/jolt/README.md) | 多线程三维刚体物理 | [`import mcpplibs.mwrap.jolt;`](https://github.com/mcpplibs/jolt-m) | [5.6.0](https://github.com/jrouwe/JoltPhysics) |
| Manifold | `manifold` | 稳健的网格布尔运算 | [`import mcpplibs.mwrap.manifold;`](modules/manifold/src/manifold.cppm) | [3.5.5](https://github.com/elalish/manifold) |
| meshoptimizer | `meshoptimizer` | 面向 GPU 渲染的网格优化 | [`import mcpplibs.mwrap.meshoptimizer;`](modules/meshoptimizer/src/meshoptimizer.cppm) | [1.3](https://github.com/zeux/meshoptimizer) |
| nanoflann | `nanoflann` | k-d 树：任意维度的最近邻与半径搜索，只有头文件 | [`import mcpplibs.mwrap.nanoflann;`](modules/nanoflann/src/nanoflann.cppm) | [2.1.1](https://github.com/jlblancoc/nanoflann) |
| Qhull | `qhull` | 凸包、Delaunay 三角剖分、Voronoi 图与半空间交 | [`import mcpplibs.mwrap.qhull;`](modules/qhull/src/qhull.cppm) | [2020.2](http://www.qhull.org/) |
| Recast & Detour | `recastnavigation` | 导航网格与寻路 | [`import mcpplibs.mwrap.recastnavigation;`](modules/recastnavigation/src/recastnavigation.cppm) | [1.6.0](https://github.com/recastnavigation/recastnavigation) |
| TinyGLTF | `tinygltf` | 纯 C11 实现的 glTF 2.0 读写库，支持内存池分配与严格校验 | [`import mcpplibs.mwrap.tinygltf;`](modules/tinygltf/src/tinygltf.cppm) | [3.1.0](https://github.com/syoyo/tinygltf) |

</details>

<details>
<summary>图形界面与平台 · 15</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| AccessKit | `accesskit` | 跨平台 UI 无障碍 | [`import mcpplibs.mwrap.accesskit;`](modules/accesskit/src/accesskit.cppm) | [0.23.1](https://github.com/AccessKit/accesskit-c) |
| Dear ImGui | `imgui` | 即时模式 GUI | [`import mcpplibs.mwrap.imgui;`](modules/imgui/src/imgui.cppm) | [1.92.8](https://github.com/ocornut/imgui) |
| GLFW | `glfw` | 桌面程序的窗口、输入、显示器以及 OpenGL / Vulkan 上下文管理 | [`import mcpplibs.mwrap.glfw;`](modules/glfw/src/glfw.cppm) | [3.4](https://www.glfw.org) |
| godot-cpp | `godot_cpp` | Godot GDExtension 的 C++ 绑定 | [`import mcpplibs.mwrap.godot_cpp;`](modules/godot_cpp/src/godot_cpp.cppm) | [10.0.0](https://github.com/godotengine/godot-cpp) |
| indicators | `indicators` | 终端进度条与转圈动画：单条、块状、不定长、多条并行与动态增减 | [`import mcpplibs.mwrap.indicators;`](modules/indicators/src/indicators.cppm) | [2.3](https://github.com/p-ranav/indicators) |
| libinput | `libinput` | Wayland 合成器使用的输入处理库：从 Linux evdev 设备得到指针、键盘、触摸板、触摸屏与数位板事件 | [`import mcpplibs.mwrap.libinput;`](modules/libinput/src/libinput.cppm) | [1.31.3](https://gitlab.freedesktop.org/libinput/libinput) |
| libX11 | `libx11` | X Window 系统的 C 客户端库 Xlib：窗口、事件、绘图、键盘与资源数据库 | [`import mcpplibs.mwrap.libx11;`](modules/libx11/src/libx11.cppm) | [1.8.13](https://gitlab.freedesktop.org/xorg/lib/libx11) |
| linenoise | `linenoise` | 终端程序的小型行编辑器，含历史、补全和提示（Linux 与 macOS） | [`import mcpplibs.mwrap.linenoise;`](modules/linenoise/src/linenoise.cppm) | [2.0](https://github.com/antirez/linenoise) |
| ncurses | `ncurses` | 终端界面库（窗口、颜色、按键、面板、菜单、表单） | [`import mcpplibs.mwrap.ncurses;`](modules/ncurses/src/ncurses.cppm) | [6.6](https://invisible-island.net/ncurses/) |
| Nuklear | `nuklear` | 可接任意渲染后端的 C 即时模式 GUI：窗口、控件、布局、输入、顶点输出 | [`import mcpplibs.mwrap.nuklear;`](modules/nuklear/src/nuklear.cppm) | [4.13.4](https://github.com/Immediate-Mode-UI/Nuklear) |
| SDL 3 | [`sdl3`](modules/sdl3/README.md) | 跨平台的窗口、输入、音频与图形 | [`import mcpplibs.mwrap.sdl3;`](https://github.com/mcpplibs/sdl3-m) | [3.4.18](https://github.com/libsdl-org/SDL) |
| Slint | [`slint`](modules/slint/README.md) | 声明式原生 GUI 工具包 | [`import mcpplibs.mwrap.slint;`](https://github.com/mcpplibs/slint-m) | [1.19.0](https://github.com/slint-ui/slint) |
| tinyfiledialogs | `tinyfiledialogs` | 一个 C 文件实现的原生消息框、输入框、文件与颜色选择对话框 | [`import mcpplibs.mwrap.tinyfiledialogs;`](modules/tinyfiledialogs/src/tinyfiledialogs.cppm) | [3.22.2](https://sourceforge.net/projects/tinyfiledialogs/) |
| XCB | `xcb` | X11 协议的 C 绑定：异步请求、应答、事件与错误 | [`import mcpplibs.mwrap.xcb;`](modules/xcb/src/xcb.cppm) | [1.17.0](https://xcb.freedesktop.org) |
| Yoga | `yoga` | Flexbox 布局引擎：为盒子树计算尺寸与位置 | [`import mcpplibs.mwrap.yoga;`](modules/yoga/src/yoga.cppm) | [3.2.1](https://www.yogalayout.dev) |

</details>

<details>
<summary>图像 · 20</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| Basis Universal | `basis_universal` | 超压缩 GPU 纹理（KTX2、.basis） | [`import mcpplibs.mwrap.basis_universal;`](modules/basis_universal/src/basis_universal.cppm) | [2.50](https://github.com/BinomialLLC/basis_universal) |
| GIFLIB | `giflib` | GIF 图像：解码与编码、动画与图形控制块 | [`import mcpplibs.mwrap.giflib;`](modules/giflib/src/giflib.cppm) | [5.2.2](https://giflib.sourceforge.net/) |
| Leptonica | `leptonica` | 图像处理与图像分析：形态学、缩放、旋转、连通域与图像读写 | [`import mcpplibs.mwrap.leptonica;`](modules/leptonica/src/leptonica.cppm) | [1.87.0](http://leptonica.org) |
| libavif | `libavif` | AVIF 图像读写库(经 dav1d 解码) | [`import mcpplibs.mwrap.libavif;`](modules/libavif/src/libavif.cppm) | [1.4.2](https://github.com/AOMediaCodec/libavif) |
| libexif | `libexif` | 读取、编辑和保存 JPEG 图片的 EXIF 数据，含相机厂商注释 | [`import mcpplibs.mwrap.libexif;`](modules/libexif/src/libexif.cppm) | [0.6.26](https://libexif.github.io) |
| libjpeg-turbo | [`libjpeg_turbo`](modules/libjpeg_turbo/README.md) | SIMD 加速的 JPEG 编解码 | [`import mcpplibs.mwrap.libjpeg_turbo;`](https://github.com/mcpplibs/libjpeg-turbo-m) | [3.2.1](https://github.com/libjpeg-turbo/libjpeg-turbo) |
| libpng | `libpng` | 读写 PNG 图像 | [`import mcpplibs.mwrap.libpng;`](modules/libpng/src/libpng.cppm) | [1.6.43](https://github.com/pnggroup/libpng) |
| libqrencode | `libqrencode` | 二维码（QR Code 与 Micro QR Code）编码库：把文本或字节编成模块矩阵（LGPL） | [`import mcpplibs.mwrap.libqrencode;`](modules/libqrencode/src/libqrencode.cppm) | [4.1.1](https://fukuchi.org/works/qrencode/) |
| libspng | `libspng` | 基于 zlib 的简洁现代 PNG 编解码 C 库 | [`import mcpplibs.mwrap.libspng;`](modules/libspng/src/libspng.cppm) | [0.7.4](https://github.com/randy408/libspng) |
| LibTIFF | `libtiff` | 读写 TIFF 与 BigTIFF 图像，支持 Deflate、LZW、LZMA、Zstandard、WebP 和传真编码 | [`import mcpplibs.mwrap.libtiff;`](modules/libtiff/src/libtiff.cppm) | [4.7.2](https://libtiff.gitlab.io/libtiff/) |
| libwebp | `libwebp` | WebP 图像编解码 | [`import mcpplibs.mwrap.libwebp;`](modules/libwebp/src/libwebp.cppm) | [1.5.0](https://github.com/webmproject/libwebp) |
| Little CMS | `lcms2` | Little CMS：ICC 色彩配置文件与色彩空间转换，含插件接口 | [`import mcpplibs.mwrap.lcms2;`](modules/lcms2/src/lcms2.cppm) | [2.20](https://www.littlecms.com/) |
| LodePNG | `lodepng` | 零依赖 PNG 图像编解码库（同时提供 C 与 C++ 接口） | [`import mcpplibs.mwrap.lodepng;`](modules/lodepng/src/lodepng.cppm) | [2026.12.9](https://github.com/lvandeve/lodepng) |
| NanoSVG | `nanosvg` | 轻量级单头文件 C SVG 解析与光栅化库，将路径展开为三次贝塞尔曲线并支持 RGBA 渲染 | [`import mcpplibs.mwrap.nanosvg;`](modules/nanosvg/src/nanosvg.cppm) | [2026.07.09](https://github.com/memononen/nanosvg) |
| OpenJPEG | `openjpeg` | JPEG 2000 编解码：J2K 码流与 JP2 文件 | [`import mcpplibs.mwrap.openjpeg;`](modules/openjpeg/src/openjpeg.cppm) | [2.5.4](https://www.openjpeg.org) |
| pixman | `pixman` | 底层像素处理库：合成、像素格式、区域运算、几何变换、梯形与字形 | [`import mcpplibs.mwrap.pixman;`](modules/pixman/src/pixman.cppm) | [0.46.4](https://www.pixman.org) |
| QOI | `qoi` | QOI 无损图像编解码单头文件 C 库（快速、简洁的 RGB/RGBA 格式） | [`import mcpplibs.mwrap.qoi;`](modules/qoi/src/qoi.cppm) | [2026.9.27](https://github.com/phoboslab/qoi) |
| stb | `stb` | 单头文件库:图像读写、字体、Vorbis、DXT、矩形打包、柏林噪声 | [`import mcpplibs.mwrap.stb;`](modules/stb/src/stb.cppm) | [2026.12.11](https://github.com/nothings/stb) |
| Wuffs | `wuffs` | 内存安全的图像与压缩数据解码器 | [`import mcpplibs.mwrap.wuffs;`](modules/wuffs/src/wuffs.cppm) | [0.3.6](https://github.com/google/wuffs) |
| ZXing-C++ | `zxing_cpp` | ZXing-C++：一维、二维条码的识别与生成（QR、Data Matrix、Aztec、PDF417、EAN、Code 128 等） | [`import mcpplibs.mwrap.zxing_cpp;`](modules/zxing_cpp/src/zxing_cpp.cppm) | [3.1.1](https://github.com/zxing-cpp/zxing-cpp) |

</details>

<details>
<summary>大模型基础设施 · 1</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| llama.cpp | [`llamacpp`](modules/llamacpp/README.md) | C/C++ 大语言模型推理 | [`import mcpplibs.mwrap.llamacpp;`](https://github.com/mcpplibs/llama.cpp-m) | [b10069](https://github.com/ggml-org/llama.cpp) |

</details>

<details>
<summary>日志、测试与开发工具 · 9</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| backward-cpp | `backward` | C++ 调用栈回溯与打印，可手动调用或在崩溃时输出 | [`import mcpplibs.mwrap.backward;`](modules/backward/src/backward.cppm) | [1.6](https://github.com/bombela/backward-cpp) |
| Capstone | `capstone` | 反汇编框架，支持 x86、ARM、ARM64、RISC-V、MIPS、PowerPC 等多种架构 | [`import mcpplibs.mwrap.capstone;`](modules/capstone/src/capstone.cppm) | [5.0.9](https://www.capstone-engine.org) |
| cxxopts | `cxxopts` | 命令行参数解析：带类型的取值、默认值与自动生成的帮助，只有头文件 | [`import mcpplibs.mwrap.cxxopts;`](modules/cxxopts/src/cxxopts.cppm) | [3.3.1](https://github.com/jarro2783/cxxopts) |
| Google Benchmark | `benchmark` | 微基准测试：注册宏、夹具、计数器、复杂度拟合与报告器 | [`import mcpplibs.mwrap.benchmark;`](modules/benchmark/src/benchmark.cppm) | [1.10.0](https://github.com/google/benchmark) |
| libgit2 | `libgit2` | 作为库的 Git：克隆、获取、检出、读写仓库，机器上不需要 git | [`import mcpplibs.mwrap.libgit2;`](modules/libgit2/src/libgit2.cppm) | [1.9.7](https://libgit2.org) |
| spdlog | `spdlog` | 快速、支持异步与可移植 sink 的 C++ 日志库 | [`import mcpplibs.mwrap.spdlog;`](modules/spdlog/src/spdlog.cppm) | [1.17.0](https://github.com/gabime/spdlog) |
| TinyCC (libtcc) | `tinycc` | Tiny C Compiler 库：运行时把 C 源码编译为内存中的机器码（仅 Linux） | [`import mcpplibs.mwrap.tinycc;`](modules/tinycc/src/tinycc.cppm) | [2026.12.18](https://bellard.org/tcc/) |
| Tracy | `tracy` | Tracy 帧剖析器客户端:区段、帧、曲线、消息与锁跟踪,未启用时无任何动作 | [`import mcpplibs.mwrap.tracy;`](modules/tracy/src/tracy.cppm) | [0.15.1](https://github.com/wolfpld/tracy) |
| tree-sitter | `tree_sitter` | 增量语法解析库：随文本编辑更新语法树，并支持在树上做模式查询 | [`import mcpplibs.mwrap.tree_sitter;`](modules/tree_sitter/src/tree_sitter.cppm) | [0.27.3](https://tree-sitter.github.io) |

</details>

<details>
<summary>机器学习运行时 · 1</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| ONNX Runtime | [`onnxruntime`](modules/onnxruntime/README.md) | ONNX 模型推理 | [`import mcpplibs.mwrap.onnxruntime;`](https://github.com/mcpplibs/onnxruntime-m) | [1.25.1](https://github.com/microsoft/onnxruntime) |

</details>

<details>
<summary>数学与数值 · 12</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| Eigen | `eigen` | 纯头文件 C++ 稠密线性代数模板库（<Eigen/Dense>） | [`import mcpplibs.mwrap.eigen;`](modules/eigen/src/eigen.cppm) | [5.0.1](https://gitlab.com/libeigen/eigen) |
| FastNoise Lite | `fastnoiselite` | 单头文件的 C++ 噪声生成：OpenSimplex2、细胞、Perlin、值噪声，分形与域扭曲 | [`import mcpplibs.mwrap.fastnoiselite;`](modules/fastnoiselite/src/fastnoiselite.cppm) | [1.1.1](https://github.com/Auburn/FastNoiseLite) |
| GMP | `gmp` | 任意精度的整数、有理数与浮点数运算 | [`import mcpplibs.mwrap.gmp;`](modules/gmp/src/gmp.cppm) | [6.3.0](https://gmplib.org) |
| kissfft | `kissfft` | 轻量级 BSD 协议快速傅里叶变换（FFT）库，支持复数、实数与多维变换 | [`import mcpplibs.mwrap.kissfft;`](modules/kissfft/src/kissfft.cppm) | [131.2.0](https://github.com/mborgerding/kissfft) |
| mpdecimal | `mpdecimal` | 正确舍入的任意精度十进制运算（libmpdec） | [`import mcpplibs.mwrap.mpdecimal;`](modules/mpdecimal/src/mpdecimal.cppm) | [4.0.1](https://www.bytereef.org/mpdecimal/) |
| MPFR | `mpfr` | 任意精度、正确舍入的浮点运算（基于 GMP） | [`import mcpplibs.mwrap.mpfr;`](modules/mpfr/src/mpfr.cppm) | [4.2.2](https://www.mpfr.org) |
| NLopt | `nlopt` | 非线性优化：局部与全局、有导数与无导数算法（NLopt） | [`import mcpplibs.mwrap.nlopt;`](modules/nlopt/src/nlopt.cppm) | [2.11.0](https://nlopt.readthedocs.io/) |
| OpenBLAS | `openblas` | BLAS 线性代数库：向量、矩阵向量与矩阵乘法，提供 CBLAS 与 Fortran 两套接口 | [`import mcpplibs.mwrap.openblas;`](modules/openblas/src/openblas.cppm) | [0.3.33](http://www.openmathlib.org/OpenBLAS/) |
| OSQP | `osqp` | 基于算子分裂的凸二次规划求解器（OSQP） | [`import mcpplibs.mwrap.osqp;`](modules/osqp/src/osqp.cppm) | [1.0.0](https://osqp.org/) |
| pocketfft | `pocketfft` | 任意长度、任意维度的 FFT、DCT、DST 与 Hartley 变换，只有头文件；各平台结果逐位相同 | [`import mcpplibs.mwrap.pocketfft;`](modules/pocketfft/src/pocketfft.cppm) | [2026.12.01](https://github.com/mreineck/pocketfft) |
| xsimd | `xsimd` | 跨 SSE、AVX、NEON 等指令集的 SIMD 批量类型：算术、数学函数、运行时分派 | [`import mcpplibs.mwrap.xsimd;`](modules/xsimd/src/xsimd.cppm) | [14.3.0](https://github.com/xtensor-stack/xsimd) |
| xtensor | `xtensor` | NumPy 风格的多维数组：广播、视图、惰性表达式与归约 | [`import mcpplibs.mwrap.xtensor;`](modules/xtensor/src/xtensor.cppm) | [0.28.0](https://github.com/xtensor-stack/xtensor) |

</details>

<details>
<summary>内存与并发 · 7</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| Boehm GC | `bdwgc` | Boehm-Demers-Weiser 保守式垃圾回收器，含终结器、类型化分配和 cord 字符串 | [`import mcpplibs.mwrap.bdwgc;`](modules/bdwgc/src/bdwgc.cppm) | [8.2.12](https://github.com/bdwgc/bdwgc) |
| enkiTS | `enkits` | 轻量任务调度器：并行循环与任务依赖图，带 C 接口 | [`import mcpplibs.mwrap.enkits;`](modules/enkits/src/enkits.cppm) | [1.12](https://github.com/dougbinks/enkiTS) |
| jemalloc | `jemalloc` | 与 malloc 并存的通用内存分配器（je_ 前缀） | [`import mcpplibs.mwrap.jemalloc;`](modules/jemalloc/src/jemalloc.cppm) | [5.4.0](https://jemalloc.net) |
| mimalloc | `mimalloc` | 紧凑高效的通用内存分配器 | [`import mcpplibs.mwrap.mimalloc;`](modules/mimalloc/src/mimalloc.cppm) | [3.6.1](https://github.com/microsoft/mimalloc) |
| moodycamel::ConcurrentQueue | `concurrentqueue` | 快速的无锁多生产者多消费者队列 | [`import mcpplibs.mwrap.concurrentqueue;`](modules/concurrentqueue/src/concurrentqueue.cppm) | [1.0.5](https://github.com/cameron314/concurrentqueue) |
| readerwriterqueue | `readerwriterqueue` | 高性能纯头文件 C++ 单生产者单消费者无锁队列 | [`import mcpplibs.mwrap.readerwriterqueue;`](modules/readerwriterqueue/src/readerwriterqueue.cppm) | [1.0.7](https://github.com/cameron314/readerwriterqueue) |
| rpmalloc | `rpmalloc` | 跨平台无锁线程缓存 16 字节对齐内存分配器 | [`import mcpplibs.mwrap.rpmalloc;`](modules/rpmalloc/src/rpmalloc.cppm) | [2.0.1](https://github.com/mjansson/rpmalloc) |

</details>

<details>
<summary>网络 · 32</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| c-ares | `c_ares` | 异步 DNS 解析库:查询、DNS 报文的解析与构造、getaddrinfo | [`import mcpplibs.mwrap.c_ares;`](modules/c_ares/src/c_ares.cppm) | [1.34.9](https://github.com/c-ares/c-ares) |
| CivetWeb | `civetweb` | 可嵌入的 HTTP 服务端与客户端（含 WebSocket），给程序内置网页接口 | [`import mcpplibs.mwrap.civetweb;`](modules/civetweb/src/civetweb.cppm) | [1.16](https://github.com/civetweb/civetweb) |
| Eclipse Paho MQTT C | `paho_mqtt_c` | MQTT 3.1、3.1.1 与 5 客户端（异步或经典接口），支持 TLS 与 WebSocket | [`import mcpplibs.mwrap.paho_mqtt_c;`](modules/paho_mqtt_c/src/paho_mqtt_c.cppm) | [1.3.17](https://github.com/eclipse-paho/paho.mqtt.c) |
| ENet | `enet` | UDP 之上的可靠与不可靠数据包传输，面向游戏等实时程序 | [`import mcpplibs.mwrap.enet;`](modules/enet/src/enet.cppm) | [1.3.18](http://enet.bespin.org) |
| KCP | `kcp` | KCP 可靠传输协议：跑在 UDP 之上，用带宽换更低的延迟 | [`import mcpplibs.mwrap.kcp;`](modules/kcp/src/kcp.cppm) | [2.1.1](https://github.com/skywind3000/kcp) |
| libcoap | `libcoap` | CoAP（RFC 7252）客户端与服务端：资源、观察、分块传输、OSCORE、TCP 与 WebSocket | [`import mcpplibs.mwrap.libcoap;`](modules/libcoap/src/libcoap.cppm) | [4.3.5b](https://libcoap.net) |
| libcurl | `curl` | HTTP、HTTPS、FTP 等 URL 协议的数据传输 | [`import mcpplibs.mwrap.curl;`](modules/curl/src/curl.cppm) | [8.21.0](https://curl.se/libcurl/) |
| libevent | `libevent` | 事件循环库：定时器、信号、缓冲套接字、HTTP 服务端与客户端、DNS | [`import mcpplibs.mwrap.libevent;`](modules/libevent/src/libevent.cppm) | [2.1.13](https://libevent.org) |
| libidn2 | `libidn2` | 国际化域名：IDNA2008 与 UTS #46 映射、Punycode | [`import mcpplibs.mwrap.libidn2;`](modules/libidn2/src/libidn2.cppm) | [2.3.8](https://gitlab.com/libidn/libidn2) |
| libmodbus | `libmodbus` | Modbus 协议库：TCP 与 RTU 串口，客户端与服务端 | [`import mcpplibs.mwrap.libmodbus;`](modules/libmodbus/src/libmodbus.cppm) | [3.2.0](https://libmodbus.org) |
| libnl | `libnl` | Linux netlink：套接字与消息、网络接口、地址、路由、流量控制、generic netlink、netfilter、套接字诊断与 XFRM（仅 Linux，LGPL-2.1） | [`import mcpplibs.mwrap.libnl;`](modules/libnl/src/libnl.cppm) | [3.12.0](https://github.com/thom311/libnl) |
| libpcap | `libpcap` | 抓包库：实时抓包、BPF 过滤器编译、捕获文件读写，tcpdump 的基础 | [`import mcpplibs.mwrap.libpcap;`](modules/libpcap/src/libpcap.cppm) | [1.11.1](https://www.tcpdump.org) |
| librdkafka | `librdkafka` | Apache Kafka 客户端：生产者、消费者、管理接口与进程内模拟集群；TLS 作为子特性 | [`import mcpplibs.mwrap.librdkafka;`](modules/librdkafka/src/librdkafka.cppm) | [2.16.0](https://github.com/confluentinc/librdkafka) |
| libSRTP | `libsrtp` | SRTP 与 SRTCP，RTP 媒体加密；OpenSSL 或 mbedTLS 作为子特性 | [`import mcpplibs.mwrap.libsrtp;`](modules/libsrtp/src/libsrtp.cppm) | [2.8.3](https://github.com/cisco/libsrtp) |
| libssh | `libssh` | SSH 客户端与服务端库（含 SFTP），使用集合中的 OpenSSL | [`import mcpplibs.mwrap.libssh;`](modules/libssh/src/libssh.cppm) | [0.12.2](https://www.libssh.org) |
| libssh2 | `libssh2` | 基于 mbedTLS 与 zlib 的纯 C SSH2 客户端库（支持会话、通道、SFTP/SCP 与 known_hosts） | [`import mcpplibs.mwrap.libssh2;`](modules/libssh2/src/libssh2.cppm) | [1.11.1](https://github.com/libssh2/libssh2) |
| libuv | `libuv` | 跨平台异步 I/O 库，提供事件循环、TCP/UDP/管道网络、文件系统与线程池 | [`import mcpplibs.mwrap.libuv;`](modules/libuv/src/libuv.cppm) | [1.53.0](https://github.com/libuv/libuv) |
| libwebsockets | `libwebsockets` | HTTP/1.1、HTTP/2 与 WebSocket 的客户端和服务端；TLS 作为子特性 | [`import mcpplibs.mwrap.libwebsockets;`](modules/libwebsockets/src/libwebsockets.cppm) | [5.1.0](https://libwebsockets.org) |
| llhttp | `llhttp` | Node.js 的 HTTP/1.1 解析器：请求、响应、分块正文与协议升级，经回调给出 | [`import mcpplibs.mwrap.llhttp;`](modules/llhttp/src/llhttp.cppm) | [9.5.0](https://github.com/nodejs/llhttp) |
| MiniUPnPc | `miniupnpc` | 家用路由器的 UPnP 客户端：发现网关、读取外网地址、添加端口映射 | [`import mcpplibs.mwrap.miniupnpc;`](modules/miniupnpc/src/miniupnpc.cppm) | [2.3.5](https://miniupnp.tuxfamily.org) |
| nats.c | `nats_c` | NATS 消息系统的官方 C 客户端，含 JetStream | [`import mcpplibs.mwrap.nats_c;`](modules/nats_c/src/nats_c.cppm) | [3.15.0](https://github.com/nats-io/nats.c) |
| nghttp2 | `nghttp2` | 纯 C HTTP/2 帧协议、会话状态机与 HPACK 头部压缩库 | [`import mcpplibs.mwrap.nghttp2;`](modules/nghttp2/src/nghttp2.cppm) | [1.71.0](https://github.com/nghttp2/nghttp2) |
| nghttp3 | `nghttp3` | HTTP/3 与 QPACK（RFC 9114、RFC 9204），可搭配任意 QUIC 传输层 | [`import mcpplibs.mwrap.nghttp3;`](modules/nghttp3/src/nghttp3.cppm) | [1.19.0](https://nghttp2.org/nghttp3/) |
| ngtcp2 | `ngtcp2` | QUIC 传输协议（RFC 9000），附 OpenSSL 的 TLS 辅助库 | [`import mcpplibs.mwrap.ngtcp2;`](modules/ngtcp2/src/ngtcp2.cppm) | [1.26.0](https://github.com/ngtcp2/ngtcp2) |
| NNG | `nng` | NNG：发布订阅、请求应答等可扩展性协议，以及 HTTP 与 WebSocket | [`import mcpplibs.mwrap.nng;`](modules/nng/src/nng.cppm) | [2.1.0](https://nng.nanomsg.org) |
| open62541 | `open62541` | 用于工业通信的 OPC UA 客户端与服务器 | [`import mcpplibs.mwrap.open62541;`](modules/open62541/src/open62541.cppm) | [1.5.11](https://www.open62541.org) |
| OpenLDAP | `openldap` | x | [`import mcpplibs.mwrap.openldap;`](modules/openldap/src/openldap.cppm) | [2.6.16](https://www.openldap.org) |
| rabbitmq-c | `rabbitmq_c` | RabbitMQ 的 AMQP 0-9-1 客户端：连接、信道、发布与消费；TLS 作为子特性 | [`import mcpplibs.mwrap.rabbitmq_c;`](modules/rabbitmq_c/src/rabbitmq_c.cppm) | [0.18.2](https://github.com/alanxz/rabbitmq-c) |
| Trantor | `trantor` | 基于事件循环的非阻塞 TCP 网络库，含定时器、异步日志与哈希算法（Drogon 的底层库）；TLS 为子 feature | [`import mcpplibs.mwrap.trantor;`](modules/trantor/src/trantor.cppm) | [1.5.29](https://github.com/an-tao/trantor) |
| uSockets | `usockets` | uSockets：基于 libuv 的事件循环、定时器与 TCP/UDP 套接字，uWebSockets 的底层 | [`import mcpplibs.mwrap.usockets;`](modules/usockets/src/usockets.cppm) | [0.8.8](https://github.com/uNetworking/uSockets) |
| uWebSockets | `uwebsockets` | uWebSockets：带 URL 路由与 permessage-deflate 的 HTTP / WebSocket 服务端，基于 uSockets | [`import mcpplibs.mwrap.uwebsockets;`](modules/uwebsockets/src/uwebsockets.cppm) | [20.79.0](https://github.com/uNetworking/uWebSockets) |
| wslay | `wslay` | WebSocket（RFC 6455）的帧与事件，收发交给回调 | [`import mcpplibs.mwrap.wslay;`](modules/wslay/src/wslay.cppm) | [1.1.1](https://github.com/tatsuhiro-t/wslay) |

</details>

<details>
<summary>解析与数据格式 · 25</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| Ada | `ada` | 符合 WHATWG 标准的 URL 解析器，含查询参数与 URLPattern | [`import mcpplibs.mwrap.ada;`](modules/ada/src/ada.cppm) | [4.1.1](https://www.ada-url.com) |
| cereal | `cereal` | 序列化库：二进制、可移植二进制、JSON、XML 归档，支持标准库类型与多态指针 | [`import mcpplibs.mwrap.cereal;`](modules/cereal/src/cereal.cppm) | [2026.03.11](https://uscilab.github.io/cereal/) |
| cJSON | `cjson` | 超轻量的 JSON 解析与输出 | [`import mcpplibs.mwrap.cjson;`](modules/cjson/src/cjson.cppm) | [1.7.19](https://github.com/DaveGamble/cJSON) |
| Expat | `expat` | 高性能流式 XML 1.0 解析 C 库 | [`import mcpplibs.mwrap.expat;`](modules/expat/src/expat.cppm) | [2.7.1](https://github.com/libexpat/libexpat) |
| gumbo-parser | `gumbo` | 纯 C99 HTML5 解析库（Google gumbo-parser，上游归档于 0.10.1） | [`import mcpplibs.mwrap.gumbo;`](modules/gumbo/src/gumbo.cppm) | [0.10.1](https://github.com/google/gumbo-parser) |
| inih | `inih` | inih 小型 INI 解析器：对文件、FILE 或字符串里的每个键值调用一次回调 | [`import mcpplibs.mwrap.inih;`](modules/inih/src/inih.cppm) | [63](https://github.com/benhoyt/inih) |
| jq | `jq` | libjq：在程序里执行 jq 的 JSON 查询与变换 | [`import mcpplibs.mwrap.jq;`](modules/jq/src/jq.cppm) | [1.8.2](https://jqlang.org) |
| JsonCpp | `jsoncpp` | 经典的 C++ JSON 解析、DOM 值模型与写出库 | [`import mcpplibs.mwrap.jsoncpp;`](modules/jsoncpp/src/jsoncpp.cppm) | [1.9.8](https://github.com/open-source-parsers/jsoncpp) |
| lexbor | `lexbor` | HTML5 解析器：DOM、CSS 解析与选择器、URL 与字符编码 | [`import mcpplibs.mwrap.lexbor;`](modules/lexbor/src/lexbor.cppm) | [3.0.1](https://lexbor.com) |
| libconfig | `libconfig` | 结构化配置文件的读取、修改与写出 | [`import mcpplibs.mwrap.libconfig;`](modules/libconfig/src/libconfig.cppm) | [1.8.3](https://hyperrealm.github.io/libconfig/) |
| libelf | `libelf` | ELF 文件：读取、生成与修改目标文件、可执行文件、静态库及其节与符号（elfutils 的 libelf，仅 Linux） | [`import mcpplibs.mwrap.libelf;`](modules/libelf/src/libelf.cppm) | [0.197](https://sourceware.org/elfutils/) |
| libHaru | `libharu` | 生成 PDF 文件：文字、矢量图形、图像、字体、批注、大纲与加密 | [`import mcpplibs.mwrap.libharu;`](modules/libharu/src/libharu.cppm) | [2.4.6](http://libharu.org/) |
| libpg_query | `libpg_query` | PostgreSQL 解析器：SQL 语法树、归一化、指纹、语句切分与反解析 | [`import mcpplibs.mwrap.libpg_query;`](modules/libpg_query/src/libpg_query.cppm) | [18.1.0](https://github.com/pganalyze/libpg_query) |
| libxml2 | `libxml2` | XML 与 HTML 解析，树、SAX 和 reader 接口，XPath、XInclude、C14N 和模式校验 | [`import mcpplibs.mwrap.libxml2;`](modules/libxml2/src/libxml2.cppm) | [2.15.4](https://gitlab.gnome.org/GNOME/libxml2) |
| libxslt | `libxslt` | 基于 libxml2 的 XSLT 1.0 变换与 EXSLT 扩展函数 | [`import mcpplibs.mwrap.libxslt;`](modules/libxslt/src/libxslt.cppm) | [1.1.45](https://gitlab.gnome.org/GNOME/libxslt) |
| libyaml | `libyaml` | 纯 C YAML 1.1 解析与生成库（支持事件流与文档树 API） | [`import mcpplibs.mwrap.libyaml;`](modules/libyaml/src/libyaml.cppm) | [0.2.7](https://github.com/yaml/libyaml) |
| MD4C | `md4c` | CommonMark 与 GFM Markdown 解析 | [`import mcpplibs.mwrap.md4c;`](modules/md4c/src/md4c.cppm) | [0.5.3](https://github.com/mity/md4c) |
| PEGTL | `pegtl` | 用 C++ 类型写解析表达式文法（PEG）：规则、动作、控制、错误信息、解析树 | [`import mcpplibs.mwrap.pegtl;`](modules/pegtl/src/pegtl.cppm) | [4.0.2](https://github.com/taocpp/PEGTL) |
| pugixml | `pugixml` | XML：DOM 的解析与写出，带 XPath 1.0 | [`import mcpplibs.mwrap.pugixml;`](modules/pugixml/src/pugixml.cppm) | [1.16](https://github.com/zeux/pugixml) |
| qpdf | `qpdf` | 读取、变换、加密与重写 PDF 文件（不做渲染） | [`import mcpplibs.mwrap.qpdf;`](modules/qpdf/src/qpdf.cppm) | [12.4.4](https://github.com/qpdf/qpdf) |
| simdjson | `simdjson` | SIMD 加速的高性能 C++ JSON 解析库，提供 DOM 与 On-Demand API | [`import mcpplibs.mwrap.simdjson;`](modules/simdjson/src/simdjson.cppm) | [5.3.0](https://github.com/simdjson/simdjson) |
| TinyXML-2 | `tinyxml2` | 小型 DOM 风格的 XML 解析与输出库 | [`import mcpplibs.mwrap.tinyxml2;`](modules/tinyxml2/src/tinyxml2.cppm) | [11.0.0](https://github.com/leethomason/tinyxml2) |
| uriparser | `uriparser` | uriparser：严格按 RFC 3986 解析、解析相对引用、规范化 URI 与处理查询串 | [`import mcpplibs.mwrap.uriparser;`](modules/uriparser/src/uriparser.cppm) | [1.0.3](https://uriparser.github.io/) |
| yaml-cpp | `yaml_cpp` | C++ YAML 1.2 解析、生成与事件流 API 库 | [`import mcpplibs.mwrap.yaml_cpp;`](modules/yaml_cpp/src/yaml_cpp.cppm) | [0.9.0](https://github.com/jbeder/yaml-cpp) |
| yyjson | `yyjson` | 高性能 ANSI C JSON 解析与写出库，支持 JSON Pointer 与 Merge Patch | [`import mcpplibs.mwrap.yyjson;`](modules/yyjson/src/yyjson.cppm) | [0.13.0](https://github.com/ibireme/yyjson) |

</details>

<details>
<summary>脚本与语言绑定 · 7</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| libffi | `libffi` | 外部函数接口：按运行时描述的签名调用函数或生成可调用的函数 | [`import mcpplibs.mwrap.libffi;`](modules/libffi/src/libffi.cppm) | [3.4.8](https://sourceware.org/libffi/) |
| Lua | `lua` | 可嵌入的 Lua 语言 | [`import mcpplibs.mwrap.lua;`](modules/lua/src/lua.cppm) | [5.4.7](https://www.lua.org/) |
| nanobind | [`nanobind`](modules/nanobind/README.md) | 小巧高效的 C++ Python 绑定 | [`import mcpplibs.mwrap.nanobind;`](https://github.com/mcpplibs/nanobind-m) | [3.1.0](https://github.com/wjakob/nanobind) |
| PocketPy | `pocketpy` | 轻量的可嵌入 Python 解释器 | [`import mcpplibs.mwrap.pocketpy;`](modules/pocketpy/src/pocketpy.cppm) | [2.2.0](https://github.com/pocketpy/pocketpy) |
| QuickJS-ng | `quickjs_ng` | 小巧的可嵌入 JavaScript 引擎 | [`import mcpplibs.mwrap.quickjs_ng;`](modules/quickjs_ng/src/quickjs_ng.cppm) | [0.17.0](https://github.com/quickjs-ng/quickjs) |
| sol2 | `sol2` | Lua 的 C++ 绑定：状态机、表、函数、用户类型、容器与协程 | [`import mcpplibs.mwrap.sol2;`](modules/sol2/src/sol2.cppm) | [2025.03.08](https://github.com/ThePhD/sol2) |
| WebAssembly Micro Runtime | `wamr` | 小型 WebAssembly 运行时：解释器、WASI、wasm C API（仅 Linux） | [`import mcpplibs.mwrap.wamr;`](modules/wamr/src/wamr.cppm) | [2.4.5](https://github.com/bytecodealliance/wasm-micro-runtime) |

</details>

<details>
<summary>序列化与 RPC · 6</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| FlatBuffers | `flatbuffers` | Google FlatBuffers 零拷贝序列化纯头文件 C++ 运行时（不含 flatc 编译器） | [`import mcpplibs.mwrap.flatbuffers;`](modules/flatbuffers/src/flatbuffers.cppm) | [26.12.11](https://github.com/google/flatbuffers) |
| Glaze | `glaze` | 高性能 C++23 序列化、反射与 RPC 库（JSON、BEVE、CBOR、MessagePack、TOML、YAML） | [`import mcpplibs.mwrap.glaze;`](modules/glaze/src/glaze.cppm) | [9.1.0](https://github.com/stephenberry/glaze) |
| gRPC | [`grpc`](modules/grpc/README.md) | 基于 HTTP/2 与 Protocol Buffers 的 RPC | [`import mcpplibs.mwrap.grpc;`](https://github.com/mcpplibs/grpc-m) | [1.83.0](https://github.com/grpc/grpc) |
| libcbor | `libcbor` | libcbor：CBOR（RFC 8949）数据项的构造、序列化、解码与流式解析 | [`import mcpplibs.mwrap.libcbor;`](modules/libcbor/src/libcbor.cppm) | [0.15.2](https://github.com/PJK/libcbor) |
| nanopb | `nanopb` | nanopb：静态内存的 C 语言 Protocol Buffers 运行时，负责消息的编码与解码 | [`import mcpplibs.mwrap.nanopb;`](modules/nanopb/src/nanopb.cppm) | [0.4.9.3](https://jpa.kapsi.fi/nanopb/) |
| Protocol Buffers | [`protobuf`](modules/protobuf/README.md) | Protocol Buffers 序列化 | [`import mcpplibs.mwrap.protobuf;`](https://github.com/mcpplibs/protobuf-m) | [35.1](https://github.com/protocolbuffers/protobuf) |

</details>

<details>
<summary>系统与设备 · 13</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| AsmJit | `asmjit` | 运行时生成 x86、x86_64 与 AArch64 机器码,含带寄存器分配的编译器 | [`import mcpplibs.mwrap.asmjit;`](modules/asmjit/src/asmjit.cppm) | [2026.11.25](https://asmjit.com) |
| cpu_features | `cpu_features` | Google 的运行时 CPU 特性检测：x86、ARM 等架构的指令集与缓存信息 | [`import mcpplibs.mwrap.cpu_features;`](modules/cpu_features/src/cpu_features.cppm) | [0.11.0](https://github.com/google/cpu_features) |
| hwloc | `hwloc` | 机器硬件拓扑：处理器封装、核心、缓存、NUMA 节点与设备，以及绑定 | [`import mcpplibs.mwrap.hwloc;`](modules/hwloc/src/hwloc.cppm) | [2.16.0](https://www.open-mpi.org/projects/hwloc/) |
| libbpf | `libbpf` | 加载与管理 eBPF 程序：bpf 系统调用、ELF 对象、BTF 与环形缓冲区（LGPL-2.1 或 BSD-2） | [`import mcpplibs.mwrap.libbpf;`](modules/libbpf/src/libbpf.cppm) | [1.8.0](https://github.com/libbpf/libbpf) |
| libfuse | `libfuse` | 用户态文件系统（FUSE）：高层、底层与 CUSE 接口（LGPL-2.1） | [`import mcpplibs.mwrap.libfuse;`](modules/libfuse/src/libfuse.cppm) | [3.18.3](https://github.com/libfuse/libfuse) |
| libmagic | `libmagic` | 按内容识别文件类型，附带 file(1) 的 magic 数据库 | [`import mcpplibs.mwrap.libmagic;`](modules/libmagic/src/libmagic.cppm) | [5.48](https://www.darwinsys.com/file/) |
| libserialport | `libserialport` | 串口库：枚举端口（含 USB 信息）、配置、阻塞与事件驱动读写 | [`import mcpplibs.mwrap.libserialport;`](modules/libserialport/src/libserialport.cppm) | [0.1.2](https://sigrok.org/wiki/Libserialport) |
| libsystemd | `libsystemd` | systemd 客户端库：服务就绪通知、journal、sd-bus、sd-event、设备与 ID | [`import mcpplibs.mwrap.libsystemd;`](modules/libsystemd/src/libsystemd.cppm) | [262.2](https://systemd.io) |
| libunwind | `libunwind` | 调用栈回溯库：本进程、其他进程（ptrace）或 core 文件，可取函数名 | [`import mcpplibs.mwrap.libunwind;`](modules/libunwind/src/libunwind.cppm) | [1.8.3](https://www.nongnu.org/libunwind/) |
| littlefs | `littlefs` | 面向 flash 的掉电安全小型文件系统，运行在程序提供的块设备之上 | [`import mcpplibs.mwrap.littlefs;`](modules/littlefs/src/littlefs.cppm) | [2.11.3](https://github.com/littlefs-project/littlefs) |
| MinHook | `minhook` | Windows x86/x86_64 的 API 挂钩：改道一个函数并仍可调用原函数 | [`import mcpplibs.mwrap.minhook;`](modules/minhook/src/minhook.cppm) | [1.3.4](https://github.com/TsudaKageyu/minhook) |
| mio | `mio` | 内存映射文件读写：只读和可写的文件映射 | [`import mcpplibs.mwrap.mio;`](modules/mio/src/mio.cppm) | [2023.3.3](https://github.com/vimpunk/mio) |
| reproc | `reproc` | 启动子进程、写入输入、读取输出、等待与终止子进程 | [`import mcpplibs.mwrap.reproc;`](modules/reproc/src/reproc.cppm) | [14.2.8](https://github.com/DaanDeMeyer/reproc) |

</details>

<details>
<summary>文本、字体与编码 · 20</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| base64 | `base64` | base64 编解码，运行时选择 SIMD 实现 | [`import mcpplibs.mwrap.base64;`](modules/base64/src/base64.cppm) | [0.6.0](https://github.com/aklomp/base64) |
| FreeType | `freetype` | 字体加载与字形光栅化 | [`import mcpplibs.mwrap.freetype;`](modules/freetype/src/freetype.cppm) | [2.13.3](https://gitlab.freedesktop.org/freetype/freetype) |
| GNU FriBidi | `fribidi` | Unicode 双向文本算法 | [`import mcpplibs.mwrap.fribidi;`](modules/fribidi/src/fribidi.cppm) | [1.0.16](https://github.com/fribidi/fribidi) |
| GNU libiconv | `libiconv` | 字符集编码转换：GNU 的 iconv 实现，各平台一致 | [`import mcpplibs.mwrap.libiconv;`](modules/libiconv/src/libiconv.cppm) | [1.19.1](https://www.gnu.org/software/libiconv/) |
| HarfBuzz | `harfbuzz` | 适用于各种文字的文本整形 | [`import mcpplibs.mwrap.harfbuzz;`](modules/harfbuzz/src/harfbuzz.cppm) | [14.3.0](https://github.com/harfbuzz/harfbuzz) |
| Hunspell | `hunspell` | 基于 Hunspell 词典的拼写检查与词形分析 | [`import mcpplibs.mwrap.hunspell;`](modules/hunspell/src/hunspell.cppm) | [1.7.6](https://github.com/hunspell/hunspell) |
| Inja | `inja` | Jinja 风格的模板引擎，数据是 JSON：循环、条件、包含、继承、回调 | [`import mcpplibs.mwrap.inja;`](modules/inja/src/inja.cppm) | [3.5.0](https://github.com/pantor/inja) |
| libintl (GNU gettext) | `libintl` | 按 .mo 语言目录翻译程序消息：gettext、复数形式与文本域（LGPL-2.1） | [`import mcpplibs.mwrap.libintl;`](modules/libintl/src/libintl.cppm) | [1.0](https://www.gnu.org/software/gettext/) |
| libpsl | `libpsl` | 公共后缀表库，内置后缀列表：判断公共后缀、可注册域名和 Cookie 域名 | [`import mcpplibs.mwrap.libpsl;`](modules/libpsl/src/libpsl.cppm) | [0.23.3](https://github.com/rockdaboot/libpsl) |
| libstemmer (Snowball) | `libstemmer` | Snowball 词干提取：把几十种语言的词归约为词干，用于全文检索 | [`import mcpplibs.mwrap.libstemmer;`](modules/libstemmer/src/libstemmer.cppm) | [3.2.1](https://snowballstem.org) |
| libunibreak | `libunibreak` | 按 UAX #14 / #29 判断换行、分词和字素簇边界，支持 UTF-8/16/32 | [`import mcpplibs.mwrap.libunibreak;`](modules/libunibreak/src/libunibreak.cppm) | [8.0.1](https://github.com/adah1972/libunibreak) |
| msdfgen | `msdfgen` | 形状与字形的多通道有向距离场（MSDF）生成，保留尖角 | [`import mcpplibs.mwrap.msdfgen;`](modules/msdfgen/src/msdfgen.cppm) | [1.13](https://github.com/Chlumsky/msdfgen) |
| Oniguruma | `oniguruma` | 支持 UTF-8/UTF-16/UTF-32 与多种传统编码的纯 C 正则表达式库 | [`import mcpplibs.mwrap.oniguruma;`](modules/oniguruma/src/oniguruma.cppm) | [6.9.10](https://github.com/kkos/oniguruma) |
| PCRE2 | `pcre2` | 8 位 Perl 兼容正则表达式库（支持 Unicode 属性，不含 JIT） | [`import mcpplibs.mwrap.pcre2;`](modules/pcre2/src/pcre2.cppm) | [10.44](https://github.com/PCRE2Project/pcre2) |
| RE2 | `re2` | 高速、线程安全、保证线性时间的 C++ 正则表达式库（2022-04-01，无 Abseil 依赖） | [`import mcpplibs.mwrap.re2;`](modules/re2/src/re2.cppm) | [2022-04-01](https://github.com/google/re2) |
| SheenBidi | `sheenbidi` | 快速的 Unicode 双向文本算法 | [`import mcpplibs.mwrap.sheenbidi;`](modules/sheenbidi/src/sheenbidi.cppm) | [3.0.0](https://github.com/Tehreer/SheenBidi) |
| simdutf | `simdutf` | SIMD 加速的 Unicode 校验与转码（UTF-8/16/32、Latin-1）及 base64 | [`import mcpplibs.mwrap.simdutf;`](modules/simdutf/src/simdutf.cppm) | [9.6.0](https://github.com/simdutf/simdutf) |
| uchardet | `uchardet` | 通用字符集编码检测库（源自 Mozilla，提供 C API） | [`import mcpplibs.mwrap.uchardet;`](modules/uchardet/src/uchardet.cppm) | [0.0.8](https://gitlab.freedesktop.org/uchardet/uchardet) |
| UTF8-CPP | `utfcpp` | 纯头文件 C++ 库，提供跨平台 UTF-8/UTF-16/UTF-32 校验、遍历与转换 | [`import mcpplibs.mwrap.utfcpp;`](modules/utfcpp/src/utfcpp.cppm) | [5.0.0](https://github.com/nemtrif/utfcpp) |
| utf8proc | `utf8proc` | UTF-8 的 Unicode 规范化、大小写折叠与字素 | [`import mcpplibs.mwrap.utf8proc;`](modules/utf8proc/src/utf8proc.cppm) | [2.10.0](https://github.com/JuliaStrings/utf8proc) |

</details>

<details>
<summary>向量检索与嵌入 · 2</summary>

| 库 | feature | 简介 | mwrap | 上游 |
|---|---|---|---|---|
| hnswlib | `hnswlib` | 纯头文件 C++ HNSW 近似最近邻向量检索库（支持 L2 与内积距离、索引持久化与过滤） | [`import mcpplibs.mwrap.hnswlib;`](modules/hnswlib/src/hnswlib.cppm) | [0.9.0](https://github.com/nmslib/hnswlib) |
| USearch | `usearch` | 纯头文件 C++ HNSW 近似最近邻向量检索库（支持 L2 / 余弦等度量） | [`import mcpplibs.mwrap.usearch;`](modules/usearch/src/usearch.cppm) | [2.26.6](https://github.com/unum-cloud/USearch) |

</details>

<!-- libraries:end -->

## 贡献

先从自己的仓库开始：`<owner>/<lib>-m`。skill [`mwrap-new-wrapper`](.agents/skills/mwrap-new-wrapper/SKILL.md) 让 AI 来建，可以直接提交到 mcpp-index。
库通过一个 issue 和一个关闭它的 PR 加入集合，由作者人工审核（[规则](docs/zh/collection.md#库怎样加入)）。三种加入方式：

- 新写内置封装（它的 `compat.<lib>` 包在 [mcpp/index](mcpp/index/README.md) 里，或随库写在那里）：`python3 tools/new_lib.py builtin <lib> ...`
- 已有封装，组织的或个人的 `<owner>.mwrap.<lib>`：`python3 tools/migrate_repo.py <lib> ...`
- 复杂的封装保持独立仓库（`mcpplibs/<lib>-m`），以 feature 转发：`python3 tools/new_lib.py standalone <lib> ...`（开发者个人的仓库只列出：在 `catalog.toml` 里加条目）

步骤和检查见 [docs/zh/contributing.md](docs/zh/contributing.md)。也可以直接给 agent 这段提示词：

```text
Read .agents/skills/mwrap-add-library/SKILL.md in https://github.com/mcpplibs/mwrap, then check
whether <library> is admitted to the collection. If it is, add it as a built-in library, test it with
GCC and Clang, and prepare the pull request; if not, say why and stop.
```

Agent 准备 draft PR；你读完、看过 CI，把它点成 ready（或评论 `/reviewed`），就是确认
（见[谁做的，谁验收](docs/zh/contributing.md#谁做的谁验收)）。

[规范](spec/zh/mwrap.md) · [README 规范](spec/zh/mwrap-readme.md) · [许可规范](spec/zh/mwrap-licensing.md) ·
[集合规则](docs/zh/collection.md) · [维护者](docs/zh/maintainers.md) · [评审与 CI](docs/zh/branch-protection.md) ·
[加库 skill](.agents/skills/mwrap-add-library/SKILL.md) · [写给 agent 的 sheet](docs/skill.md)

## License

封装采用 Apache-2.0（[LICENSE](LICENSE)、[NOTICE](NOTICE)）。上游库保留各自的许可证：内置库的许可证保存在
[upstreams/](upstreams/README.md)，并随程序部署。
