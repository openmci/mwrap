#!/usr/bin/env python3
"""Check that the repository's records agree with one another.

- the version in mcpp.toml and the constants of src/mwrap.cppm;
- every library directory under modules/ has its feature and its catalog entry, and holds what its
  kind needs (see check_modules: a built-in library its test project and sources, a standalone one
  its README); a feature's sources stay inside its own directory;
- every built-in library has its upstream record in upstreams/<lib>/, at the catalog's upstream
  version, and the documents that record names are present with the recorded SHA-256 and
  deployed beside programs (runtime.deploy);
- a standalone library is a repository <owner>/<...>-m; one of the mcpplibs organization is a feature of the
  collection, which pins the package version the catalog lists (or that version's release tag), and
  the repository of a developer is listed only; a feature of such a package that the collection mirrors is
  the sub-feature `<lib>-<name>`, which implies `<lib>` and forwards to the package's `<name>` and nothing else;
- every template is templates/quickstart or names a library (templates/<lib>[-<name>]);
- the agent sheet named by `[package] agent_skill_doc` exists, has its front matter, stays short, and
  the mcpp that xlings.toml declares knows the key (2026.12.6.1 and later);
- src/mwrap.cppm (the umbrella module) re-exports mcpplibs.mwrap.enabled, the module build.mcpp writes for a
  build's features, and tests/all-features turns every built-in library on at once except those listed, each
  with its reason, and the non-default members of the mutex groups, which no build has beside the default;
- each README stays within 150 lines outside its `<details>` blocks;
- the test projects use mtest (`mcpplibs.mtest`, at one version) and no GoogleTest;
- mcpp/index holds the compat descriptors the collection needs, closed under their dependencies and well formed, and every
  test project of a built-in library redirects `compat` to it (tools/compat_index.py);
- .github/CODEOWNERS is what the catalog's maintainers say (tools/gen_codeowners.py), and the repository maintainers
  are the ones docs/maintainers.md names, and the ruleset names the check the workflow reports;
- the catalog names known categories and kinds, and each library once; a built-in library has a maintainer or an
  associate maintainer, and the lists of GitHub logins (maintainers, associate-maintainers, inactive-maintainers)
  name each person once.
"""

from __future__ import annotations

import hashlib
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from mwrap_repo import (BUILD_OUTPUT, KINDS, MODULE_NAME, MTEST_VERSION, NOT_ON, PROJECTS_NOT_ON, REPOSITORY_MAINTAINERS,  # noqa: E402
                        STATUSES, ROOT, feature_module, has_sources, load_toml, module_names)

errors: list[str] = []


def error(message: str) -> None:
    errors.append(message)


def check_version(manifest: dict) -> None:
    """The collection's version is a calendar version as mcpp's: year.month.day.build."""
    version = manifest["package"]["version"]
    match = re.fullmatch(r"(20\d\d)\.([1-9]|1[0-2])\.([1-9]|[12]\d|3[01])\.([1-9]\d*)", version)
    if not match:
        error(f"mcpp.toml: version {version!r} is not year.month.day.build (2026.12.12.1)")
        return
    source = (ROOT / "src" / "mwrap.cppm").read_text(encoding="utf-8")
    for name, value in zip(("year", "month", "day", "build"), match.groups()):
        found = re.search(rf"version_{name}\s*=\s*(\d+)\s*;", source)
        if not found or found.group(1) != value:
            error(f"src/mwrap.cppm: version_{name} is not {value} (mcpp.toml says {version})")
    found = re.search(r'version_string\[\]\s*=\s*"([^"]*)"', source)
    if not found or found.group(1) != version:
        error(f"src/mwrap.cppm: version_string is not \"{version}\"")


MIN_MCPP_FOR_SHEET = (2026, 12, 6, 1)
SHEET_LINES = 120


