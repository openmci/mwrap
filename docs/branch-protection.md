# Branch protection, CI and review

[简体中文](zh/branch-protection.md)

How a change reaches `main`, what CI runs for it, who reviews it, and how to try it on your own fork first.

## The path of a change

A change is a pull request against `main`. It merges when all of these hold:

- The check `CI` passes. It is the last job of [`ci.yml`](../.github/workflows/ci.yml) and fails when any job the change selected failed.
- A code owner of the changed paths approved it (below). An author does not approve their own pull request.
- Every review conversation is resolved.
- It is squash-merged: one commit per pull request, titled by the pull request's title in a declarative sentence.

A push after an approval dismisses the approval. `main` takes no direct push, no force push and no deletion, and its history is
linear. The enforcement is one GitHub ruleset, `main-branch-protect`, defined in [`.github/rulesets/main.json`](../.github/rulesets/main.json).

## What CI runs for a change

The workflow starts for every pull request: the one check the ruleset names is reported by its last job, and a path filter on the
workflow would leave a documentation-only pull request waiting for a check that never comes. The filtering is inside, in
[`tools/select_modules.py`](../tools/select_modules.py), from the files the change touches:

| The change touches | CI runs |
|---|---|
| a document (`docs/`, READMEs, `.agents/`), `catalog.toml`, the templates of issues and pull requests, `CODEOWNERS`, the rulesets | the records job only: `check_repo.py`, the README tables, the tools' unit tests |
| `modules/<lib>/`, `upstreams/<lib>/`, `include/mwrap/<lib>/`, `templates/<lib>[-<name>]/`, or `<lib>`'s own feature in `mcpp.toml` | that library's tests and templates on each platform (GCC and Clang on Linux, Windows; macOS as below), and its export audit when it has a `surface.toml` |
| `mcpp/index/pkgs/compat/<name>.lua` | the libraries that need that package, directly or through another descriptor, in their features or their test projects |
| `tests/`, `templates/quickstart/` | the core package |
| what CI runs with: `.github/workflows/`, `.github/actions/`, `xlings.toml` (the pinned mcpp and Python), the scripts the workflow runs | the core, whose umbrella job builds every library together on each platform (but those `tests/all-features` leaves out), and the tests of a few representative libraries (`zlib`, `cjson`, `sqlite3`, `abseil`, `quickjs_ng`, `slint`); the rest by a manual full run (below) and the weekly run |
| the package itself: `src/`, `build.mcpp`, `mcpp/index/index.toml`, `mcpp.toml` outside the libraries' features | everything |
| `tools/surface.py` | the export audit of every library that has a `surface.toml` |
| `spec/` | the specification mirror check |
| every Monday, on `main` (a schedule) | everything; a failure opens or updates the issue labelled `weekly-run` |
| every Sunday, on `main` (a schedule), and a change to what a listed library is built from | the libraries of [`tools/openkal_members.toml`](../tools/openkal_members.toml) on openkal, in `openkal.yml`: not a required check, see below; a failure of the Sunday run opens or updates the issue labelled `openkal-run` |

### Jobs

macOS is not tested on a pull request or a push: GitHub often picks up no macOS runner for a job, and the required check
would fail with it. The weekly run tests it, and so does a manual run with `macos` ticked.

The selected libraries do not get a job each: a matrix holds 256 jobs, and the organization runs 20 at once (5 on macOS).
[`tools/ci_shards.py`](../tools/ci_shards.py) puts them into a few jobs for each leg: at most 4 for GCC and for Windows, 2 for Clang
on Linux and for macOS, and one a leg when they are few. A job tests its libraries one after another, goes on after a failure and
lists each with its time in the job summary. To run one library again, run the workflow by hand with its name.

### openkal

[`openkal.yml`](../.github/workflows/openkal.yml) builds each listed library's own test project for `x86_64-openkal` and runs the image with `okrun`
on an `ubuntu-24.04` runner (`mcpp test --target x86_64-openkal --platform openkal-platform@<version>`). It is **not** a required check:
the ruleset names `CI` of `ci.yml` only, and openkal moves faster than this repository (its platform changes version every few weeks; mcpp-index
measures it the same way, as a label and not as a condition of merging).

