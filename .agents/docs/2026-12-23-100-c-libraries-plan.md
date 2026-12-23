# mwrap 下一批 100 个 C 库的支持设计方案

> 日期：2026-12-23
> 状态：清单和实现策略已 review（§8、§9），尚未开始实现。本文不代表任何库已经通过准入。
> 基线：mcpplibs/mwrap `main` f1c2730（2026.12.23.1，106 个库：93 内置、13 独立），mcpp-index `main` 5d132a79。
> 数据来源：星数、上游版本、发行版收录、许可证取自 2026-12-23 的 GitHub API 与 Repology（个别缺许可证元数据的按上游仓库填写，
> 收录时要核对原文）。**难度档、平台列、依赖关系是评估，没有逐个构建验证。**
> 标注约定：【提议】需要确认；【待验证】依赖未实测的行为。

## 1. 结论

- 100 个都是 mwrap 现在没有的 C 库（含 C 加汇编），覆盖 15 个大类。
- 按成本分三档：**A 档 20 个**，索引里已有 compat 描述符，只需写模块层；**B 档 69 个**，
  要新写 compat；**C 档 11 个**，重型，建议独立 `-m` 仓库或暂缓。
- **22 个是同领域例外**（表中标 †）：和现有库或清单内别的库领域相近，但属于公认的基础软件。
- 14 个只支持 Linux；另有 3 个现成 compat 目前只覆盖 Linux，上游支持更多平台。
- A 档里多数描述符现在归 mcpp-index，要先接管到本仓库（§3）。
- 收 raylib、LVGL 这类自带依赖的库之前，要先有库之间的重复符号检查（§4.1）。

## 2. 选库口径

| # | 规则 | 说明 |
|---|---|---|
| 1 | 实现语言是 C | C++ 实现、只提供 C 接口的不计入（§7） |
| 2 | 不重复现有 106 个 | 脚本核对过库名 |
| 3 | 一个细分领域一个库 | 例外只给知名基础软件，标 † |
| 4 | 知名度 | 上游约 1000 星，或 Debian / Homebrew / vcpkg / Conan 长期打包（[collection.md](../../docs/collection.md) 的既有标准） |
| 5 | 许可证与 Apache-2.0 兼容 | 宽松、MPL、EPL/BSD 双许可、LGPL（FriBidi、libusb 有先例）；纯 GPL 不收 |
| 6 | 索引里已带模块的不重复封装 | `freedesktop.*`、`gnome.*`、`khronos.vulkan-hpp` |
| 7 | 模块导出不了的不收 | 纯宏库、纯 `static inline` 库 |

## 3. 成本分档

| 档 | 判断标准 | 产出 | 归属 |
|---|---|---|---|
| A | `compat.<lib>` 已在 mcpp-index 或本仓库 | 接管描述符（见下）、模块单元、宏映射、测试、模板；需要时抬版本、补平台 | 内置 |
| B | 源码清单加少量生成头即可构建 | A 的内容加 compat 描述符 | 内置 |
| C | 需要构建期生成器、专用汇编器、补丁集，或配置面会主导 CI | 独立仓库的全部内容 | 【提议】`mcpplibs/<lib>-m`，逐个单独决定 |

A 档的 20 个里有 16 个描述符只在 mcpp-index。本仓库的测试把 `compat` 整个重定向到 `mcpp/index`，所以要用
`tools/compat_index.py adopt` 接管它们和它们的依赖，共 20 个（含 `compat.openssl`，由 libcurl、ngtcp2 带入），并在
mcpp-index 里挪到 `pkgs/mwrap-compat/`。接管后这些描述符不再自动更新。

## 4. 核心设计

### 4.1 一个程序一份实现：清理自带依赖

不少库把依赖拷进源码树。集合里同时打开两个特性就会链接两份实现。确认过目录内容的例子：

| 库 | 自带的 | 和集合里的什么重复 |
|---|---|---|
| raylib `src/external` | GLFW、miniaudio、stb、cgltf、dr_libs、qoi、glad | `glfw`、`miniaudio`、`stb`、`cgltf`、`dr_libs`、`qoi`、`glad` |
| LVGL `src/libs` | lodepng、lz4、thorvg 等 | `lodepng`、`lz4` |
| libpg_query `vendor` | xxhash、upb | `xxhash`、`protobuf-upb` |
| libxlsxwriter `third_party` | minizip 等 | 与 zlib 生态的 minizip 实现重复 |

规则【提议】：compat 描述符一律改用集合已有的 `compat.<dep>`；做不到的，给自带副本改符号前缀；两者都做不到的不收。
新增工具 `tools/check_symbols.py`：对所有 compat 构建产物跑 `nm`，两两求全局定义符号的交集，有交集就失败。

两个特殊冲突：**jemalloc** 必须带 `je_` 前缀构建，避免和 mimalloc、rpmalloc 抢 `malloc`；**libunwind** 的 `_Unwind_*` 会和
编译器运行时撞名，只开放 `unw_*` 接口【待验证】。

### 4.2 共享依赖写版本范围

沿用现有规则：精确版本只写在 `[feature-deps]`，描述符里写范围。OpenSSL 用 `~3.5.9`（LTS 线），zlib 用 `^1.3.2`。
libpq、librdkafka、libwebsockets、libfido2、libcoap 等依赖 TLS 的库统一用 OpenSSL【提议】；libcurl 保持现有描述符的选择
（Linux / macOS 用 OpenSSL，Windows 用 Schannel）。其他 TLS 后端以后作为子特性加。