def check_agent_sheet(manifest: dict) -> None:
    named = manifest["package"].get("agent_skill_doc")
    if not named:
        error("mcpp.toml: [package] agent_skill_doc is missing (the collection's sheet for agents)")
        return
    path = ROOT / named
    if not path.is_file():
        error(f"mcpp.toml: agent_skill_doc {named!r} is not a file")
        return
    lines = path.read_text(encoding="utf-8").splitlines()
    if len(lines) > SHEET_LINES:
        error(f"{named}: {len(lines)} lines, a sheet is printed whole and stays under {SHEET_LINES}")
    if not (lines[:1] == ["---"] and any(l.startswith("name: ") for l in lines[:6])
            and any(l.startswith("description: ") for l in lines[:6])):
        error(f"{named}: the front matter (name, description) is missing")
    floor = str(manifest["package"].get("mcpp", "")).lstrip(">=")
    try:
        if tuple(int(p) for p in floor.split(".")) < MIN_MCPP_FOR_SHEET:
            raise ValueError
    except ValueError:
        error(f"mcpp.toml: [package] mcpp is {manifest['package'].get('mcpp')!r}; the sheet and the umbrella "
              f"module need '>=2026.12.6.1'")
    pinned = pinned_mcpp()
    try:
        version = tuple(int(part) for part in pinned.split("."))
    except ValueError:
        error(f"xlings.toml: [dependencies] mcpp {pinned!r} is not a version")
        return
    if version < MIN_MCPP_FOR_SHEET:
        error(f"xlings.toml: mcpp {pinned} does not know agent_skill_doc (2026.12.6.1 and later)")


def pinned_mcpp() -> str:
    """The mcpp release xlings.toml declares ('' when it declares none): the one CI installs and tests with."""
    return str(load_toml(ROOT / "xlings.toml").get("dependencies", {}).get("mcpp", ""))


README_LINES = 150
# Features tests/all-features leaves out, and why (also stated in its mcpp.toml).
ALL_FEATURES_EXCLUDED: dict[str, str] = {
    "spdlog": "xlings names a download by the last segment of its URL, and compat.spdlog and compat.libvpx "
              "both download v1.17.0.tar.gz: with both on, one package is unpacked from the other's archive "
              "(libvpx cannot find vpx/vpx_integer.h, or spdlog spdlog/spdlog.h), by timing. "
              "spdlog's own tests and audit run on four legs. Remove when openxlings/xlings#769 is fixed",
    "spdlog-std-format": "implies spdlog, excluded above for the same reason",
}


def mutex_alternatives(manifest: dict) -> set[str]:
    """The members of the mutex groups that are not their group's default ([feature-mutex-groups.<group>] or
    .<gate>.<group>): no build has one beside the default, so tests/all-features cannot list it. A group without a
    default takes none out."""
    found: set[str] = set()
    tables = [manifest.get("feature-mutex-groups", {})]
    while tables:
        table = tables.pop()
        if "members" not in table:
            tables += [v for v in table.values() if isinstance(v, dict)]
        elif "default" in table:
            found |= set(table["members"]) - {table["default"]}
    return found


def check_umbrella(manifest: dict, libraries: dict[str, dict]) -> None:
    current = (ROOT / "src" / "mwrap.cppm").read_text(encoding="utf-8")
    if "\nexport import mcpplibs.mwrap.enabled;\n" not in current or "#if" in current:
        error("src/mwrap.cppm: the umbrella re-exports mcpplibs.mwrap.enabled, without a condition")
    if not (ROOT / "build.mcpp").is_file():
        error("build.mcpp, which writes mcpplibs.mwrap.enabled, is missing")
    path = ROOT / "tests" / "all-features" / "mcpp.toml"
    if not path.is_file():
        error("tests/all-features/mcpp.toml is missing")
        return
    dependency = load_toml(path).get("dependencies", {}).get("mcpplibs", {}).get("mwrap", {})
    on = set(dependency.get("features", [])) if isinstance(dependency, dict) else set()
    modules = module_names()
    standalone = {f for f in manifest.get("features", {})
                  if libraries.get(feature_module(f, modules) or "", {}).get("kind") == "standalone"}
    wanted = ({f for f in manifest.get("features", {}) if f != "default" and f not in standalone}
              - set(ALL_FEATURES_EXCLUDED) - mutex_alternatives(manifest))
    if on != wanted:
        error("tests/all-features: features differ from mcpp.toml's built-in ones "
              f"(missing {sorted(wanted - on)}, unknown or excluded {sorted(on - wanted)}); "
              "a library left out needs a reason in ALL_FEATURES_EXCLUDED")




