# 分支保护、CI 与评审

[English](../branch-protection.md)

一个改动怎样进入 `main`、CI 为它跑什么、谁来评审，以及怎样先在自己的 fork 上试。

## 一个改动的路径

改动是一个指向 `main` 的 PR。满足下面全部条件才能合并：

- 检查 `CI` 通过。它是 [`ci.yml`](../../.github/workflows/ci.yml) 的最后一个 job，改动选中的任何 job 失败它就失败。
- 改动路径的代码所有者批准了（见下）。作者不能批准自己的 PR。
- 每个评审会话都已解决。
- 以 squash 合并：一个 PR 一个提交，标题是 PR 标题，用陈述句。

批准之后再推送会使批准失效。`main` 不接受直接推送、强制推送和删除，历史是线性的。
这些由一个 GitHub ruleset `main-branch-protect` 执行，定义在 [`.github/rulesets/main.json`](../../.github/rulesets/main.json)。

## CI 为一个改动跑什么

工作流对每个 PR 都启动：ruleset 要求的那个检查由工作流的最后一个 job 报告，对工作流做路径过滤，会让只改文档的 PR 一直等一个永远不来的检查。
过滤在工作流里面，由 [`tools/select_modules.py`](../../tools/select_modules.py) 按改动的文件决定：

| 改动涉及 | CI 跑 |
|---|---|
| 文档（`docs/`、README、`.agents/`）、`catalog.toml`、issue 和 PR 模板、`CODEOWNERS`、rulesets | 只跑记录 job：`check_repo.py`、README 表格、工具的单元测试 |
| `modules/<lib>/`、`upstreams/<lib>/`、`include/mwrap/<lib>/`、`templates/<lib>[-<name>]/`，或 `mcpp.toml` 里该库自己的 feature | 该库在各平台上的测试和模板（Linux 的 GCC 和 Clang、Windows；macOS 见下）；有 `surface.toml` 时还有它的导出审计 |
| `mcpp/index/pkgs/compat/<名>.lua` | 需要这个包的库（直接依赖，或通过别的描述符依赖；在 feature 里或测试工程里） |
| `tests/`、`templates/quickstart/` | 核心包 |
| CI 运行所用的东西：`.github/workflows/`、`.github/actions/`、`xlings.toml`（锁定的 mcpp 和 Python）、工作流运行的脚本 | core（它的 umbrella 作业在四个 leg 上把全部库一起构建，`tests/all-features` 排除的除外），以及少数代表库（`zlib`、`cjson`、`sqlite3`、`abseil`、`quickjs_ng`、`slint`）的测试；其余靠手动全量运行（见下）和每周一的定时运行 |
| 包本身：`src/`、`build.mcpp`、`mcpp/index/index.toml`、`mcpp.toml` 中各库 feature 之外的部分 | 全部 |
| `tools/surface.py` | 每个有 `surface.toml` 的库的导出审计 |
| `spec/` | 规范镜像检查 |
| 每周一对 `main`（定时） | 全部；失败会开一个或更新已有的、带 `weekly-run` 标签的 issue |
| 每周日对 `main`（定时），以及改动了某个已列出库的构建来源 | [`tools/openkal_members.toml`](../../tools/openkal_members.toml) 里的库，在 `openkal.yml` 中跑 openkal：不是必过检查，见下；周日的运行失败会开一个或更新已有的、带 `openkal-run` 标签的 issue |

### 作业

PR 和 push 不测 macOS：GitHub 经常给 macOS 作业分不到 runner，必过检查会因此失败。每周的全量运行测 macOS，手动运行时勾选 `macos` 也会测。

选中的库不是一库一个作业：一个矩阵最多 256 个作业，组织同时只能运行 20 个（macOS 5 个）。
[`tools/ci_shards.py`](../../tools/ci_shards.py) 把它们分进每个平台的少数几个作业：GCC 和 Windows 最多 4 个，Linux 的 Clang
和 macOS 最多 2 个，库少时每个平台 1 个。一个作业依次测试它的库，某个失败后继续测下一个，并在作业摘要里列出每个库的结果和用时。
要单独重跑某个库，手动运行工作流并填它的名字。

### openkal

[`openkal.yml`](../../.github/workflows/openkal.yml) 在 `ubuntu-24.04` 上为 `x86_64-openkal` 构建每个已列出库自己的测试项目,并用 `okrun` 运行镜像
(`mcpp test --target x86_64-openkal --platform openkal-platform@<版本>`)。它**不是**必过检查:ruleset 只要求 `ci.yml` 的 `CI`,而 openkal 比本仓库变得快
(它的平台每隔几周换一个版本;mcpp-index 也是这样测量它的,当作一个标签,而不是合入的条件)。

