# 贡献：加一个库

[English](../contributing.md)

还没有自己的仓库的话先建一个：`<owner>/<lib>-m`，包 `<owner>.mwrap.<lib>`
（[skill `mwrap-new-wrapper`](../../.agents/skills/mwrap-new-wrapper/SKILL.md) 让 AI 来建），可以直接提交到 mcpp-index。要把库加入集合，
先开 issue（"添加库"表单），再提一个关闭它的 PR。库要[知名且合适](collection.md#库怎样加入)；star 是参考，不是检查，上游已有模块的
直接进 mcpp-index。PR 作者至少人工审核一次，无论内容是谁写的，在本地运行测试并留言确认。再确定加入方式：封装只是 `compat.<lib>`
之上的模块单元和宏映射（包在 [mcpp/index](../../mcpp/index/README.md) 里，或随库写在那里）的，写成**新的内置库**；已有仓库的封装（组织的或个人的），**从原仓库迁入**；封装复杂的，
保持独立仓库，集合列出它，组织的仓库还会以 feature 转发。

工具需要 Python 3.13 和 mcpp，都锁定在 `xlings.toml` 里（在仓库里运行 `xlings install` 安装，CI 也这样做）；导出审计还要 xlings 装的 Clang（`xlings install xim:llvm --no-declare`，不改 `xlings.toml`；工具读 `$CC` 和 `$CXX`，没有就用 `cc` 和 `clang++`；CI 把它们设为 `clang` 和 `clang++`）。

加库的 PR 一般不改 `xlings.toml`：它锁定每个 job 的 mcpp 和 Python，改它会让 CI 在四个 leg 上测试 core、全部库的一起构建和少数代表库，其余靠手动全量运行。必须改时（例如 mtest 等依赖要求更新的 mcpp），
在 PR 描述的"Outside the library"一节单独列出，写明理由（报错、要求它的版本）和用新版本跑过什么；单独开一个 PR 更好。`tools/`、`.github/`、`docs/` 同理。

## 用 Agent

下面的流程，加上 agent 必须做的检查和已经踩过的坑，就是[加库 skill](../../.agents/skills/mwrap-add-library/SKILL.md)。
可以直接给 agent 这段提示词（提示词和术语统一用英文）：

```text
Read .agents/skills/mwrap-add-library/SKILL.md in https://github.com/mcpplibs/mwrap, then check
whether <library> is admitted to the collection. If it is, add it as a built-in library, test it with
GCC and Clang, and prepare the pull request; if not, say why and stop.
```

### 千库计划

[千库计划](../../README.zh.md)欢迎用 agent 的闲置额度来加库：周额度快要重置、用不完的时候，给 agent 上面的 skill，再给一个、几个或不给库名：
让它自己找活时，先取打开着、还没有 PR 的[加库 issue](https://github.com/mcpplibs/mwrap/labels/add-library)（先核对 issue 要的库符合规则），
没有了才自己找知名库。每个库的规则和别的库一样；mcpp-index 里没有它的 `compat.<lib>` 时，描述符写在同一个 PR 里：

- 先看 `catalog.toml`、打开的 issue 和 PR，避免两个 agent 写同一个库；一个库一个 issue、一个 PR。
- 一次加多个库就是多个 PR，一个接一个：每个都从 `origin/main` 起，CI 绿了再做下一个；最后 agent 给你一张 PR 清单，
  写明每个的状态（draft、CI）和要读什么。
- 收录判断说"不收"，agent 就停下，并在 issue 上说明原因。
- 规则不适用的地方，写在 PR 的 Deviations 一节，不要悄悄绕过。

### 谁做的，谁验收

mwrap 欢迎 agent 和人协作处理 issue 和 PR；只要求**由人确认并验收结果**。上游自己的贡献政策（有些上游拒绝用 AI 做的贡献）约束的是向那个上游提交的内容，
不约束封装：封装保留上游的许可证和声明、不改上游代码；这类政策不带进本仓库。

- 用 agent 做的 PR 是 **draft**，描述里写 `Agent:` 和 `Model:`（模板里有这两行，issue 表单也会问）。机器人据此或据 agent 的提交署名打上 `ai`；
  `human` 是纯人工，`ai-and-human` 是人审过并接受的。标签是透明度，不是门槛。
- 描述按[模板](../../.github/pull_request_template.md)的版式写：每个主题一节，每条事实一个要点，跑过什么用复选框，长输出放进 `<details>`；库以外的改动、没按规则做的地方各用一张表（都是可选的，没有就不写这一节）。大段文字不是描述。
- 作者读完全部内容、看过 CI，把 PR 从 draft 点成 "Ready for review"，或评论 `/reviewed`，就是确认。机器人记下提交和 CI 状态，`ai` 变成 `ai-and-human`；
  然后由 code owner 审（见[审阅与 CI](branch-protection.md)）。
- 想手动改标签，作者（或维护者）评论 `/human`、`/ai`、`/ai-and-human`，issue 也一样。测试在开 PR 之前由 agent 或作者跑；CI 在 Linux 和 Windows 上再跑一遍，macOS 每周跑。

## 内置库

1. 建骨架。归档和它的 SHA-256 取自 `compat.<lib>` 的描述符（[mcpp/index](../../mcpp/index/README.md)，或 mcpp-index 的）；路径是归档内的路径。

   ```sh
   python3 tools/new_lib.py builtin yyjson --title yyjson --category rpc \
     --compat-version 0.13.0 --license MIT \
     --source https://github.com/ibireme/yyjson/archive/refs/tags/0.13.0.tar.gz \
     --sha256 34e0f62a2bc11ab20d601e8ca1cc2b2079503aa45119a19133d89d19b94a0fae \
     --header yyjson-0.13.0/src/yyjson.h --prefix yyjson --prefix YYJSON \
     --document yyjson-0.13.0/LICENSE --document yyjson-0.13.0/README.md --associate-maintainer <you>
   ```

   `--category` 取 `catalog.toml` 里 `[[category]]` 的某个 `id`，按这个库主要是做什么的来选；都不合适，就在同一个 PR 里给 `catalog.toml` 加一个新的 `[[category]]`。

   它写出 `upstreams/<lib>/`（每份文档的 `source` URL 由 GitHub 归档地址生成，请核对）、`modules/<lib>/surface.toml`、测试工程、
   带 `compat.<lib>` 依赖的 feature、名单记录（文档由根清单的 glob `upstreams/*/**` 部署），以及 `src/<lib>.cppm`、`src/macros.cppm` 的草稿。
2. 审草稿。`python3 tools/surface.py check <lib>` 列出剩下的名字：
   - 不是常量表达式的对象式宏，改为对应类型的 `inline const`；
   - 做计算的函数式宏，改为宏命名空间里的函数，每个参数只求值一次（如 `cJSON_SetNumberValue`）；
   - 必须保持为宏的（循环、记号拼接、字符串化、条件编译），放进 `include/mwrap/<lib>/macros.hpp`，用上游原定义；
   - 声明辅助宏（`LZ4LIB_API`）、构建开关、内部名字，写进 `surface.toml` 的 `[skip]` 并注明原因。
3. 在 `modules/<lib>/tests/` 写测试：经模块使用库的真实功能（往返、解析、查询），用 `static_assert`
   检查宏常量，有宏头文件时测它。测试源码与工程的 `mcpp.toml` 放在一起，清单写 `[test] discover = ["*.cpp"]`
   （`check_repo.py` 检查它：缺了它 mcpp 找不到任何测试，没有测试的工程会“通过”）。用 GCC 和 Clang 各跑一次：

   ```sh
   python3 tools/test_module.py <lib>
   python3 tools/test_module.py <lib> -- --toolchain llvm@23.1.3
   ```

   提 PR 之前，同一套 CI 可以先在你的 fork 上跑（[docs/zh/branch-protection.md](branch-protection.md#先在-fork-上试)）；把运行的链接放进 PR。

4. 写 `modules/<lib>/README.md`（feature、模块、宏、一个例子）和一个模板 `templates/<lib>/`（其清单写 `features = ["<lib>"]`，依赖的键写全：`mcpplibs.mwrap = { version = "{{self.version}}", ... }`，因为 mcpp 对默认命名空间的包把 `{{self.name}}` 渲染成不带前缀的 `mwrap`）。
5. 运行 `python3 tools/check_repo.py`（它会运行 `tools/compat_index.py check`）和 `python3 tools/gen_readme.py`（它写两种语言的 README 表格，
   以及 agent sheet `docs/skill.md` 里的 feature 列表），然后提 PR。CI 只跑记录检查、导出审计
   和这个库在 Linux（GCC、Clang）、Windows 上的测试；macOS 在每周的运行里测。

### compat 描述符

内置库运行在 `compat.<lib>` 上。集合需要的描述符放在 `mcpp/index/pkgs/compat/<名>.lua`
（[为什么放在这里、怎么用](collection.md#compat-描述符)）。库需要一个不在那里的包时：

- mcpp-index 有它：`python3 tools/compat_index.py adopt <名> --index <mcpp-index 检出>` 把它连同依赖复制过来
  （去掉 `extensions.autoupdate`，加上许可行），并列进 `mcpp/index/owned.toml`；先要在 mcpp-index 里把这个包移到镜像目录
  （`git mv`，不带 `extensions.autoupdate`），让它只有一个归属；
- 谁都没有：参照 mcpp-index 的描述符写 `mcpp/index/pkgs/compat/<名>.lua`
  （[模式](https://github.com/mcpplibs/mcpp-index/blob/main/docs/repository-and-schema.md)、
  [示例](https://github.com/mcpplibs/mcpp-index/blob/main/docs/descriptor-examples.md)、
  [它的 skill](https://github.com/mcpplibs/mcpp-index/blob/main/.agents/skills/add-mcpp-index-package/SKILL.md)、
  [身份规则](https://github.com/mcpp-community/mcpp/blob/main/docs/specs/package-identity.md)），用
  `mcpp xpkg parse mcpp/index/pkgs/compat/<名>.lua` 检查，并补上它的头文件测试：嵌套工程
  `modules/<lib>/tests/compat/`，只依赖 `compat.<名>`，`#include` 上游头文件（描述符构建出的东西，链接并调用），
  清单里有和库自己的测试一样的 `[indices]`。

内置封装可以在 `modules/<lib>/src/` 下带少量适配 C/C++ 翻译单元（列进 feature 的 `sources`），也可以把一处小的上游兼容补丁放在
`modules/<lib>/patches/`，挂到依赖边上：

```toml
[feature-deps.acl]
compat.acl = { version = "2.1.0",
               patches = ["modules/acl/patches/0001-move-deprecated-attribute.patch"],
               patch_root = "acl-2.1.0" }
```

`patch_root` 是补丁路径在 compat 源码中相对的目录；如果补丁从包根命名文件就不需要。补丁是 mcpp 对已校验源码应用的 unified diff，
同一组字节是同一个 variant；一个程序不能同时到达打了补丁和没打补丁的 compat 包。头文件测试 `modules/<lib>/tests/compat/` 需要时
在它自己的依赖边上声明同一个补丁。

本仓库写的描述符里：`url` 只写一个字符串，即上游自己的归档（不写 `{ GLOBAL, CN }` 表：CN 镜像，即 gitcode `mcpp-res`，由维护者不定期按
[mcpp-index 的 cn-mirror](https://github.com/mcpplibs/mcpp-index/blob/main/docs/cn-mirror.md) 添加）；不写 `extensions.autoupdate`；
没有 tag 或 release 的上游，固定到提交归档，版本取提交日期（[详情](collection.md#没有-tag-的上游)）。

`python3 tools/compat_index.py check` 管着这些：本仓库的工程用到的每个 compat 包，以及描述符依赖的包，都在 `mcpp/index` 里
（测试把 `compat` 重定向到那里，重定向会遮住整个命名空间）；描述符是 `<名>.lua` 里的 `compat.<名>`，以许可行开头，没有
`extensions.autoupdate`。

## 测试

所有测试都用 mtest（`mcpplibs.mtest`，指南见
[writing-tests.md](https://github.com/mcpp-community/mtest/blob/main/lib/docs/writing-tests.md)），不使用 GoogleTest：
`tools/check_repo.py` 会拒绝它，每个测试清单的 `[dev-dependencies]` 里写同一个 mtest 版本（`tools/mwrap_repo.py`）。

```cpp
#include <mwrap/zlib/macros.hpp>          // 先 include，后 import
import std;
import mcpplibs.mwrap.zlib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest round_trip{"a round trip", tag{"api"}, [] {
    expect(fatal(eq(compress2(...), Z_OK))) << "compress2";   // fatal：失败时用例到此结束
    expect(eq(restored, text));
}};
```

- 文件里是对象，没有 `main`：一个行为一个 `UTest`，名字用词语（`"a round trip"`），分组放在 `tag{"api"}`
  （`api`、`header mix`、`macros` 等），这样 `mcpp test` 按用例列出、选择和报告。用例里可以再声明用例
  （主体里写 `"name"_test = [] { ... };`），它们周围的语句就是夹具：局部对象是准备，它的析构是收尾；只做一次的事
  （`py_initialize`）用函数内的 `static`。
- `expect(eq(a, b))`、`ne`、`lt`、`le`、`gt`、`ge`、`near(a, b, 容差)`、`contains`、`throws<E>`、`nothrow`；
  条件用 `expect(cond)`；`expect(fatal(...))` 失败时结束用例；后面可以接 `<< "说明"`；`skip("原因")`、`fail("原因")`。
  数字按值比较，不管有无符号。`const char*` 要按文本比较：`eq(std::string_view{a}, "text")`，不是 `eq(a, "text")`
  （那是比较地址）。
- 头文件测试（原始头文件和 import 在同一个翻译单元里）把所有 `#include` 放在第一个 `import` 之前；描述符的头文件测试
  `modules/<lib>/tests/compat/` 是同一类文件，只是 `#include <上游.h>`。
- 还不是 mtest 写法的：旧的、在 `main` 里自己数失败再返回的测试。动到它们时改写；新测试不再这样写。

## Windows ARM64 与 cl.exe

mcpp 在 Windows ARM64 上用 cl.exe（`msvc@system`）构建；在 x86_64 上它是用户可选的工具链之一。用它构建不了、或上游没有 ARM64
构建的库，在 `NOT_ON`（`tools/mwrap_repo.py`，键 `windows-arm64`）里写明原因：这就是在那里不可用的 feature 清单，CI 的伞模块
作业会关掉它们（`tools/umbrella_features.py`）。如果一个库只有某个测试项目跑不了（它打开了别的包里在那里构建不了的 feature），
只在 `PROJECTS_NOT_ON` 里列这一个项目。原因消失后删掉条目。

描述符或清单里要为 cl.exe 多写的内容（别的编译器不需要）：

| 需要 | 写法 |
|---|---|
| 系统库 | `runtime = { libraries = { "ws2_32" } }`：link.exe 忽略 `ldflags` 里的 `-l` 和 `-L` |
| 只有 cl.exe 接受、或不能给它的参数 | `target_cfg = { ['cfg(compiler = "msvc")'] = { cflags = { "/std:c17" } } }` 和 `cfg(not(compiler = "msvc"))`；`mcpp.toml` 里用 `[target.'cfg(not(compiler = "msvc"))'.build]`。`-Wno-*` 对 cl.exe 是错误（D8021） |
| 强制先包含的头文件 | `/FI<header>`；`-include` 会被忽略 |
| C 标准 | `c_standard` 不会传给 cl.exe：给 `/std:c17` |
| `__cplusplus`、可变参数宏 | `/Zc:__cplusplus`（否则是 199711）、`/Zc:preprocessor` |

## 只支持 Linux 的库

`compat.<lib>` 包只有 Linux 版本的库，和其他库一样内置：feature 和 `[feature-deps.<lib>]` 不加平台条件，所以在别的平台打开它，
会在解析依赖时被拒绝——这就是没有该库的平台应给出的明确错误。在 `LINUX_ONLY`（`tools/mwrap_repo.py`）里写明原因：它的测试和
模板就不在 macOS、Windows 上运行，那里的伞模块 CI 作业会关掉它（`tools/umbrella_features.py`）。它仍在 `tests/all-features`
里，README 写明支持的平台。

## 不支持 Windows 的库

`compat.<lib>` 包有 Linux 和 macOS 版本但没有 Windows 版本的库（源码面向 POSIX 编写），处理方式相同：在 `NO_WINDOWS`
（`tools/mwrap_repo.py`）里写明原因。它的测试和模板就不在 Windows 上运行，那里的伞模块 CI 作业会关掉它。README 写明支持的
平台。

## 只支持 Windows 的库

`compat.<lib>` 包只有 Windows 版本的库（它本身就是关于 Win32 的），反过来按同样方式处理：在 `WINDOWS_ONLY`
（`tools/mwrap_repo.py`）里写明原因。它的测试和模板就不在 Linux、macOS 上运行，那里的伞模块 CI 作业会关掉它。它自己为
`windows-arm64` 写的 `NOT_ON` 条目同时保留。导出审计在 Linux 上运行，所以头文件从 Windows SDK 取用的名字，由
`modules/<lib>/audit/` 下的替身头按 SDK 的声明给出，`surface.toml` 在 `include` 里指向它们；任何构建都不读这些文件。Linux
主机上的 mcpp 不会安装没有 Linux 版本的包，所以这样的库在 Windows 上构建和测试。

## 把 mwrap 新版本提交到 mcpp-index

compat 描述符随它一起，在同一个 PR 里，由人来开：

```sh
python3 tools/compat_index.py sync --index <mcpp-index 检出> --version <mwrap 版本> \
  --sha256 <tag v<版本> 的归档的 SHA-256>
```

它把 `mcpp/index/pkgs/compat/` 复制到 mcpp-index 的镜像目录（`pkgs/mwrap-compat/`；只写新增或改变的文件，拒绝删除），写它的
`tools/mwrap-compat/SYNC.toml`（版本和目录哈希），并把这个版本加进 `pkgs/mwrap/mwrap.lua`（不带 `extensions.autoupdate`）。读 diff，运行 mcpp-index
的 lint，开 PR。镜像在那边从不手改，compat 包的问题和 PR 提到本仓库。仓库管理员在特殊情况下可以直接在 mcpp-index 里改镜像：
PR 更新 `tools/mwrap-compat/SYNC.toml`（哈希，以及 `hotfix = "<原因>"`）；`python3 tools/compat_index.py check --index <检出>` 在同样的改动也进入
`mcpp/index` 之前一直失败，之后的第一次同步要带 `--acknowledge-hotfix`。

## 迁入已有的封装

有自己仓库、又不复杂的封装（包括曾经 vendor 了上游源码或带 port 目录的：这些变为 compat 描述符和模块侧适配源码或补丁），按某个发布 tag 迁入：

```sh
git clone --depth 1 --branch mwrap-1.3.2.1 https://github.com/mcpplibs/zlib-m.git /tmp/zlib-m
python3 tools/migrate_repo.py zlib --clone /tmp/zlib-m --index <mcpp-index checkout>
# 个人封装迁入时改名：
python3 tools/migrate_repo.py sqlite3 --clone /tmp/sqlite3-m --index <mcpp-index checkout> \
  --rename sunrisepeak.mwrap=mcpplibs.mwrap
```

它迁移模块单元、宏头文件、测试（连同测试数据和嵌套测试工程）、模板（改名为 `templates/<lib>[-<name>]`）和上游文档，
写出 feature、子 feature `<lib>-<f>`、`[feature-deps.<lib>]`，并按 compat 描述符写上游记录
（`migrated-from = "<repo>@<tag>"`）。然后补上或更新名单记录（`kind = "builtin"`、`migrated-from`、`maintainers`；封装的作者若不是仓库维护者，写进 `associate-maintainers`），
运行 `python3 tools/test_module.py <lib>`，并处理工具提示的问题：测试引用了 `tests/` 以外的文件时（如 box2d 的示例场景），
要把文件放到测试旁边。原仓库的 examples/、conformance/ 留在原处。PR 合入后归档原仓库，已发布的包不动。

## 复杂的库：留在自己的仓库，以 feature 转发

先按规范建仓库（`mcpplibs/<lib>-m`，或自己的 `<owner>/<lib>-m`；用上面的 skill），带上它的 sheet `docs/skill.md`，并在 mcpp-index 里发布
`mwrap-<version>`。它不内置：仍在那里维护。

- **`mcpplibs` 下的**：`python3 tools/new_lib.py standalone <lib> --title T --category C --version V --upstream U` 写出
  `modules/<lib>/README.md`、feature `<lib> = []`、钉在发布 `V` 的 `[feature-deps.<lib>]`（数字版本；版本不是数字时，用仓库的
  `mwrap-<version>` tag，以 `git` 写）和目录条目（`kind = "standalone"`、`package`、`repo`、`version`、`title`、`category`、`summary`、
  `summary_zh`、`homepage`、`upstream`）。补完 README（库是什么、使用这个 feature 要知道的：缺哪个平台、许可证）；README 不写版本号，
  钉住的版本只有一处。然后运行 `python3 tools/gen_readme.py` 和
  `python3 tools/test_module.py <lib>`（它解析一个打开该 feature 的程序）；`modules/<lib>/tests/` 里的测试工程可选
  （slint 和 llamacpp 有，会构建程序）。feature 只转发依赖，所以仓库发了新版，就提一个 PR 移动钉住的版本和目录的 `version`。
  使用者逐项要的包 feature，用 `--sub-feature <name>` 镜像成子 feature `<lib>-<name>`；包把构建规则交给使用方 `build.mcpp` 的，钉子要写
  `reexport = true`；镜像什么、不镜像什么，见[这套规则](collection.md#独立仓库自己的-feature)。
- **开发者自己的仓库**（`<owner>/<lib>-m`）：只加目录条目（不带 `version`），运行 `python3 tools/gen_readme.py`：README 表格和 sheet
  就会列出它。集合只锁定组织维护的仓库的版本。

### C++ 库

头文件是 C++ 的库（如 spdlog）在 `surface.toml` 里写 `lang = "c++"` 和 `namespaces`，由 Clang 读取它的声明
（[`tools/surface.py`](../../tools/surface.py)）。把命名空间交给脚手架，`--prefix` 只用于宏：

```sh
python3 tools/new_lib.py builtin spdlog ... --include spdlog-1.17.0/include \
  --namespace spdlog --exclude-namespace spdlog::details --prefix SPDLOG_
```

名字是限定名（`spdlog::logger`；无作用域枚举的枚举项是 `spdlog::level::trace`），导出为 `export namespace spdlog { using
::spdlog::logger; }`；一条 using 声明导出所有重载。Clang 即 `clang++`，或 `$CXX`。宏的处理（映射、保留、跳过）和 C 库相同。

## 规则不适用时

有些规则有充分的理由可以暂时让步：库的导出审计还读不了它的头文件，测试需要 CI 没有的平台。说出来，并说在评审者会看的地方：
PR 模板的 **Deviations** 一节写明哪条规则、理由、由什么代替、到何时为止（或哪个 issue 关闭它）。仓库里已经有文件记录理由的地方就用它：
`surface.toml` 的 `[skip]`、`check_repo.py` 的 `ALL_FEATURES_EXCLUDED`、`status = "candidate"`（先在这里测试再决定收录）。
仓库维护者在 PR 上裁定。满足规则是更好的情形；偏离是可见的、有理由的、会结束的。

这些不让步：保留并部署上游许可证和声明、记录归档的 SHA-256、测试通过、作者本人对全部改动的审核。

## 加入之后：维护者

PR 的作者是该库的**准维护者**（名单记录里的 `associate-maintainers`）：回复它的 issue、更新它的上游版本。成为**维护者**、
负责评审该库的改动，要在有了维护它、以及撰文讲它的记录之后，通过申请 issue 提出；路径、条件和状态见 [maintainers.md](maintainers.md)。

## CI 检查的规则

- `tools/check_repo.py`：目录、feature、名单记录、上游记录一致；独立仓库必须是 `mcpplibs/<...>-m`，锁定名单版本
  （或其 `mwrap-<version>` tag）；每份上游文档都部署；模板名对应一个库；内置库至少有一个维护者或准维护者，每个都是 GitHub 用户名，且只在一个列表里；`.github/CODEOWNERS` 就是名单里
  维护者的内容（`tools/gen_codeowners.py`）；ruleset 要求的检查有 job 报告。
- `tools/surface.py check <lib>`（CI：改动测试的、有 `surface.toml` 的库）：头文件中的每个公共名字都已导出、映射、保留为宏或带理由跳过；
  不导出头文件没有声明的名字。新的内置库必须有；迁入的库后续补上。
- `tools/gen_readme.py --check`：README 表格和 `docs/skill.md` 的 feature 列表就是名单与清单的内容。
- `check_repo.py`：`src/mwrap.cppm` 无条件地重导出 `mcpplibs.mwrap.enabled`（`build.mcpp` 按本次构建的 feature 写出该模块，按名字找到 feature 的模块）；新的内置库加入
  `tests/all-features`（把所有库一次全开，CI 四个平台），或在 `ALL_FEATURES_EXCLUDED` 里写明原因后排除。
- 一个程序里每个全局符号只能有一份：集合里已有的库，不用别人自带的副本，改用对应的 `compat.<dep>`；换不掉的副本改符号名。
  `tools/check_symbols.py` 读取伞模块构建出的目标文件（CI 的 Linux 作业），两个 compat 包定义了同一个符号就失败。
- `tools/check_repo.py` 还检查 agent sheet：`[package] agent_skill_doc` 指向的文件有 front matter、不超过 120 行，
  且 `xlings.toml` 锁定的 mcpp 认识这个键（2026.12.6.1 及以后）。
- `tools/test_module.py <lib>` 跑四个平台，多个库合用一个作业（`tools/ci_shards.py`）：测试工程、嵌套测试工程、该库的模板。Windows ARM64（`windows-11-arm`，
  `aarch64-windows-msvc`）用 mcpp 在那里的默认工具链 cl.exe 构建：`core` 和伞模块每次运行都测，各库在手动运行时测。在那里构建不了的库在
  `NOT_ON`（`tools/mwrap_repo.py`，键 `windows-arm64`）里写明原因，伞模块也随之关掉它（[Windows ARM64 与 cl.exe](#windows-arm64-与-clexe)）。
- 每周一对 `main` 做一次全量运行（`ci.yml`）；失败会开一个或更新已有的、带 `weekly-run` 标签的 issue。