def openkal_problems(data: dict, builtin: set[str]) -> list[str]:
    """tools/openkal_members.toml: [members] and [not_yet] name built-in libraries, each in one table, each with a text."""
    problems: list[str] = []
    tables = {name: data.get(name, {}) for name in ("members", "not_yet")}
    for name, table in tables.items():
        if not isinstance(table, dict):
            problems.append(f"tools/openkal_members.toml: [{name}] is not a table")
            tables[name] = {}
    for name, table in tables.items():
        for library, text in table.items():
            if library not in builtin:
                problems.append(f"tools/openkal_members.toml: [{name}] names {library!r}, which is not a built-in library")
            if not isinstance(text, str) or not text.strip():
                problems.append(f"tools/openkal_members.toml: [{name}] {library}: the value is the reason or the description, a text")
    for library in sorted(set(tables["members"]) & set(tables["not_yet"])):
        problems.append(f"tools/openkal_members.toml: {library!r} is in [members] and in [not_yet]")
    return problems


def check_openkal(libraries: dict[str, dict]) -> None:
    """The libraries the openkal workflow tests (.github/workflows/openkal.yml), and the ones that do not pass yet."""
    path = ROOT / "tools" / "openkal_members.toml"
    if not path.is_file():
        error("tools/openkal_members.toml is missing (the libraries .github/workflows/openkal.yml tests)")
        return
    builtin = {name for name, entry in libraries.items() if entry["kind"] == "builtin"}
    for problem in openkal_problems(load_toml(path), builtin):
        error(problem)


def check_review(catalog: dict) -> None:
    """Who reviews (docs/branch-protection.md): CODEOWNERS, the repository maintainers, the ruleset's required check."""
    import gen_codeowners
    target = gen_codeowners.TARGET
    if not target.is_file() or target.read_text(encoding="utf-8") != gen_codeowners.wanted(catalog):
        error(".github/CODEOWNERS is not what catalog.toml says (run tools/gen_codeowners.py)")
    page = (ROOT / "docs" / "maintainers.md").read_text(encoding="utf-8")
    for login in REPOSITORY_MAINTAINERS:
        if f"@{login}]" not in page:
            error(f"docs/maintainers.md does not name the repository maintainer {login} (tools/mwrap_repo.py)")
    ruleset = ROOT / ".github" / "rulesets" / "main.json"
    if not ruleset.is_file():
        error(".github/rulesets/main.json is missing (the branch protection, docs/branch-protection.md)")
        return
    import json
    rules = {rule["type"]: rule.get("parameters", {}) for rule in json.loads(ruleset.read_text(encoding="utf-8"))["rules"]}
    contexts = [c["context"] for c in rules.get("required_status_checks", {}).get("required_status_checks", [])]
    reported = [(job.get("name") or key) for key, job in
                workflow_jobs(ROOT / ".github" / "workflows" / "ci.yml").items()]
    for context in contexts:
        if context not in reported:
            error(f".github/rulesets/main.json requires the check {context!r}, which no job of ci.yml reports")


def check_github_yaml() -> None:
    """The issue forms and the workflows parse (GitHub refuses a form it cannot read, and says so only when someone opens it).
    Uses PyYAML when the interpreter has it; the rest of this file reads workflows without a YAML library, so without it
    this check is skipped."""
    try:
        import yaml
    except ImportError:
        return
    for path in sorted((ROOT / ".github").glob("ISSUE_TEMPLATE/*.yml")) + sorted((ROOT / ".github").glob("workflows/*.yml")):
        try:
            data = yaml.safe_load(path.read_text(encoding="utf-8"))
        except yaml.YAMLError as problem:
            mark = getattr(problem, "problem_mark", None)
            where = f" at line {mark.line + 1}" if mark else ""
            error(f"{path.relative_to(ROOT)} does not parse{where}: {getattr(problem, 'problem', None) or problem}")
            continue
        if path.parent.name == "ISSUE_TEMPLATE" and not (isinstance(data, dict) and {"name", "description", "body"} <= data.keys()):
            error(f"{path.relative_to(ROOT)} is not an issue form (name, description and body)")


def workflow_jobs(path: Path) -> dict:
    """The jobs of a workflow, read without a YAML library: each job is a two-space key under `jobs:` and its
    `name:` the first line below it that says so."""
    jobs: dict[str, dict] = {}
    inside, current = False, None
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.startswith("jobs:"):
            inside = True
        elif inside and re.fullmatch(r"  [A-Za-z0-9_-]+:", line):
            current = line.strip()[:-1]
            jobs[current] = {}
        elif inside and current and re.match(r"    name: ", line) and "name" not in jobs[current]:
            jobs[current]["name"] = line.split("name:", 1)[1].strip()
    return jobs