- [`tools/openkal_members.toml`](../tools/openkal_members.toml) holds `[members]`, the libraries that pass, and `[not_yet]`, the ones that do not, each
  with the first error it gave. `tools/check_repo.py` holds the names to the built-in libraries. A library in neither table is not measured yet; an
  add-a-library pull request does not have to touch the file. A red run of a member is a regression of that library, of its descriptor, or of the pinned platform.
- The platform is pinned in the workflow (`OPENKAL_PLATFORM`): the one the pinned mcpp ships names openkal 0.26.2, while mtest's `mcpplibs.os` asks for 0.27.1 or later.
- What it covers that mcpp-index's `openkal-compat` does not: the C++23 module of each wrapper (macros, `import std` over openkal's libc++), and a descriptor of this
  repository on the day it changes here, not at the next release sync.
- A pull request tests the listed libraries it touches, in at most two jobs; a change to the workflow, the pins or the tools selects the representative libraries that are listed. A manual run takes `all` or library names.

The export audit is its own job, and its tool is Clang from xlings (`xlings install xim:llvm@23.1.3 --no-declare`, as the other jobs get their tools): a C library is read by its preprocessor, a C++ library by its AST.

## Who made it: labels and comments

[`authorship.yml`](../.github/workflows/authorship.yml) (logic in [`tools/authorship.py`](../tools/authorship.py)) puts one of the
labels `ai`, `ai-and-human`, `human` on every pull request and issue, from the `Agent:` and `Model:` lines of its description or an
agent's commit trailer, and answers the comments `/human`, `/ai`, `/ai-and-human` and `/reviewed` of the author (or of a person who
can write to the repository). A pull request taken out of draft by its author is the same confirmation as `/reviewed`: the bot
records the commit and the state of `CI`, and `ai` becomes `ai-and-human`. It runs from `main`, never runs a pull request's code,
and blocks nothing (an agent's pull request opened ready, not as a draft, gets one comment saying that it is not confirmed yet): the labels are for transparency ([contributing](contributing.md#who-made-it-and-who-accepts-it)).

The event is `pull_request_target`, which GitHub blocks by default in public repositories ("default policy for `pull_request_target`").
Until an Actions policy permits it, every run ends in `startup_failure` with no job and no pull request is labelled. A repository
admin sets it once: Settings → Actions → Policies, an event policy whose event rules include `pull_request_target`, scoped to this
repository. The workflow stays safe for it: it checks out `main` and never runs the pull request's code.

## Try it on your fork first

The same workflow runs on a fork, on your runners. Enable Actions on the fork, push the branch, then:

```sh
gh workflow run ci.yml -R <you>/mwrap --ref <branch> -f modules=<lib>      # one library (names separated by spaces)
gh workflow run ci.yml -R <you>/mwrap --ref <branch> -f modules=all        # everything
gh workflow run ci.yml -R <you>/mwrap --ref <branch> -f modules=core       # the core package and the umbrella
```

A manual run tests the libraries it names (the records job always runs). A push to the fork's `main` selects from what changed, as
a pull request does. Put the link of the run in the pull request; the last job, `CI`, is the one to read.

## Who reviews

[`.github/CODEOWNERS`](../.github/CODEOWNERS) is written by `python3 tools/gen_codeowners.py` from `catalog.toml` and checked by
`tools/check_repo.py`. The [repository maintainers](maintainers.md) own every path. A library that has a maintainer besides them has a
row for its directories (`modules/<lib>/`, `upstreams/<lib>/`, `include/mwrap/<lib>/`, `templates/<lib>/`, `templates/<lib>-*/`)
naming them and the library's maintainers; one approval of any of them satisfies the row.

Only a **maintainer** has a row; an associate maintainer, whose changes are reviewed like anyone's, and an inactive maintainer have
none. GitHub counts a code owner only with write access to the repository, so the row and the access come together, in the pull
request that records a confirmed application (`maintainers` in the catalog entry, then `tools/gen_codeowners.py`), and go together
when the person becomes inactive ([maintainers.md](maintainers.md#the-states-of-a-maintainer)).

## Bypass

[@Sunrisepeak](https://github.com/Sunrisepeak) may merge a pull request without the approval and the checks above, as a pull request
only: a direct push to `main` stays refused for everyone.

## Changing the ruleset

The rules are `.github/rulesets/main.json`, changed by a pull request like any other file. GitHub does not read the file: an
administrator applies it to the repository after the merge. `tools/check_repo.py` fails when the ruleset requires a check
that no job reports.