### 4.3 构建期生成

使用者的构建里不出现 perl、python、awk、autotools。可选办法，按优先级：

1. compat 的 `generated_files` 写固定内容的配置头（多数 B 档）。
2. 上游发布包自带生成结果，直接用（需逐个确认发布包内容）。
3. 预生成源码的 fork 仓库发布（`mcpplibs/openssl` 的做法）。
4. `build.mcpp` 在构建时生成（`freedesktop.*` 的做法）；按现行规则这类封装归独立仓库。

能不能用 1、2、3 解决，决定一个库是 B 还是 C。

### 4.4 C 接口到模块的难点

| 情况 | 处理 |
|---|---|
| `static inline` 函数 | 内部链接，不能 `export using`；在模块里写同名适配函数，测试语义一致 |
| 函数式宏 | 能改成函数的改成 `constexpr` 函数；含 `#`、`##`、控制流的留在 `<mwrap/<lib>/macros.hpp>` |
| 编译期配置宏（`lv_conf.h` 一类） | 集合固定一套默认配置；开关只用子特性表达；会改变 ABI 的开关单独审 |
| 对象式宏常量 | `.macros` 模块里的 `inline constexpr` |
| 变参函数、回调、不透明指针 | 直接导出，无需改动 |

C 库的导出面可以用现有 `tools/surface.py`（走预处理器）核对，这比 C++ 库简单。

### 4.5 运行时数据与插件

静态链接、装在任意目录时，下面这些库找不到上游默认路径里的数据，必须逐个定方案：

| 库 | 需要的数据或插件 | 【提议】 |
|---|---|---|
| libmagic | `magic.mgc` | 随包带数据，用 `magic_load_buffers` 或环境变量指定 |
| ncurses | terminfo 数据库 | 编入常见终端的 fallback |
| libpsl | 公共后缀表 | 编入内置列表 |
| libintl | 语言目录 | 由程序 `bindtextdomain` 指定，README 写明 |
| alsa-lib | 配置文件与插件 | 读系统 `/usr/share/alsa`，README 写明 |
| cyrus-sasl | 认证机制插件 | 常用机制静态编入 |
| HDF5 | 过滤器插件 | 默认只带内置过滤器 |

### 4.6 平台

- 只支持 Linux 的特性在其他平台要明确报错，不能静默跳过（规范既有要求）。
- Windows 上的库还要过 ARM64 的 `msvc@system`（cl.exe）一腿。不少 C 库用 GCC 扩展，预计会有一批先排除并记录原因。
- 表里的 M、W 是按上游支持情况的预期，没有实测。

### 4.7 许可证

清单里有 20 个库只能按 LGPL（或 LGPL/GPL 双许可）使用。mcpp 默认从源码静态链接：
开源使用者没有问题，**闭源分发要履行 LGPL 的重链接义务**。决定收录（和 FriBidi、libusb 一致），在 README 特性列表里
标出许可证，让使用者打开特性前看得到。

### 4.8 版本维护

- 本仓库的描述符不开自动更新，再加 100 个钉子，靠人记是记不住的。【提议】新增只读工具 `tools/upstream_check.py`：
  对照上游发布，列出落后的库，不自动改。
- 有长期支持线的钉 LTS 最新版（现有规则），OpenLDAP、PostgreSQL 收录时要核对。
- 长期不发版的上游（如 TinyCC，最后一个版本是 2017 年的 0.9.27）按提交快照钉版本，版本号用提交日期。

### 4.9 CI 容量

- 现状：2026-12-22 主仓库 `main`（f1c2730）的全量运行通过。#59 记录的是更早的矩阵超上限问题（#143 已用分片修掉），
  等下一次定时运行通过后可以关闭。已知的偶发失败是 `compat.xorgproto` 从 xorg.freedesktop.org 下载超时。
- `tools/ci_shards.py` 按慢腿每库 1.5 分钟估算。加 100 个库，每个慢腿约多 150 分钟：4 分片的腿每片约多 38 分钟，
  2 分片的腿约多 75 分钟（估算，C 档会更久）。【提议】分片上限随库数放宽，全量运行放在夜间或周末。