def mtest_requirement(data: dict) -> object:
    """What a manifest asks of mcpplibs.mtest in [dev-dependencies] (None when it does not), however TOML nested the key."""
    table = data.get("dev-dependencies", {})
    entry = table.get("mcpplibs.mtest", table.get("mcpplibs", {}).get("mtest") if isinstance(table.get("mcpplibs"), dict) else None)
    return entry.get("version") if isinstance(entry, dict) else entry


def discover_problems(data: dict) -> list[str]:
    """A library's test project keeps its sources beside the manifest, so it says `[test] discover = ["*.cpp"]`: mcpp's default
    looks in a `tests/` directory, finds nothing here, and a project with no test passes."""
    discover = data.get("test", {}).get("discover") if isinstance(data.get("test"), dict) else None
    if discover != ["*.cpp"]:
        return [f'[test] discover must be ["*.cpp"] (the sources sit beside the manifest), not {discover!r}']
    return []


def check_tests() -> None:
    """The tests are mtest's (`UTest`, `expect`; docs/contributing.md, "Tests"): no GoogleTest, one mtest version."""
    for name in sorted(set(NOT_ON)):
        if name not in module_names():
            error(f"tools/mwrap_repo.py: NOT_ON names {name!r}, which is not a library under modules/")
    for directory in sorted(PROJECTS_NOT_ON):
        if not (ROOT / "modules" / directory / "mcpp.toml").is_file():
            error(f"tools/mwrap_repo.py: PROJECTS_NOT_ON names {directory!r}, which is not a test project under modules/")
    import compat_index
    for path in compat_index.manifests():
        data = load_toml(path)
        relative = path.relative_to(ROOT).as_posix()
        if relative.startswith("modules/"):
            for problem in discover_problems(data):
                error(f"{relative}: {problem}")
        if "gtest" in compat_index.manifest_compat(data):
            error(f"{relative}: compat.gtest; the tests use mcpplibs.mtest")
        wanted = mtest_requirement(data)
        if wanted is not None and wanted != MTEST_VERSION:
            error(f"{relative}: mcpplibs.mtest {wanted!r}, the collection's tests use {MTEST_VERSION!r} (tools/mwrap_repo.py)")
    for path in sorted((ROOT / "modules").glob("*/tests/**/*.cpp")):
        if "target" in path.relative_to(ROOT).parts:
            continue
        if re.search(r"\bgtest/|\bgmock/|\bTEST(_F|_P)?\(|\b(EXPECT|ASSERT)_[A-Z]+\(", path.read_text(encoding="utf-8", errors="ignore")):
            error(f"{path.relative_to(ROOT).as_posix()}: GoogleTest; the tests use mcpplibs.mtest (UTest, expect)")


def check_readmes() -> None:
    for name in ("README.md", "README.zh.md"):
        text = (ROOT / name).read_text(encoding="utf-8")
        shown = len(re.sub(r"<details.*?</details>", "", text, flags=re.S).splitlines())
        if shown > README_LINES:
            error(f"{name}: {shown} lines outside <details>, the limit is {README_LINES}")


# A maintainer is in one state at a time (docs/maintainers.md): an associate maintainer (the submitter, until
# confirmed), a maintainer (an application was confirmed), or inactive (no activity for six months).
MAINTAINER_LISTS = ("maintainers", "associate-maintainers", "inactive-maintainers")
GITHUB_LOGIN = re.compile(r"[A-Za-z0-9](?:[A-Za-z0-9]|-(?=[A-Za-z0-9])){0,38}")


def maintainer_problems(entry: dict) -> list[str]:
    """What is wrong with the maintainer lists of one catalog entry (empty when it is right)."""
    problems: list[str] = []
    states: dict[str, str] = {}
    for key in MAINTAINER_LISTS:
        logins = entry.get(key, [])
        if not isinstance(logins, list) or not all(isinstance(login, str) for login in logins):
            problems.append(f"{key} must be a list of GitHub logins")
            continue
        for login in logins:
            if not GITHUB_LOGIN.fullmatch(login):
                problems.append(f"{key}: {login!r} is not a GitHub login")
            elif login.lower() in states:
                problems.append(f"{login!r} is in {states[login.lower()]} and in {key}; a person is in one state")
            else:
                states[login.lower()] = key
    if entry.get("kind") == "builtin" and not (entry.get("maintainers") or entry.get("associate-maintainers")):
        problems.append("maintainers or associate-maintainers is missing (who answers for the wrapper)")
    return problems


