# Contributing: adding a library

[简体中文](zh/contributing.md)

Start with a repository of your own if you have none: `<owner>/<lib>-m`, package `<owner>.mwrap.<lib>`
([the skill `mwrap-new-wrapper`](../.agents/skills/mwrap-new-wrapper/SKILL.md) creates one with an AI); it may go to mcpp-index as
it is. To bring a library into the collection, open an issue (the add-a-library form), then one pull request that closes it. The
library [has to be known and fit](collection.md#how-a-library-joins); stars are a reference, not a check, and an upstream that
ships modules goes to mcpp-index. The pull request's author reviews it by hand at least once, whoever wrote it, runs the tests
locally and says so in a comment. Then pick the way in: **a new built-in library** when the wrapper is module units, macro mappings and at most a
small adaptation source over a `compat.<lib>` package (in [mcpp/index](../mcpp/index/README.md), or written there
with the library), with a small upstream compatibility patch under `modules/<lib>/patches/` attached to the
feature's dependency edge (`patches`/`patch_root`, mcpp 2026.11+) when one is needed; **an existing wrapper**, the
organization's or a personal one, brought in from its repository; **a complex library**, which stays a
repository of its own, listed and, when it is the organization's, forwarded as a feature.

The tools need Python 3.13 and mcpp, both pinned in `xlings.toml` (`xlings install` in the repository installs them; CI does the
same), and, for the export audit, Clang from xlings (`xlings install xim:llvm --no-declare`, which leaves `xlings.toml` as it is; the tool reads `$CC` and `$CXX`, else
`cc` and `clang++`; CI sets them to `clang` and `clang++`).

A library's pull request does not usually touch `xlings.toml`: it pins the mcpp and Python of every job, so a change to it makes CI
try the core, every library built together and a few representative ones on four legs; the rest is a manual full run. When it has to change (a dependency such as mtest requires a newer mcpp), list it in the pull
request's section "Outside the library" with the reason (the error, the version that requires it) and what ran with the new pin; a
pull request of its own is better still. The same holds for `tools/`, `.github/` and `docs/`.

## With an Agent

The procedure below, with the checks an agent has to make and the traps already met, is
[the add-a-library skill](../.agents/skills/mwrap-add-library/SKILL.md). Give an agent this:

```text
Read .agents/skills/mwrap-add-library/SKILL.md in https://github.com/mcpplibs/mwrap, then check
whether <library> is admitted to the collection. If it is, add it as a built-in library, test it with
GCC and Clang, and prepare the pull request; if not, say why and stop.
```

### The Thousand Libraries Plan

[The plan](../README.md) welcomes spare agent quota: when your weekly quota is about to reset and would go unused, give an agent
the skill above and a well-known C or C++ library, or several, or none: asked to find work, an agent takes the open
[add-a-library issues](https://github.com/mcpplibs/mwrap/labels/add-library) that have no pull request first, after checking that
what an issue asks for meets the rules, and only then looks for libraries itself. The rules are the same as for any library, and a
`compat.<lib>` package that mcpp-index lacks is written in the same pull request:

- Look at `catalog.toml` and the open issues and pull requests first, so that two agents do not write the same library; one issue
  and one pull request per library.
- Several libraries are several pull requests, one after another, each from `origin/main` and each with CI green before the next
  starts; at the end the agent gives you the list of the pull requests with their state (draft, CI) and what to read.
- If the admission check says no, the agent stops and says why on the issue.
- A rule that does not fit is a Deviation in the pull request, not something to work around quietly.

### Who made it, and who accepts it

mwrap welcomes an agent and a person working together on issues and pull requests; what it asks is that **a person confirms and
accepts the result**. An upstream's own contribution policy (some refuse contributions made with an AI) binds what is sent to that
upstream, not a wrapper, which keeps the upstream's licence and notices and does not change its code; it is not carried into this
repository.

- A pull request made with an agent is a **draft**, with `Agent:` and `Model:` in its description (the template has the lines; an
  issue form asks for them). The bot labels it from them, or from an agent's commit trailer: `ai`. `human` is for work written by
  a person, `ai-and-human` for work a person reviewed and accepts. The labels are transparency, not a gate.
- The description follows [the template](../.github/pull_request_template.md), in its layout: a section for each topic, one fact per
  bullet, what ran as checkboxes, long output under `<details>`; a table for what is outside the library and for what is not done as the
  rules say (both optional: leave the section out when there is none). Paragraphs of prose are not a description.
- The author confirms by reading all of it, looking at CI, and taking the pull request out of draft ("Ready for review"), or by
  commenting `/reviewed`. The bot records the commit and the state of CI, and `ai` becomes `ai-and-human`. A code owner then reviews
  ([review and CI](branch-protection.md)).
- To set the label by hand, the author (or a maintainer) comments `/human`, `/ai` or `/ai-and-human`; on an issue too. Tests run
  before the pull request is opened, by the agent or the author; CI repeats them on Linux and Windows, and weekly on macOS.

## A built-in library

1. Start it. The archive and its SHA-256 are those of the `compat.<lib>` descriptor ([mcpp/index](../mcpp/index/README.md),
   or mcpp-index's); paths are inside the archive.

   ```sh
   python3 tools/new_lib.py builtin yyjson --title yyjson --category rpc \
     --compat-version 0.13.0 --license MIT \
     --source https://github.com/ibireme/yyjson/archive/refs/tags/0.13.0.tar.gz \
     --sha256 34e0f62a2bc11ab20d601e8ca1cc2b2079503aa45119a19133d89d19b94a0fae \
     --header yyjson-0.13.0/src/yyjson.h --prefix yyjson --prefix YYJSON \
     --document yyjson-0.13.0/LICENSE --document yyjson-0.13.0/README.md --associate-maintainer <you>
   ```

   `--category` is an `id` of the `[[category]]` list in `catalog.toml`, chosen by what most of the library is for; a library that fits
   none gets a new `[[category]]` entry in the same pull request.

   It writes `upstreams/<lib>/` (the `source` URL of each document, from a GitHub archive address; check it), `modules/<lib>/surface.toml`,
   a test project, the feature with its `compat.<lib>` dependency, the catalog entry (the
   documents are deployed by the root manifest's glob `upstreams/*/**`), and drafts of `src/<lib>.cppm` and `src/macros.cppm`.
2. Review the drafts. `python3 tools/surface.py check <lib>` lists what is left:
   - an object-like macro that is not a constant expression becomes `inline const` of its type;
   - a function-like macro that computes becomes a function in the macros namespace that evaluates
     each argument once (`cJSON_SetNumberValue`);
   - a macro that must stay one (a loop, token pasting, stringification, conditional compilation)
     goes to `include/mwrap/<lib>/macros.hpp`, upstream's definition unchanged;
   - a declaration helper (`LZ4LIB_API`), a build switch or an internal name goes under `[skip]` in
     `surface.toml`, with the reason.
3. Write the tests in `modules/<lib>/tests/`, in [mtest](https://github.com/mcpp-community/mtest)'s way (below): a real
   contract of the library through the module (a round trip, a parse, a query), the macro constants with `static_assert`, the
   macro header when there is one. The sources sit beside the project's `mcpp.toml`, which says `[test] discover = ["*.cpp"]`
   (`check_repo.py` holds it: without it mcpp finds no test, and a project with none passes). Run them with GCC and Clang:

   ```sh
   python3 tools/test_module.py <lib>
   python3 tools/test_module.py <lib> -- --toolchain llvm@23.1.3
   ```

   The same CI can run on your fork before the pull request exists
   ([docs/branch-protection.md](branch-protection.md#try-it-on-your-fork-first)); put the link of the run in the pull request.

4. Write `modules/<lib>/README.md` (feature, modules, macros, one example) and a template,
   `templates/<lib>/` (its manifest asks for `features = ["<lib>"]` and writes the key out, `mcpplibs.mwrap = { version =
   "{{self.version}}", ... }`: mcpp renders `{{self.name}}` bare, `mwrap`, for a package of the default namespace).
5. `python3 tools/check_repo.py` (it runs `tools/compat_index.py check`) and `python3 tools/gen_readme.py` (it writes the README tables of both languages
   and the feature list of the agent sheet, `docs/skill.md`), then open the pull request.
   CI runs the records, the export audit and this library's tests on Linux (GCC, Clang)
   and Windows, and nothing else; macOS is tested in the weekly run.

### The compat descriptor

A built-in library runs on `compat.<lib>`. The descriptors the collection needs live in `mcpp/index/pkgs/compat/<name>.lua`
([how, and why they are here](collection.md#the-compat-descriptors)). When the library needs a package that is not there:

- one that mcpp-index has: `python3 tools/compat_index.py adopt <name> --index <mcpp-index checkout>` copies it with what it depends on
  (without `extensions.autoupdate`, with the licence line) and you list it in `mcpp/index/owned.toml`; first the package has to be
  moved to the mirror directory of mcpp-index (a change there: `git mv`, no `extensions.autoupdate`), so that it has one owner;
- one that nobody has: write `mcpp/index/pkgs/compat/<name>.lua` after the descriptors of mcpp-index
  ([schema](https://github.com/mcpplibs/mcpp-index/blob/main/docs/repository-and-schema.md),
  [examples](https://github.com/mcpplibs/mcpp-index/blob/main/docs/descriptor-examples.md),
  [its skill](https://github.com/mcpplibs/mcpp-index/blob/main/.agents/skills/add-mcpp-index-package/SKILL.md),
  [identity](https://github.com/mcpp-community/mcpp/blob/main/docs/specs/package-identity.md)), check it with
  `mcpp xpkg parse mcpp/index/pkgs/compat/<name>.lua`, and add its header test: a nested project
  `modules/<lib>/tests/compat/` that depends on `compat.<name>` alone and `#include`s the upstream header (what the
  descriptor builds, linked and called), with the same `[indices]` entry as the library's own tests.

A built-in wrapper may carry a small adaptation C/C++ translation unit under `modules/<lib>/src/` (listed in the
feature's `sources`) and one small upstream compatibility patch under `modules/<lib>/patches/`, attached to the
dependency edge:

```toml
[feature-deps.acl]
compat.acl = { version = "2.1.0",
               patches = ["modules/acl/patches/0001-move-deprecated-attribute.patch"],
               patch_root = "acl-2.1.0" }
```

`patch_root` names the directory inside the compat source that paths in the patch are relative to; a patch whose
files are named from the package's root needs none. The patch is a unified diff applied by mcpp to the verified
source, so the same bytes are one variant; a program cannot reach both the patched and the unpatched compat package.
Its header test `modules/<lib>/tests/compat/` declares the same patch on its own dependency edge when it needs it.

In a descriptor written here: `url` is one string, the upstream's own archive (no `{ GLOBAL, CN }` table: a maintainer adds the CN mirror,
gitcode `mcpp-res`, from time to time, as [mcpp-index's cn-mirror](https://github.com/mcpplibs/mcpp-index/blob/main/docs/cn-mirror.md) says);
no `extensions.autoupdate`; an upstream with no tag or release is pinned to a commit archive and versioned by its date
([details](collection.md#an-upstream-with-no-tag)).

`python3 tools/compat_index.py check` holds all of it: every compat package a project of this repository names, and what the
descriptors depend on, is in `mcpp/index` (the tests redirect `compat` there, and a redirect hides the whole namespace); a
descriptor is `compat.<name>` in `<name>.lua`, starts with the licence line and has no `extensions.autoupdate`.

## Tests

Every test is mtest's (`mcpplibs.mtest`; the guide is
[writing-tests.md](https://github.com/mcpp-community/mtest/blob/main/lib/docs/writing-tests.md)), and GoogleTest is not used:
`tools/check_repo.py` refuses it, and one version of mtest (`tools/mwrap_repo.py`) is named in every test manifest, in
`[dev-dependencies]`.

```cpp
#include <mwrap/zlib/macros.hpp>          // includes first, then the imports
import std;
import mcpplibs.mwrap.zlib;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest round_trip{"a round trip", tag{"api"}, [] {
    std::vector<Bytef> packed(compressBound(text.size()));
    ...
    expect(fatal(eq(compress2(...), Z_OK))) << "compress2";   // fatal: the case ends here when it fails
    expect(eq(restored, text));
}};
```

- A file is objects, no `main`: one `UTest` for each behaviour, named in words (`"a round trip"`), with the group in a
  `tag{"api"}` (`api`, `header mix`, `macros`, ...), so `mcpp test` lists, selects and reports by case. A case may declare cases
  (`"name"_test = [] { ... };` inside a body), and the statements around them are its fixture: a local object is the set-up
  and its destructor the tear-down; a thing that may be done once (`py_initialize`) is a function-local `static`.
- `expect(eq(a, b))`, `ne`, `lt`, `le`, `gt`, `ge`, `near(a, b, tolerance)`, `contains`, `throws<E>`, `nothrow`;
  `expect(cond)` for a condition; `expect(fatal(...))` ends the case when it fails; `<< "message"` after it;
  `skip("why")`, `fail("why")`. Numbers compare by value whatever their signedness. A `const char*` is compared as text:
  `eq(std::string_view{a}, "text")`, not `eq(a, "text")` (that compares addresses).
- A header test (the raw header and the import in one translation unit) puts every `#include` before the first `import`;
  a descriptor's header test, `modules/<lib>/tests/compat/`, is the same kind of file over `#include <upstream.h>`.
- Not yet in mtest's way: the older tests that count their own failures in a `main` and return it. They are rewritten as
  they are touched; a new test is never written that way.

## Windows on ARM64 and cl.exe

On Windows on ARM64 mcpp builds with cl.exe (`msvc@system`); on x86_64 it is one of the toolchains a user may select. A library
that does not build with it, or whose upstream has no ARM64 build, is listed with its reason in `NOT_ON`
(`tools/mwrap_repo.py`, key `windows-arm64`): that is the list of the features that do not work there, and the umbrella's CI leg
turns them off (`tools/umbrella_features.py`). Where only one of a library's test projects cannot run (it turns on another
package's feature that does not build there), that project alone is listed, in `PROJECTS_NOT_ON`. Remove an entry when its
reason ends.

What a descriptor or a manifest has to say for cl.exe, which the other compilers do not need:

| Need | Form |
|---|---|
| A system library | `runtime = { libraries = { "ws2_32" } }`: link.exe ignores `-l` and `-L` in `ldflags` |
| A flag only cl.exe takes, or must not get | `target_cfg = { ['cfg(compiler = "msvc")'] = { cflags = { "/std:c17" } } }` and `cfg(not(compiler = "msvc"))`; in `mcpp.toml`, `[target.'cfg(not(compiler = "msvc"))'.build]`. A `-Wno-*` flag is an error for cl.exe (D8021) |
| A header included first | `/FI<header>`; `-include` is ignored |
| The C standard | `c_standard` is not passed to cl.exe: give `/std:c17` |
| `__cplusplus`, variadic macros | `/Zc:__cplusplus` (else it reads 199711), `/Zc:preprocessor` |

## A library for Linux only

A library whose `compat.<lib>` package has releases for Linux alone is built in as any other: the feature and
`[feature-deps.<lib>]` are not conditional, so turning it on elsewhere is refused when the dependency is resolved, which is
the explicit error a platform without the library has to give. List it with its reason in `LINUX_ONLY`
(`tools/mwrap_repo.py`): its tests and templates are then not run on macOS or Windows, and the umbrella's CI legs there turn
it off (`tools/umbrella_features.py`). It stays in `tests/all-features`, and its README says which platforms it has.

## A library without Windows

A library whose `compat.<lib>` package has releases for Linux and macOS but none for Windows (its sources are written
against POSIX) is handled the same way: list it with its reason in `NO_WINDOWS` (`tools/mwrap_repo.py`). Its tests and
templates are then not run on Windows, and the umbrella's CI legs there turn it off. Its README says which platforms it
has.

## A library for Windows only

A library whose `compat.<lib>` package has releases for Windows alone (it is about Win32) is the same the other way round:
list it with its reason in `WINDOWS_ONLY` (`tools/mwrap_repo.py`). Its tests and templates are then not run on Linux or
macOS, and the umbrella's CI legs there turn it off. A `NOT_ON` entry of its own for `windows-arm64` is kept beside it.
The export audit runs on Linux, so the names its headers take from the Windows SDK are declared, as the SDK declares them,
by stand-in headers under `modules/<lib>/audit/`, which `surface.toml` names in `include`; no build reads them. mcpp on a
Linux host does not install a package that has no Linux release, so such a library is built and tested on Windows.

## Submitting a mwrap version to mcpp-index

The compat descriptors go with it, in the same pull request, and a person opens it:

```sh
python3 tools/compat_index.py sync --index <mcpp-index checkout> --version <mwrap version> \
  --sha256 <SHA-256 of the archive of the tag v<version>>
```

It copies `mcpp/index/pkgs/compat/` to the mirror directory of mcpp-index (`pkgs/mwrap-compat/`; only added or changed files,
a deletion is refused), writes its `tools/mwrap-compat/SYNC.toml` (the version and a hash of the directory), and adds the version to `pkgs/mwrap/mwrap.lua`
(without `extensions.autoupdate`). Read the diff, run mcpp-index's lints on it, open the pull request. The mirror is never edited
there by hand, and problems and pull requests about a compat package are sent to this repository. A repository administrator may, in
a special case, change the mirror in mcpp-index directly: the pull request updates `tools/mwrap-compat/SYNC.toml` (the hash, and `hotfix = "<why>"`);
`python3 tools/compat_index.py check --index <checkout>` then fails until the change is made in `mcpp/index` too, and the next sync
takes `--acknowledge-hotfix`.

## An existing wrapper

A wrapper that has a repository of its own and is not complex (including one that kept upstream sources or a port
directory: those become the compat descriptor and module-side adaptation sources or patches) moves in at a release tag:

```sh
git clone --depth 1 --branch mwrap-1.3.2.1 https://github.com/mcpplibs/zlib-m.git /tmp/zlib-m
python3 tools/migrate_repo.py zlib --clone /tmp/zlib-m --index <mcpp-index checkout>
# a personal wrapper is renamed into the collection:
python3 tools/migrate_repo.py sqlite3 --clone /tmp/sqlite3-m --index <mcpp-index checkout> \
  --rename sunrisepeak.mwrap=mcpplibs.mwrap
```

It moves the units, the macro headers, the tests (with their data and nested test projects), the
templates (as `templates/<lib>[-<name>]`) and the upstream documents, writes the feature, its
sub-features `<lib>-<f>` and `[feature-deps.<lib>]`, and the upstream record from the compat
descriptors (`migrated-from = "<repo>@<tag>"`). Then add or update the catalog entry (`kind =
"builtin"`, `migrated-from`, `maintainers`, and the wrapper's author as `associate-maintainers` if they are not the repository maintainer), run `python3 tools/test_module.py <lib>`, and check
what the tool reports: a test that includes a file outside `tests/` (box2d's example scenes) needs
it beside the test. examples/ and conformance/ of the repository stay there. Once the pull request
is merged, the old repository is archived; its published packages are not touched.

## A complex library: kept in its repository, forwarded as a feature

Create the repository under the specification first (`mcpplibs/<lib>-m`, or your own `<owner>/<lib>-m`; the skill above),
with its sheet, `docs/skill.md`, and a release `mwrap-<version>` in mcpp-index. It is not built in: it stays maintained there.

- **Under `mcpplibs`**: `python3 tools/new_lib.py standalone <lib> --title T --category C --version V --upstream U` writes
  `modules/<lib>/README.md`, the feature `<lib> = []`, `[feature-deps.<lib>]` pinned to release `V` (a numeric version, or the
  `mwrap-<version>` tag of the repository by `git` when it is not numeric) and the catalog entry (`kind = "standalone"`,
  `package`, `repo`, `version`, `title`, `category`, `summary`, `summary_zh`, `homepage`, `upstream`). Fill in the README
  (what the library is, anything a user of the feature must know: a platform it lacks, a license); it names no version, because the
  pin is the one place. Then `python3 tools/gen_readme.py` and
  `python3 tools/test_module.py <lib>`, which resolves a program that turns the feature on; a test project in `modules/<lib>/tests/`
  is optional (slint and llamacpp have one that builds a program). The feature only forwards the dependency, so a new
  release of the repository is a pull request that moves the pin and the catalog's `version`.
  A feature of the package itself that users ask for one by one is mirrored with `--sub-feature <name>` (the sub-feature
  `<lib>-<name>`), a package that hands a build rule to a consumer's `build.mcpp` takes `reexport = true` on the pin, and
  [the rules for both](collection.md#a-standalone-librarys-own-features) say what is mirrored and what is not.
- **A developer's own repository** (`<owner>/<lib>-m`): only the catalog entry (no `version`) and `python3 tools/gen_readme.py`: the
  README tables and the sheet list it. The collection locks a version only of a repository the organization maintains.

### A C++ library

A library whose headers are C++ (spdlog) has `lang = "c++"` and its `namespaces` in `surface.toml`, and Clang reads its
declarations ([`tools/surface.py`](../tools/surface.py)). Give the namespaces to the scaffold, and `--prefix` names the macros only:

```sh
python3 tools/new_lib.py builtin spdlog ... --include spdlog-1.17.0/include \
  --namespace spdlog --exclude-namespace spdlog::details --prefix SPDLOG_
```

A name is qualified (`spdlog::logger`, an unscoped enumerator `spdlog::level::trace`), exported as `export namespace spdlog { using
::spdlog::logger; }`; one using-declaration exports every overload. Clang is `clang++` or `$CXX`. The macros are mapped, kept or
skipped as for a C library.

## When a rule does not fit

Some rules have a good reason to give way once: a library whose export audit cannot yet read its headers, a test that needs a
platform CI does not have. Say so, and say it where the reviewer reads: the pull request's **Deviations** section of the template
names the rule, the reason, what covers its place, and until when (or which issue closes it). Where the repository already records
a reason in a file, use it: a `[skip]` of `surface.toml`, `ALL_FEATURES_EXCLUDED` of `check_repo.py`, `status = "candidate"` for a
library tested here before it is admitted. The repository maintainer decides on the pull request. Meeting the rule is the better
case; a deviation is one that is visible, with its reason, and ends.

These do not give way: the upstream licence and its notices kept and deployed, the archive's SHA-256 recorded, tests that pass, and
the author's own review of the whole change.

## After it is added: the maintainer

The pull request's author is the library's **associate maintainer** (`associate-maintainers` in its catalog entry): the one who
answers its issues and moves its upstream pin. Becoming a **maintainer**, with review of the library's changes, is by an
application issue once there is a record of maintaining it and of writing about it; the path, the conditions and the states are
[maintainers.md](maintainers.md).

## Rules that CI holds you to

- `tools/check_repo.py`: the directory, the feature, the catalog entry and the upstream record
  agree; a standalone library is `<owner>/<...>-m`, and one of `mcpplibs` is a feature with a README under `modules/` and
  is pinned at the catalog's version (or its `mwrap-<version>` tag); every upstream document is deployed; a template names its library; a built-in library has a maintainer or an
  associate maintainer, each a GitHub login in one list only; `.github/CODEOWNERS` is what the catalog's maintainers say
  (`tools/gen_codeowners.py`); the ruleset requires a check a job reports.
- `tools/surface.py check <lib>` (CI: the libraries a change tests that have a `surface.toml`): every public name of the headers
  is exported, mapped, kept as a macro or skipped with a reason; nothing is exported that the headers do not declare. A new
  built-in library has one; a migrated one gets one.
- `tools/gen_readme.py --check`: the README tables and the feature list of `docs/skill.md` are what the catalog and the manifest say.
- `check_repo.py`: `src/mwrap.cppm` re-exports `mcpplibs.mwrap.enabled` without a condition (`build.mcpp` writes
  that module for a build's features, the feature's module found by its name); a new
  built-in library joins `tests/all-features`, which turns every library on at once (CI, four legs), or is left out
  there with its reason in `ALL_FEATURES_EXCLUDED`.
- One program gets each global symbol once: a bundled copy of a library the collection has is replaced by its
  `compat.<dep>`, and a copy that cannot be is renamed. `tools/check_symbols.py` reads the objects of the umbrella's
  build (its Linux CI legs) and fails on a symbol two compat packages define.
- `tools/check_repo.py` also holds the agent sheet: `[package] agent_skill_doc` names a file with its front matter, under 120
  lines, and the mcpp pinned in `xlings.toml` is one that knows the key (2026.12.6.1 and later).
- `tools/test_module.py <lib>` on four legs, several libraries to a job (`tools/ci_shards.py`): the test project, the nested ones,
  the library's templates. Windows on ARM64
  (`windows-11-arm`, `aarch64-windows-msvc`) is built with cl.exe, mcpp's default there: `core` and the umbrella on every run,
  each library in a manual run. A library that does not build there is listed with its reason in `NOT_ON`
  (`tools/mwrap_repo.py`, key `windows-arm64`), which also turns it off in the umbrella
  ([Windows on ARM64](#windows-on-arm64-and-clexe)).
- A full run of `main` every Monday (`ci.yml`); a failure opens or updates an issue labelled `weekly-run`.