- `tests/all-features` 和伞模块要一次装下约 200 个库。【提议】按大类分组构建，另留一个只链接不逐项测试的全开工程。
  另外 GCC 16 在同一单元导入某些模块时会失败（[mcpp#1126](https://github.com/mcpp-community/mcpp/issues/1126)），模块越多越容易碰到。

### 4.10 评审流程

现行规则是一库一 issue 一 PR，作者本人审读全部内容。100 个 PR 压在一两个人身上是最大的瓶颈。决定：A 档、B 档按批评审
（仍一库一提交），C 档一库一批；用一个跟踪清单代替逐库 issue（§8）。

## 5. 清单

「星 / 收录」是 GitHub 星数和 Repology 上收录它的仓库族数量；GitHub 上只是镜像的项目，星数偏低。
「上游版本」是调研当天的数据，收录时以当时的发布为准。

### 压缩（3）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 1 | **brotli** † | HTTP 内容编码 | 1.2.1 | MIT | 15.2k / 158 | A | L M W | 1 | 浏览器和 CDN 通用的 br 编码 |
| 2 | **bzip2** † | BWT 经典压缩 | 1.0.8 | bzip2-1.0.6 | — / 169 | A | L M W | 1 | .bz2 归档无处不在，大量软件依赖 |
| 3 | **c-blosc2** | 数值数组分块压缩 | 3.10.1 | BSD-3-Clause | 593 / 71 | B | L M W | 4 | HDF5/Zarr 生态常用的分块加 shuffle 压缩 |

### 密码与安全（6）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 4 | **BLAKE3** | 并行密码学哈希 | 1.8.9 | Apache-2.0 / CC0-1.0 | 6.6k / 98 | A | L M W | 1 | 树形并行哈希，远快于 SHA-2 |
| 5 | **libsecp256k1** | 椭圆曲线签名（区块链） | 0.8.0 | MIT | 2.5k / 84 | B | L M W | 2 | Bitcoin Core 的实现，事实标准 |
| 6 | **liboqs** | 后量子密码 | 0.17.0 | MIT | 3.3k / 36 | B | L M W | 4 | 比 OpenSSL 3.5 覆盖更多后量子候选算法 |
| 7 | **libfido2** | 硬件安全密钥 | 1.17.0 | BSD-2-Clause | 774 / 113 | B | L M W | 4 | FIDO2/WebAuthn 设备访问，OpenSSH 在用 |
| 8 | **cyrus-sasl** | SASL 认证框架 | 2.1.28 | BSD (CMU) | 159 / 157 | B | L M | 3 | LDAP、Kafka、邮件协议的认证层 |
| 9 | **yara** | 样本特征匹配 | 4.6.0 | BSD-3-Clause | 10.1k / 105 | B | L M W | 4 | 安全分析通用规则引擎（上游主推 Rust 版 YARA-X，C 版转维护） |

### 数据库客户端与查询（5）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 10 | **libpq** † | PostgreSQL 客户端 | 19 | PostgreSQL | 23.3k / 156 | B | L M W | 2 | PostgreSQL 官方 C 客户端 |
| 11 | **mariadb-connector-c** † | MySQL/MariaDB 客户端 | 3.4 | LGPL-2.1-or-later | 338 / 70 | B | L M W | 3 | MySQL 协议客户端里许可证可用的一个（官方库是 GPL） |
| 12 | **unixODBC** | ODBC 驱动管理器 | 2.3.14 | LGPL-2.1-or-later | 138 / 143 | A | L | 1 | 企业数据源统一接口（Windows 用系统自带） |
| 13 | **mongo-c-driver** † | 文档数据库客户端 | 2.6.1 | Apache-2.0 | 885 / 103 | B | L M W | 3 | MongoDB 官方 C 驱动 |
| 14 | **libpg_query** | SQL 解析 | 18.1.0 | BSD-3-Clause | 1.5k / 49 | B | L M | 4 | 把 PostgreSQL 解析器抽成库，做 SQL 分析和改写 |

### 网络协议与通信（18）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 15 | **libcurl** | HTTP/多协议客户端 | 8.24.0（compat 8.21.0） | curl | 43.9k / 183 | A | L M W | 1 | 最通用的网络客户端库 |
| 16 | **libevent** † | 事件循环 | 2.1.13 | BSD-3-Clause | 12.0k / 164 | A | L M W | 1 | memcached、Tor 等老牌服务端的基础 |
| 17 | **libwebsockets** † | WebSocket 完整实现 | 5.1.0 | MIT | 5.4k / 125 | B | L M W | 3 | wslay 只做分帧，这个带握手、TLS、服务端 |
| 18 | **civetweb** | 嵌入式 HTTP 服务器 | 1.16 | MIT | 3.5k / 64 | B | L M W | 2 | 给程序内嵌管理页面和 REST 接口 |
| 19 | **ngtcp2** | QUIC | 1.27.0（compat 1.26.0） | MIT | 1.6k / 105 | A | L M W | 1 | RFC 9000 实现，curl HTTP/3 在用 |
| 20 | **nghttp3** | HTTP/3 | 1.20.0（compat 1.19.0） | MIT | 1.2k / 107 | A | L M W | 1 | 与 ngtcp2 配套的 HTTP/3 和 QPACK |
| 21 | **libpcap** | 抓包 | 1.11.1 | BSD-3-Clause | 3.2k / 160 | B | L M | 3 | tcpdump 和 Wireshark 的底座 |
| 22 | **paho.mqtt.c** | MQTT | 1.3.17 | EPL-2.0 / BSD-3-Clause | 2.4k / 75 | B | L M W | 2 | 物联网消息协议的参考客户端 |
| 23 | **librdkafka** | Kafka | 2.16.0 | BSD-2-Clause | 1.1k / 118 | B | L M W | 3 | 各语言 Kafka 客户端的共同底座 |
| 24 | **rabbitmq-c** † | AMQP | 0.18.2 | MIT | 1.9k / 120 | B | L M W | 2 | RabbitMQ 的 C 客户端（消息协议按类型分别收） |
| 25 | **nng** | 无代理消息模式 | 2.1.0 | MIT | 4.7k / 89 | B | L M W | 2 | nanomsg 继任者：发布订阅、请求应答 |
| 26 | **libcoap** | CoAP | 4.3.5b | BSD-2-Clause | 927 / 68 | B | L M W | 4 | 受限设备上的 REST 协议（RFC 7252） |
| 27 | **openldap (libldap)** | LDAP | 2.7.2 | OLDAP-2.8 | 618 / 158 | C | L M | 5 | 企业目录服务的标准客户端 |
| 28 | **kcp** | 低延迟可靠 UDP | 2.1.1 | MIT | 17.0k / — | B | L M W | 2 | 游戏和实时传输常用，代码极小 |
| 29 | **libsrtp** | SRTP 媒体加密 | 2.8.3 | BSD-3-Clause | 1.4k / 126 | B | L M W | 3 | WebRTC 音视频加密必备 |
| 30 | **libnl** | Linux netlink | 3.12.0 | LGPL-2.1-or-later | 494 / 143 | B | L | 3 | 配置内核网络的标准库 |
| 31 | **uriparser** | URI 解析 | 1.0.3 | BSD-3-Clause | 421 / 125 | B | L M W | 2 | 严格按 RFC 3986 的独立解析器 |
| 32 | **miniupnpc** | NAT 端口映射 | 2.3.5 | BSD-3-Clause | 1.6k / 113 | B | L M W | 2 | UPnP 打洞，P2P 和游戏常用 |

### 系统与内核接口（12）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 33 | **libffi** | 外部函数调用 | 3.8.3（compat 3.4.8） | MIT | 4.4k / 170 | A | L（待补 M W） | 1 | 各语言 FFI 的底座 |
| 34 | **liburing** | 异步 I/O | 2.15 | MIT / LGPL-2.1 | 3.8k / 128 | B | L | 3 | io_uring 官方封装 |
| 35 | **libbpf** | eBPF | 1.8.0 | BSD-2-Clause / LGPL-2.1 | 2.8k / 126 | B | L | 4 | 加载 eBPF 程序的官方库 |
| 36 | **libelf (elfutils)** | ELF 读写 | 0.197 | LGPL-3.0+ / GPL-2.0+ | — / 150 | B | L | 3 | 链接器、调试器、libbpf 的依赖 |
| 37 | **libseccomp** | 系统调用沙箱 | 2.6.2 | LGPL-2.1-or-later | 945 / 143 | B | L | 3 | 容器和浏览器沙箱在用 |
| 38 | **libcap** | POSIX capabilities | 2.78 | BSD-3-Clause / GPL-2.0 | — / 150 | B | L | 3 | 降权和最小权限 |
| 39 | **libfuse** | 用户态文件系统 | 3.18.3 | LGPL-2.1 | 6.2k / 117 | B | L | 4 | sshfs 一类文件系统的底座 |
| 40 | **libsystemd** | 系统服务接口 | 263（compat 262.2） | LGPL-2.1-or-later | 17.2k / 128 | A | L | 1 | 服务就绪通知、journal、sd-bus |
| 41 | **libuuid** | UUID | 2.42.4 | BSD-3-Clause | 3.3k / 158 | B | L M | 2 | util-linux 的通用实现 |
| 42 | **libunwind** | 栈回溯 | 1.8.3 | MIT | 1.3k / 126 | B | L | 4 | 崩溃栈和性能分析 |
| 43 | **hwloc** | 硬件拓扑 | 2.16.0 | BSD-3-Clause | 758 / 148 | B | L M W | 3 | NUMA、缓存、核心布局探测（HPC 标配） |
| 44 | **cpu_features** | CPU 指令集探测 | 0.11.0 | Apache-2.0 | 2.6k / 60 | B | L M W | 2 | 运行时按指令集分派 |

### 内存、数据结构与并行（4）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 45 | **jemalloc** † | 通用内存分配器 | 5.4.0 | BSD-2-Clause | 11.3k / 127 | C | L M | 5 | FreeBSD、Redis 在用的分配器 |
| 46 | **bdwgc (Boehm GC)** | 垃圾回收 | 8.2.12 | Boehm-GC | 3.6k / 160 | B | L M W | 2 | 给 C/C++ 和语言运行时用的保守式 GC |
| 47 | **CRoaring** | 压缩位图 | 5.7.1 | Apache-2.0 / MIT | 1.9k / 52 | B | L M W | 2 | 数据库和搜索引擎的索引结构 |
| 48 | **MPICH** | 消息传递接口 (MPI) | 5.0.3 | MPICH | 697 / 97 | C | L M | 5 | HPC 并行的事实标准 |

### 编译与语言运行时（5）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 49 | **tree-sitter** | 增量语法解析 | 0.27.3 | MIT | 27.8k / 119 | B | L M W | 2 | 编辑器和代码分析的通用解析器 |
| 50 | **capstone** | 反汇编 | 5.0.9 | BSD-3-Clause | 9.3k / 126 | B | L M W | 2 | 多架构反汇编框架 |
| 51 | **TinyCC (libtcc)** | 运行时编译 C | 0.9.27 | LGPL-2.1-or-later | 3.1k / 80 | C | L M W | 5 | 程序内即时编译 C 代码 |
| 52 | **WAMR** | WebAssembly 运行时 | 2.4.6（compat 2.4.5） | Apache-2.0 (LLVM 例外) | 6.3k / 12 | A | L（待补 M W） | 1 | 嵌入式友好的 Wasm 沙箱 |
| 53 | **CPython (libpython)** † | 嵌入 Python | 3.15 | PSF-2.0 | 76.9k / 180 | C | L M W | 5 | pocketpy 之外，需要完整 Python 生态时用 |

### 解析与数据格式（5）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 54 | **libxml2** † | XML 全套 | 2.15.4 | MIT | 778 / 173 | B | L M W | 2 | expat/pugixml 之外唯一带校验、XPath、命名空间全套的 |
| 55 | **libcbor** † | CBOR | 0.15.2 | MIT | 413 / 120 | B | L M W | 2 | 二进制序列化标准（RFC 8949），FIDO2 依赖 |
| 56 | **nanopb** † | 嵌入式 protobuf | 0.4.9.3 | Zlib | 5.6k / 62 | B | L M W | 2 | 纯 C、静态内存；protobuf 模块是 C++ 全量版 |
| 57 | **inih** | INI 配置 | r63 | BSD-3-Clause | 3.1k / 141 | B | L M W | 2 | 最常用的小型 INI 解析器 |
| 58 | **libmagic** | 文件类型识别 | 5.48 | BSD-2-Clause | 1.7k / 168 | B | L M | 3 | file 命令的库 |

### 文本与国际化（6）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 59 | **libiconv** | 字符集转换 | 1.19 | LGPL-2.1-or-later | — / 65 | B | L M W | 3 | Windows 没有系统 iconv |
| 60 | **libintl (gettext)** | 界面消息翻译 | 1.0 | LGPL-2.1-or-later | — / 163 | B | L M W | 4 | GNU 国际化运行时 |
| 61 | **libidn2** | 国际化域名 | 2.3.8 | LGPL-3.0+ / GPL-2.0+ | — / 163 | B | L M W | 3 | IDNA2008，curl、wget 在用 |
| 62 | **libpsl** | 公共后缀表 | 0.23.3 | MIT | 228 / 156 | B | L M W | 2 | Cookie 和域名归属判断 |
| 63 | **libstemmer (Snowball)** | 词干提取 | 3.2.1 | BSD-3-Clause | 901 / — | B | L M W | 2 | 全文检索的多语言词干器 |
| 64 | **libunibreak** | 换行与分词边界 | 8.0.1 | Zlib | 225 / 116 | B | L M W | 2 | UAX #14/#29 的小型实现，libass 在用 |

### 图像与文档（7）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 65 | **libtiff** † | TIFF | 4.7.2 | libtiff | — / 166 | B | L M W | 2 | 医学、测绘、印刷的通用格式 |
| 66 | **libavif** † | AVIF | 1.4.2 | BSD-2-Clause | 2.3k / 124 | B | L M W | 5 | 现代网页图像格式（解码依赖 dav1d） |
| 67 | **Little-CMS** | 色彩管理 (ICC) | 2.20 | MIT | 772 / 163 | B | L M W | 2 | 开源色彩转换的事实标准 |
| 68 | **libexif** | 图像元数据 | 0.6.26 | LGPL-2.0-or-later | 382 / 157 | B | L M W | 3 | 读写照片 EXIF |
| 69 | **libharu** | PDF 生成 | 2.4.6 | Zlib | 2.0k / 110 | B | L M W | 2 | 许可证宽松的 PDF 写出库 |
| 70 | **libqrencode** | 二维码生成 | 4.1.1 | LGPL-2.1-or-later | 3.1k / 154 | B | L M W | 2 | 最常用的 QR 编码库 |
| 71 | **libxlsxwriter** | Excel 写出 | 1.2.5 | BSD-2-Clause | 1.8k / 62 | B | L M W | 3 | 生成 xlsx 报表 |

### 音频与视频（8）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 72 | **libogg** | 媒体容器 | 1.3.6 | BSD-3-Clause | 454 / 165 | A | L M W | 1 | Vorbis、Opus、FLAC 的容器 |
| 73 | **libvorbis** † | 有损音频编解码 | 1.3.7 | BSD-3-Clause | 598 / 163 | B | L M W | 2 | 游戏资源里仍然大量使用 |
| 74 | **libsndfile** † | 音频文件读写 | 1.2.2 | LGPL-2.1-or-later | 1.7k / 163 | B | L M W | 3 | 统一读写 WAV/AIFF/FLAC/Ogg |
| 75 | **libsamplerate** † | 重采样 | 0.2.2 | BSD-2-Clause | 756 / 156 | B | L M W | 2 | 高质量采样率转换 |
| 76 | **SpeexDSP** | 回声消除与降噪 | 1.2.1 | BSD-3-Clause | 752 / 137 | B | L M W | 2 | 语音通话前处理：回声消除、降噪、增益控制 |
| 77 | **dav1d** † | AV1 解码 | 1.5.5 | BSD-2-Clause | 851 / 136 | C | L M W | 5 | 当前主流视频格式的最快软解 |
| 78 | **libass** | 字幕渲染 | 0.17.5 | ISC | 1.2k / 144 | B | L M W | 4 | 播放器通用的 ASS 渲染器 |
| 79 | **alsa-lib** † | Linux 音频系统接口 | 1.2.16.1 | LGPL-2.1-or-later | 502 / 152 | C | L | 5 | Linux 声卡的底层接口 |

### 图形、窗口与界面（8）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 80 | **GLFW** † | 窗口与输入 | 3.5.1（compat 3.4） | Zlib | 15.5k / 118 | A | L M W | 1 | OpenGL/Vulkan 程序的事实标准 |
| 81 | **pixman** | 像素合成 | 0.46.4 | MIT | — / 164 | A | L（待补 M W） | 1 | cairo 和 X 服务器的光栅底层 |
| 82 | **libdrm** | 显示内核接口 | 2.4.134 | MIT | — / 161 | A | L | 1 | Linux KMS/DRM |
| 83 | **libinput** | 输入设备 | 1.33.1（compat 1.31.3） | MIT | — / 146 | A | L | 1 | Wayland 合成器的输入层 |
| 84 | **OpenCL ICD Loader** | 异构计算 | 2026.05.29（compat 2026.05.29 / 2026.09.11） | Apache-2.0 | 309 / 28 | A | L M W | 1 | GPU 和加速器通用计算接口 |
| 85 | **raylib** | 游戏与多媒体编程 | 6.2 | Zlib | 36.1k / 64 | B | L M W | 4 | 最流行的 C 游戏库，适合教学和原型 |
| 86 | **LVGL** | 嵌入式 GUI | 9.6.1 | MIT | 25.4k / 4 | B | L M W | 4 | 单片机和嵌入式屏幕的主流 GUI |
| 87 | **flecs** | 实体组件系统 (ECS) | 4.2.0 | MIT | 8.9k / 7 | B | L M W | 3 | C 写的高性能 ECS |

### 数值与科学计算（5）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 88 | **OpenBLAS** † | BLAS/LAPACK | 0.3.34（compat 0.3.33） | BSD-3-Clause | 7.7k / 140 | A | L M W | 1 | 线性代数的事实标准 |
| 89 | **GMP** | 大整数与有理数 | 6.3.0 | LGPL-3.0+ / GPL-2.0+ | — / 168 | A | L M W | 1 | 任意精度运算的基石 |
| 90 | **MPFR** | 任意精度浮点 | 4.2.2 | LGPL-3.0-or-later | — / 166 | B | L M W | 3 | 正确舍入的高精度浮点（GCC 依赖） |
| 91 | **SLEEF** | 向量化数学函数 | 3.9.0 | BSL-1.0 | 872 / 53 | C | L M W | 5 | SIMD 版 libm |
| 92 | **HDF5** | 科学数据容器 | 2.3.0 | HDF5 (BSD 类) | 1.0k / 134 | C | L M W | 5 | 科研数据的通用格式 |

### 硬件、工业与嵌入式（5）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 93 | **libserialport** | 串口 | 0.1.2 | LGPL-3.0 | 261 / 81 | B | L M W | 3 | 跨平台串口访问 |
| 94 | **libgpiod** | GPIO | 2.3.2 | LGPL-2.1-or-later | 449 / 90 | B | L | 3 | Linux GPIO 的现行接口 |
| 95 | **libmodbus** | Modbus | 3.2.0 | LGPL-2.1-or-later | 4.3k / 96 | B | L M W | 3 | 工控最常见的现场总线协议 |
| 96 | **open62541** | OPC UA | 1.5.11 | MPL-2.0 | 3.3k / 47 | C | L M W | 5 | 工业 4.0 通信标准的开源实现 |
| 97 | **littlefs** | 掉电安全文件系统 | 2.11.3 | BSD-3-Clause | 7.1k / 2 | B | L M W | 2 | 嵌入式闪存的主流文件系统 |

### 终端与工具（3）

| # | 库 | 领域 | 上游版本 | 许可证 | 星 / 收录 | 档 | 平台 | 波 | 理由 |
|---|---|---|---|---|---|---|---|---|---|
| 98 | **ncurses** | 终端界面 | 6.6 | X11 | — / 170 | C | L M | 5 | 终端 UI 的基础库 |
| 99 | **linenoise** | 命令行编辑 | 2.0 | BSD-2-Clause | 4.4k / 40 | B | L M | 2 | readline 是 GPL，这是常用的小型替代 |
| 100 | **libmaxminddb** | IP 地理库查询 | 1.14.1 | Apache-2.0 | 1.0k / 138 | A | L M W | 1 | GeoIP 数据库官方读取库 |

## 6. 波次顺序

| 波 | 内容 | 数量 | 库 |
|---|---|---|---|
| 0 | 前置：接管 A 档描述符；`xorgproto` 下载源；`check_symbols.py`（第 4 波前）；`upstream_check.py` | — | — |
| 1 | 现成 compat（A 档） | 20 | brotli、bzip2、BLAKE3、unixODBC、libcurl、libevent、ngtcp2、nghttp3、libffi、libsystemd、WAMR、libogg、GLFW、pixman、libdrm、libinput、OpenCL ICD Loader、OpenBLAS、GMP、libmaxminddb |
| 2 | 依赖少、三平台可移植 | 31 | libsecp256k1、libpq、civetweb、paho.mqtt.c、rabbitmq-c、nng、kcp、uriparser、miniupnpc、libuuid、cpu_features、bdwgc (Boehm GC)、CRoaring、tree-sitter、capstone、libxml2、libcbor、nanopb、inih、libpsl、libstemmer (Snowball)、libunibreak、libtiff、Little-CMS、libharu、libqrencode、libvorbis、libsamplerate、SpeexDSP、littlefs、linenoise |
| 3 | 有依赖，或 Linux 系统接口 | 24 | cyrus-sasl、mariadb-connector-c、mongo-c-driver、libwebsockets、libpcap、librdkafka、libsrtp、libnl、liburing、libelf (elfutils)、libseccomp、libcap、hwloc、libmagic、libiconv、libidn2、libexif、libxlsxwriter、libsndfile、flecs、MPFR、libserialport、libgpiod、libmodbus |
| 4 | 依赖或构建较复杂的 B 档 | 13 | c-blosc2、liboqs、libfido2、yara、libpg_query、libcoap、libbpf、libfuse、libunwind、libintl (gettext)、libass、raylib、LVGL |
| 5 | C 档，以及依赖它们的库 | 12 | openldap (libldap)、jemalloc、MPICH、TinyCC (libtcc)、CPython (libpython)、libavif、dav1d、alsa-lib、SLEEF、HDF5、open62541、ncurses |

清单内的主要依赖链（决定 PR 的先后）：

- libogg → libvorbis → libsndfile
- GMP → MPFR
- libelf → libbpf
- libcbor → libfido2
- GLFW → raylib
- libiconv → libintl
- cyrus-sasl → openldap
- dav1d → libavif
- libunibreak → libass
- ngtcp2、nghttp3 → libcurl 的 HTTP/3 子特性

## 7. 不收与备选

| 类别 | 库 | 原因或去向 |
|---|---|---|
| GPL | GNU readline、GSL、FFTW、x264、mongoose、wolfSSL、keystone、unicorn、LZO | 与 Apache-2.0 封装不兼容 |
| C++ 实现带 C 接口 | ICU、snappy、RocksDB、ZeroMQ、GEOS、PROJ、libheif、libjxl、LibRaw | 【提议】另立一批 C++ 库方案 |
| 索引里已带模块 | GLib / GIO、Pango、cairo、fontconfig、Wayland、libxkbcommon、libevdev、EGL / GLES / OpenGL、Vulkan-Hpp | 【提议】如需从 mwrap 打开，做转发特性，不重新封装 |
| 模块导不出 | uthash、klib（纯宏），SIMDe（static inline），Unity、cmocka（断言宏） | 继续用头文件 |
| 已有人在做 | msgpack-c | [mwrap#119](https://github.com/mcpplibs/mwrap/issues/119) |
| 重复链接 | ggml | llama.cpp 自带一份 |
| 备选（用来替换清单里的某项） | libzip（与 libarchive 重叠）、OpenJPEG（图像格式已多）、argon2（libsodium 的 `crypto_pwhash` 已是 Argon2id）、usrsctp、librsync、libxslt、mpdecimal、PortAudio（与 miniaudio 重叠）、lwIP | — |

MySQL 客户端补充说明：索引里已有 `wellwei.libmysqlclient`（Oracle 官方库，GPL-2.0 加 FOSS 例外），许可证不适合进集合，
所以清单选的是 LGPL 的 mariadb-connector-c。

## 8. 实现与推进策略

「波次」指 §6 的 1 到 5 波；「批次」指波次内一起做、一起评审的一组库。

### 8.1 总原则

- **全部在 fork [openmci/mwrap](https://github.com/openmci/mwrap) 实现和验证。** 不向 mcpplibs/mwrap 开 PR，也不向 mcpp-index
  开 PR；何时提交主仓库由维护者决定。
- mcpp-index 侧的改动（描述符挪到镜像目录、版本同步）推迟到提交主仓库时一起做。fork 上的 CI 用本仓库的 `mcpp/index`，不依赖它。
- 本轮范围是第 1 到 4 波，88 个库（A 档 20、B 档 68）。第 5 波的 12 个（11 个 C 档和依赖 dav1d 的 libavif）放最后，有时间再做。

### 8.2 分工

| 角色 | 数量 | 做什么 |
|---|---|---|
| 写库子代理 | 试点 1 个，之后 2 个 | 在独立 worktree 里写描述符、模块、测试、模板；本机跑 gcc 和 llvm；一库一提交；不推送、不触发 CI |
| 集成 | 1 个（主代理） | 合提交、推送、触发 CI、按门槛判定、合入汇总分支、清理空间、记录进度 |

- 本机是瓶颈（与别的会话共用 CPU 和磁盘）。第 3 个子代理只在试点数据显示还有余量时加；每个子代理限制 `MCPP_JOBS`。
- 子代理用 `worker`（sonnet，effort high）。
- 每个库都会改公共文件（`mcpp.toml`、`catalog.toml`、`mcpp/index/owned.toml`、`tests/all-features/mcpp.toml`、两份 README、
  `docs/skill.md`），冲突由集成方解决；README 表格用 `gen_readme.py` 重新生成，不手改。

### 8.3 分支

| 分支 | 作用 |
|---|---|
| `c-libs` | 汇总分支，只进过了门槛（§8.6）的库 |
| `c-libs-base` | `main` 的副本，作为 fork 内汇总 PR 的目标 |
| `c-libs-bNN` | 每个批次一个，从 `c-libs` 拉出 |
| `c-libs-wave1` … `c-libs-wave4` | 每波结束时的快照，将来按波次提主仓库用 |

- fork 内开一个草稿 PR：`c-libs` → `c-libs-base`。CI 只对指向 `main` 的 PR 触发，所以它不耗 CI。
- 用一个跟踪清单代替 88 个加库 issue。fork 没有开启 issue，实现阶段放在这个草稿 PR 的描述里；提交主仓库时再开一个跟踪 issue。
- 实现阶段不改版本号（改版本号会触发全量 CI）。

### 8.4 批次

| 档 | 每批库数 |
|---|---|
| A | 8 到 10 |
| B | 5 到 6 |
| C | 1 |

- 按领域或依赖关系组批，一库一提交。过不了门槛的库摘出来放进下一批，不拖住整批。
- A、B 档按批评审。
- 不做一库一 PR：指向 `main` 的 PR 每次都附带跑核心包和全量组合，约 77 个 runner 分钟，88 个库仅这部分就约 6800 分钟。

### 8.5 CI

- 每批手动运行：`gh workflow run ci.yml -R openmci/mwrap --ref c-libs-bNN -f modules="<库名…>" -f macos=true`。
  只测点名的库（Linux gcc 和 llvm、Windows x64 和 ARM64、macOS），不跑核心包和全量组合。
- 每个批次用自己的分支：同一分支上的两次手动运行会互相取消。
- 每波结束在 `c-libs` 上跑一次 `modules=all`，覆盖全量组合。
- 按单个 job 判定，不看整个 run 的状态：macOS 排队时 run 一直显示进行中；Windows ARM64 的库 job 设了 `continue-on-error`，
  失败不会让 run 变红。
- 基线（2026-12-23，fork `main` f1c2730 全量）：43 分钟，354 runner 分钟；只有一个库测试 job 失败，原因是
  `compat.xorgproto` 下载超时（连累 imgui），同一提交在主仓库是通过的。

### 8.6 进汇总分支的门槛

1. 本机 gcc@16.2.0 和 llvm@23.1.3：库测试、模板、导出核对通过；`check_repo.py`、`compat_index.py check` 通过。
2. CI 上非 macOS 的 job 全部成功。
3. 某个平台确实支持不了的，写进 `tools/mwrap_repo.py` 的 `NOT_ON` 并注明原因（Windows ARM64 同样）。
4. macOS：5 分钟内分不到 runner 记为「未跑」，不阻塞；跑了但失败要修。
5. 下载超时一类的偶发失败：只重跑失败的 job，最多 2 次。

### 8.7 本地空间

起点（2026-12-23）：工作分区剩约 45G，`~/.mcpp/build-cache` 54G。

| 时机 | 动作 |
|---|---|
| 每个库测完 | 删它的 `target/`（`test_module.py --clean`） |
| 每批合入汇总分支后 | 删子代理 worktree 的构建产物和临时目录，移除已合并的批次 worktree |
| 剩余低于 25G | 清 `~/.mcpp/build-cache` 的旧条目；缓存是多个会话共用的，只在没有别的构建进程时清 |
| 剩余低于 10G | 停下来报告 |

不清工具链和包目录。不按「每合一个库就清缓存」做，否则依赖要反复重编。

### 8.8 前置与试点

1. 在 fork 接管 A 档描述符（20 个，含 `compat.openssl`，§3）。
2. 试点批次：brotli、BLAKE3、libevent、GMP、libmaxminddb，1 个子代理。记录单库耗时、磁盘增量、CI 时长，据此定 2 个还是
   3 个子代理，再估总量。
3. 第 4 波之前：`tools/check_symbols.py`（§4.1）。
4. 按需：`xorgproto` 下载源换镜像（要先建镜像仓库）；`tools/upstream_check.py`（§4.8）。

### 8.9 将来提交主仓库时（由维护者发起）

- 按波次共 4 个 PR，用 rebase 合并保留一库一提交；每个 PR 提交前先并入当时的主仓库 `main` 并全量跑一次。
- mcpp-index：把接管的描述符挪到 `pkgs/mwrap-compat/`，同步版本；给新增的上游归档补 CN 镜像。
- `docs/collection.md` 里「一库一 issue 一 PR」的条文一并更新（单独提交）。

## 9. 评审记录（2026-12-23）

| # | 决定 |
|---|---|
| 1 | LGPL 库收录 |
| 2 | C 档放到最后，有时间再做 |
| 3 | 只支持 Linux 的库收录 |
| 4 | 同领域例外（†）全部保留 |
| 5 | A 档、B 档都按批评审 |
| 6 | 提交主仓库按波次分 PR |
| 7 | 接管 `compat.openssl` 等 20 个描述符 |
| 8 | 用一个跟踪清单代替逐库 issue |
| 9 | 全部在 fork 仓库实现，不直接向主仓库开 PR |
| 10 | `paho_mqtt_c` 做成一个库，客户端接口由 feature 选择：上游的两个库（`MQTTAsync`、`MQTTClient`）有同名全局符号，故 `paho_mqtt_c-async`（默认）与 `paho_mqtt_c-client` 放进一个互斥组（mcpp 2026.12.18.1 起支持），经典接口写作 `["paho_mqtt_c", "paho_mqtt_c-client"]` |