def check_catalog(catalog: dict) -> dict[str, dict]:
    categories = [c.get("id") for c in catalog.get("category", [])]
    if len(set(categories)) != len(categories):
        error("catalog.toml: a category id is repeated")
    libraries: dict[str, dict] = {}
    for entry in catalog.get("library", []):
        name = entry.get("name", "")
        where = f"catalog.toml: library {name!r}"
        if not MODULE_NAME.match(name):
            error(f"{where}: the name is not a module name segment ([a-z][a-z0-9_]*)")
        if name in libraries:
            error(f"{where}: listed twice")
        libraries[name] = entry
        if entry.get("category") not in categories:
            error(f"{where}: unknown category {entry.get('category')!r}")
        if entry.get("kind") not in KINDS:
            error(f"{where}: kind must be one of {', '.join(KINDS)}")
        for key in ("title", "summary", "summary_zh", "homepage", "upstream"):
            if not entry.get(key):
                error(f"{where}: {key} is missing")
        if entry.get("status", "certified") not in STATUSES:
            error(f"{where}: status must be one of {', '.join(STATUSES)}")
        for problem in maintainer_problems(entry):
            error(f"{where}: {problem}")
        if entry.get("kind") == "standalone":
            for key in ("package", "repo"):
                if not entry.get(key):
                    error(f"{where}: {key} is missing")
            # A standalone wrapper is listed, never built in: the organization's (mcpplibs/<...>-m, package
            # mcpplibs.mwrap.<lib>) or a developer's own (<owner>/<...>-m, package <owner>.mwrap.<lib>), the
            # same binding the index lints. The organization's is a feature that pins the version the catalog lists
            # (check_pin), so that version is required of it; a developer's is listed, with no feature.
            repo = entry.get("repo", "")
            owner = repo.split("/")[0].lower()
            if not re.fullmatch(r"[A-Za-z0-9-]+/[A-Za-z0-9._-]+-m", repo):
                error(f"{where}: a standalone library is a repository <owner>/<...>-m, not {repo!r}")
            elif entry.get("package") != f"{owner}.mwrap.{name}" and owner != "mcpplibs":
                error(f"{where}: package must be {owner}.mwrap.{name}")
            elif owner == "mcpplibs" and entry.get("package") != f"mcpplibs.mwrap.{name}":
                error(f"{where}: package must be mcpplibs.mwrap.{name}")
            if owner == "mcpplibs" and not entry.get("version"):
                error(f"{where}: version is missing (the release of the package this version of the collection locks)")
    return libraries


def expand_braces(pattern: str) -> list[str]:
    """`{a,b}` alternatives, as mcpp reads a deploy path (one level is enough here)."""
    match = re.search(r"\{([^{}]*)\}", pattern)
    if not match:
        return [pattern]
    return [x for choice in match.group(1).split(",")
            for x in expand_braces(pattern[:match.start()] + choice + pattern[match.end():])]


def deployed_files(manifest: dict) -> set[str]:
    """The files the manifest's [[runtime.deploy]] entries name, their globs expanded."""
    files: set[str] = set()
    for entry in manifest.get("runtime", {}).get("deploy", []):
        for pattern in expand_braces(entry.get("from", "")):
            if any(c in pattern for c in "*?["):
                # A trailing `**` matches files only from Python 3.13; `**/*` does on every version.
                if pattern.endswith("**"):
                    pattern += "/*"
                files |= {p.relative_to(ROOT).as_posix() for p in ROOT.glob(pattern) if p.is_file()}
            else:
                files.add(pattern)
    return files


def check_upstream(name: str) -> None:
    directory = ROOT / "upstreams" / name
    record = directory / "upstream.toml"
    if not record.is_file():
        error(f"upstreams/{name}/upstream.toml is missing (a built-in library records its upstream)")
        return
    data = load_toml(record)
    for key in ("name", "version", "license", "source"):
        if not data.get(key):
            error(f"upstreams/{name}/upstream.toml: {key} is missing")
    standard = data.get("standard") is True  # the C library: a standard, implemented by the target
    if not standard and not (data.get("sha256") or data.get("commit")):
        error(f"upstreams/{name}/upstream.toml: one of sha256 (an archive) or commit (a repository) is required")
    for archive in data.get("archive", []):
        for key in ("name", "version", "license", "source", "sha256"):
            if not archive.get(key):
                error(f"upstreams/{name}/upstream.toml: [[archive]] {archive.get('name')!r}: {key} is missing")
    documents = data.get("document", [])
    if not documents and not standard:
        error(f"upstreams/{name}/upstream.toml: no [[document]] (the upstream license is retained here)")
    deployed = deployed_files(load_toml(ROOT / "mcpp.toml"))
    for document in documents:
        if str(document.get("source", "")).startswith("TODO"):
            error(f"upstreams/{name}/{document.get('path')}: no source address (the scaffold's TODO is left)")
        path = directory / document.get("path", "")
        if not path.is_file():
            error(f"upstreams/{name}/{document.get('path')}: recorded but not present")
        elif hashlib.sha256(path.read_bytes()).hexdigest() != document.get("sha256"):
            error(f"upstreams/{name}/{document.get('path')}: SHA-256 differs from the record")
        if f"upstreams/{name}/{document.get('path')}" not in deployed:
            error(f"mcpp.toml: upstreams/{name}/{document.get('path')} has no [[runtime.deploy]] "
                  "(a program that links the library ships its notices)")