- [`tools/openkal_members.toml`](../../tools/openkal_members.toml) 有 `[members]`(通过的库)和 `[not_yet]`(还没通过的库,附第一条错误)。`tools/check_repo.py` 保证名字都是内置库。
  两张表里都没有的库表示还没测量;add-a-library 的 PR 不必改这个文件。已列成员的运行变红,说明该库、它的描述符或固定的平台出现了回归。
- 平台版本固定在工作流里(`OPENKAL_PLATFORM`):固定的 mcpp 自带的平台指向 openkal 0.26.2,而 mtest 的 `mcpplibs.os` 要求 0.27.1 及以上。
- 它覆盖了 mcpp-index 的 `openkal-compat` 没有覆盖的:每个封装的 C++23 模块(宏、openkal 的 libc++ 上的 `import std`),以及本仓库的描述符在这里被改动的当天,而不是下一次发布同步时。
- 一个 PR 只测它碰到的已列出的库,最多两个作业;工作流、固定版本和工具的改动只选中已列出的代表库。手动运行可以填 `all` 或库名。

导出审计是单独的 job，它用的工具是 xlings 装的 Clang（`xlings install xim:llvm@23.1.3 --no-declare`，和其他 job 取工具的方式一样）：C 库由它的预处理器读，C++ 库由它的 AST 读。

## 谁做的：标签和评论

[`authorship.yml`](../../.github/workflows/authorship.yml)（逻辑在 [`tools/authorship.py`](../../tools/authorship.py)）给每个 PR 和 issue 打上
`ai`、`ai-and-human`、`human` 之一：依据描述里的 `Agent:`、`Model:` 两行，或 agent 的提交署名；并响应作者（或有写权限的人）的评论
`/human`、`/ai`、`/ai-and-human`、`/reviewed`。作者把 PR 从 draft 点成 ready，与 `/reviewed` 同样算确认：机器人记下提交和 `CI` 的状态，
`ai` 变成 `ai-and-human`。它在 `main` 上运行，从不运行 PR 的代码，也不拦任何事（agent 做的 PR 一开始就是 ready 而不是 draft，会收到一条评论，说明它还没有被确认）：标签是透明度
（见[贡献](contributing.md#谁做的谁验收)）。

触发事件是 `pull_request_target`。GitHub 在公开仓库默认拦截它（"default policy for `pull_request_target`"）；没有 Actions 策略允许它时，每次运行都以
`startup_failure` 结束、没有任何 job，也没有 PR 被打上标签。仓库管理员设置一次：Settings → Actions → Policies，建一个事件规则含 `pull_request_target` 的策略，
范围选本仓库。工作流本身是安全的：它检出 `main`，从不运行 PR 的代码。

## 先在 fork 上试

同一个工作流可以在 fork 上、用你自己的 runner 跑。在 fork 上启用 Actions，推送分支，然后：

```sh
gh workflow run ci.yml -R <you>/mwrap --ref <branch> -f modules=<lib>      # 一个库（多个用空格分隔）
gh workflow run ci.yml -R <you>/mwrap --ref <branch> -f modules=all        # 全部
gh workflow run ci.yml -R <you>/mwrap --ref <branch> -f modules=core       # 核心包和伞模块
```

手动运行只测它点名的库（记录 job 总会运行）。推送到 fork 的 `main`，选择方式和 PR 一样，按改动的文件。把运行的链接放进 PR；看最后一个 job `CI`。

## 谁评审

[`.github/CODEOWNERS`](../../.github/CODEOWNERS) 由 `python3 tools/gen_codeowners.py` 按 `catalog.toml` 写出，`tools/check_repo.py` 检查。
[仓库维护者](maintainers.md)拥有所有路径。除他们之外还有维护者的库，有一行覆盖它的目录（`modules/<lib>/`、`upstreams/<lib>/`、
`include/mwrap/<lib>/`、`templates/<lib>/`、`templates/<lib>-*/`），写上他们和该库的维护者；其中任何一人批准即满足这一行。

只有**维护者**有这一行；准维护者（改动像任何人的一样评审）和不活跃维护者都没有。GitHub 只认有仓库写权限的代码所有者，所以这一行和权限一起给，
在记录申请获确认的那个 PR 里（名单记录的 `maintainers`，再运行 `tools/gen_codeowners.py`），变为不活跃时也一起撤
（[maintainers.md](maintainers.md#维护者的状态)）。

## 绕过

[@Sunrisepeak](https://github.com/Sunrisepeak) 可以不经上述批准和检查合并 PR，仅限 PR：直接推送 `main` 对任何人都仍被拒绝。

## 修改 ruleset

规则就是 `.github/rulesets/main.json`，和其他文件一样通过 PR 修改。GitHub 不读这个文件：合并之后由管理员应用到仓库。
ruleset 要求的检查没有任何 job 报告时，`tools/check_repo.py` 会失败。