def dependency_keys(table: dict, prefix: str = "") -> dict[str, object]:
    """A dependency table's entries by dotted key (`mcpplibs.mwrap.zlib`), however TOML nested them."""
    found: dict[str, object] = {}
    for key, value in table.items():
        name = f"{prefix}{key}"
        if isinstance(value, dict) and not ({"version", "git", "path", "workspace"} & value.keys()):
            found |= dependency_keys(value, name + ".")
        else:
            found[name] = value
    return found


def check_pin(name: str, entry: dict, pinned: object) -> None:
    """A standalone package is pinned at the catalog's version, which is the release this version of the collection
    locks: by that version, or by the release tag mwrap-<version> of its repository (immutable, never a branch),
    which is how a version that is not numeric (llama.cpp's b10069.2) is named."""
    if pinned is None:
        error(f"mcpp.toml: [feature-deps.{name}] does not depend on {entry.get('package')}")
    elif isinstance(pinned, dict) and "git" in pinned:
        if pinned.get("tag") != f"mwrap-{entry.get('version')}":
            error(f"mcpp.toml: [feature-deps.{name}] pins {pinned}, not the tag "
                  f"mwrap-{entry.get('version')} of the catalog's version")
    else:
        version = pinned.get("version") if isinstance(pinned, dict) else pinned
        if version != entry.get("version"):
            error(f"mcpp.toml: [feature-deps.{name}] pins {entry.get('package')} {version!r}, "
                  f"the catalog lists {entry.get('version')!r}")


def check_patch_edges(feature: str, owner: str, table: dict, modules: list[str]) -> None:
    """A dependency edge may carry `patches` and `patch_root` (mcpp 2026.11+): its files live
    under the module's own patches/ directory, named relative to the root manifest."""
    for key, value in dependency_keys(table).items():
        if not isinstance(value, dict) or not ({"patches", "patch_root"} & value.keys()):
            continue
        where = f"mcpp.toml: [feature-deps.{feature}] {key}"
        if "patch_root" in value and "patches" not in value:
            error(f"{where}: patch_root without patches")
        patches = value.get("patches")
        if patches is not None:
            if not isinstance(patches, list) or not patches or not all(isinstance(p, str) and p for p in patches):
                error(f"{where}: patches must be a non-empty array of paths")
            else:
                for patch in patches:
                    path = Path(patch)
                    if path.is_absolute():
                        error(f"{where}: patch {patch!r} must be relative to the root manifest")
                        continue
                    resolved = (ROOT / path).resolve()
                    try:
                        inside = resolved.relative_to(ROOT.resolve()).as_posix()
                    except ValueError:
                        error(f"{where}: patch {patch!r} leaves the repository")
                        continue
                    if not inside.startswith(f"modules/{owner}/patches/"):
                        error(f"{where}: patch {patch!r} must be under modules/{owner}/patches/")
                    if not resolved.is_file():
                        error(f"{where}: patch {patch!r} does not exist")
        root = value.get("patch_root")
        if root is not None:
            if not isinstance(root, str) or not root or Path(root).is_absolute() or ".." in Path(root).parts:
                error(f"{where}: patch_root must be a relative directory inside the package source")


def is_ours(entry: dict) -> bool:
    """A standalone library of the mcpplibs organization, which the collection wires in as a feature and locks."""
    return entry.get("repo", "").split("/")[0].lower() == "mcpplibs"


def standalone_readme_problems(name: str, entry: dict, text: str, subfeatures: tuple[str, ...] = ()) -> list[str]:
    """The README of a standalone feature says what a reader of the collection needs and nothing the repository owns: the
    package and its repository, the feature and the sub-features that mirror the package's own (each by name: this is where
    a reader finds them). It names no version (the pin of mcpp.toml is the one place: a copy here is a second one to forget)."""
    problems = []
    if "TODO" in text:
        problems.append("is not finished (a TODO is left: what the library is, what a user of the feature must know)")
    if not text.startswith(f"# {name}\n"):
        problems.append(f"the first line must be `# {name}`")
    for needle, what in ((f"`{entry.get('package')}`", "the package"),
                         (f"https://github.com/{entry.get('repo')}", "its repository"),
                         (f'features = ["{name}"]', "the feature, as a consumer writes it"),
                         (f"`import mcpplibs.mwrap.{name};`", "the module, as a consumer imports it")):
        if what and needle not in text:
            problems.append(f"{needle} is missing ({what})")
    for feature in subfeatures:
        if f"`{feature}`" not in text:
            problems.append(f"`{feature}` is missing (a sub-feature the README names, as the package's feature "
                            f"`{feature.removeprefix(name + '-')}`)")
    version = entry.get("version")
    if version and re.search(rf"(?<!\w)(?<!\d\.){re.escape(version)}(?!\w)(?!\.\d)", text):
        problems.append(f"names the version {version}: the pin of mcpp.toml and the catalog say which release this is")
    return problems


def subfeature_problems(lib: str, entry: dict, feature: str, body: object, deps: object) -> list[str]:
    """A feature `<lib>-<name>` of a standalone library mirrors the package's feature `<name>`: it implies `<lib>` and forwards
    to `<package>/<name>`, and nothing else, so the pin stays once, in [feature-deps.<lib>], and cannot disagree with itself."""
    name = feature.removeprefix(lib + "-")
    wanted = {"implies": [lib], "forward": [f"{entry.get('package')}/{name}"]}
    problems = []
    if body != wanted:
        problems.append(f'a sub-feature of the standalone library {lib!r} is `{{ implies = ["{lib}"], '
                        f'forward = ["{entry.get("package")}/{name}"] }}`, and nothing else')
    if deps:
        problems.append(f"[feature-deps.{feature}]: the package is pinned once, by [feature-deps.{lib}]")
    return problems


def check_modules(manifest: dict, libraries: dict[str, dict]) -> None:
    """modules/<lib>/ by kind:

    builtin     src/<lib>.cppm, tests/; upstreams/<lib>/; the feature takes modules/<lib>/src/;
                surface.toml (the export audit) unless the library was migrated with its own audit
    standalone  README.md (what the library is, its package and repository), and tests/ when the collection tests more
                than that the pin resolves; the feature has no sources and pins the catalog's package. Only a library of
                the mcpplibs organization is a feature; a developer's repository is listed and has no directory here
    """
    modules = module_names()
    features = {k: v for k, v in manifest.get("features", {}).items() if k != "default"}
    feature_deps = manifest.get("feature-deps", {})
    for name in modules:
        where = f"modules/{name}"
        directory = ROOT / "modules" / name
        if not MODULE_NAME.match(name):
            error(f"{where}: the directory name is not a module name segment ([a-z][a-z0-9_]*)")
        if name not in features:
            error(f"mcpp.toml: no feature {name!r} for {where}")
        entry = libraries.get(name)
        if entry is None:
            error(f"catalog.toml: no library {name!r} for {where}")
            continue
        standalone = entry.get("kind") == "standalone"
        # A built-in library is tested here; a standalone one is tested in its own repository, so its test project is
        # optional (tools/test_module.py resolves the pin when it has none), but not half a project.
        if not (directory / "tests" / "mcpp.toml").is_file() and (not standalone or has_sources(directory / "tests")):
            error(f"{where}/tests/mcpp.toml is missing (the library's test project)")
        body = features.get(name, {})
        sources = body.get("sources", []) if isinstance(body, dict) else []
        deps = dependency_keys(feature_deps.get(name, {}))
        if entry.get("kind") == "builtin":
            if not (directory / "src" / f"{name}.cppm").is_file():
                error(f"{where}/src/{name}.cppm is missing (the root module mcpplibs.mwrap.{name})")
            if not any(s.startswith(f"modules/{name}/src/") for s in sources):
                error(f"mcpp.toml: feature {name!r} takes no sources of modules/{name}/src/")
            if not (directory / "surface.toml").is_file() and not entry.get("migrated-from"):
                error(f"{where}/surface.toml is missing (what the export audit reads)")
            check_upstream(name)
            record = ROOT / "upstreams" / name / "upstream.toml"
            if record.is_file() and load_toml(record).get("version") != entry.get("upstream"):
                error(f"catalog.toml: {name!r} upstream {entry.get('upstream')!r} is not the version "
                      f"upstreams/{name}/upstream.toml records")
        else:
            if not is_ours(entry):
                error(f"{where}: {entry.get('repo')} is a developer's repository, which the catalog lists and the collection "
                      "does not lock: no feature, no directory here")
            for extra in sorted(p.name for p in directory.iterdir() if p.name not in ("README.md", "tests", *BUILD_OUTPUT)):
                error(f"{where}/{extra}: a standalone library's units, audit and upstream record are in its own repository "
                      f"({entry.get('repo')}); this directory holds its README.md, and tests/ when there are tests")
            if sources:
                error(f"mcpp.toml: feature {name!r} of a standalone library takes sources")
            readme = directory / "README.md"
            if not readme.is_file():
                error(f"{where}/README.md is missing (what the library is, its package and repository)")
            else:
                mirrored = tuple(sorted(f for f in features if f != name and feature_module(f, modules) == name))
                for problem in standalone_readme_problems(name, entry, readme.read_text(encoding="utf-8"), mirrored):
                    error(f"{where}/README.md: {problem}")
            check_pin(name, entry, deps.get(entry.get("package", "")))
    for feature, body in features.items():
        owner = feature_module(feature, modules)
        if owner is None:
            error(f"mcpp.toml: feature {feature!r} belongs to no library under modules/")
            continue
        for pattern in (body.get("sources", []) if isinstance(body, dict) else []):
            if not pattern.startswith(f"modules/{owner}/"):
                error(f"mcpp.toml: feature {feature!r} takes sources outside modules/{owner}/: {pattern}")
        mirrored_entry = libraries.get(owner, {})
        if feature != owner and mirrored_entry.get("kind") == "standalone":
            for problem in subfeature_problems(owner, mirrored_entry, feature, body, feature_deps.get(feature)):
                error(f"mcpp.toml: feature {feature!r}: {problem}")
        check_patch_edges(feature, owner, feature_deps.get(feature, {}), modules)
    for name, entry in libraries.items():
        if entry.get("kind") == "builtin" and name not in modules:
            error(f"catalog.toml: {name!r} is built in but modules/{name}/ does not exist")
        if entry.get("kind") == "standalone" and is_ours(entry) and name not in modules:
            error(f"catalog.toml: {name!r} is a standalone library of mcpplibs, a feature of the collection, but "
                  f"modules/{name}/README.md does not exist (python3 tools/new_lib.py standalone {name})")
    for top in ("upstreams", "include/mwrap"):
        base = ROOT / top
        for directory in sorted(p for p in base.iterdir() if p.is_dir()) if base.is_dir() else []:
            if directory.name not in modules:
                error(f"{top}/{directory.name}/: no library of that name under modules/")
    upstreams = ROOT / "upstreams"
    for directory in sorted(p for p in upstreams.iterdir() if p.is_dir()) if upstreams.is_dir() else []:
        if libraries.get(directory.name, {}).get("kind") != "builtin":
            error(f"upstreams/{directory.name}/: only a built-in library records its upstream here")
    templates = ROOT / "templates"
    for directory in sorted(p for p in templates.iterdir() if p.is_dir()) if templates.is_dir() else []:
        if directory.name != "quickstart" and feature_module(directory.name, modules) is None:
            error(f"templates/{directory.name}/: names no library (templates/<lib> or templates/<lib>-<name>)")


def main() -> int:
    manifest = load_toml(ROOT / "mcpp.toml")
    check_version(manifest)
    check_agent_sheet(manifest)
    check_readmes()
    libraries = check_catalog(load_toml(ROOT / "catalog.toml"))
    check_modules(manifest, libraries)
    check_umbrella(manifest, libraries)
    check_openkal(libraries)
    check_review(load_toml(ROOT / "catalog.toml"))
    check_github_yaml()
    check_tests()
    import compat_index
    for problem in compat_index.check(parse=True):
        error(problem)
    for message in errors:
        print(f"error: {message}", file=sys.stderr)
    if not errors:
        print(f"ok: version {manifest['package']['version']}, {len(module_names())} libraries under modules/, "
              f"{len(libraries)} in the catalog")
    return 1 if errors else 0


if __name__ == "__main__":
    sys.exit(main())
