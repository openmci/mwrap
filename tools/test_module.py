#!/usr/bin/env python3
"""Build and run one library's tests the way CI does.

    test_module.py <lib> [<lib> ...] [-- <arguments for mcpp test>]
    test_module.py --all

Every library is tested, a failed one does not stop the rest, and the failed are listed at the end. CI runs several in one
job (tools/ci_shards.py) with --clean (remove what a library built once it is tested, and mcpp's cached modules of the
standalone packages; drop mcpp's whole build cache when the disk runs low) and --timeout MINUTES (the longest one command of a library may take); openkal.yml adds --tests-only (each
library's own test project: no nested project, template or feature resolve).

A library's tests are their own mcpp project, modules/<lib>/tests, which depends on this
package by path with the library's feature: what a consumer of the collection writes. A nested
project, modules/<lib>/tests/<name>/mcpp.toml, tests another combination of its features;
the library's templates (templates/<lib>, templates/<lib>-<name>) are rendered, built and run.
A standalone library is built and tested by its own repository, so what this repository owes is the
feature: a consumer project with the feature and every sub-feature that mirrors one of the package's on
is resolved, which finds a pin that names no release of the package on this platform, and a sub-feature
that forwards to a feature the package does not have (mcpp only warns of that; here it fails). A
standalone library with no test project of its own here (most) is only resolved.
The mcpp to run is $MCPP, or `mcpp` on PATH.
"""

from __future__ import annotations

import argparse
import json
import os
import platform
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from mwrap_repo import (ROOT, feature_module, load_toml, module_names, not_on, platforms,  # noqa: E402
                        project_not_on)


# What mcpp says, as a warning that leaves the exit status 0, of a `forward` to a feature the package lacks.
DANGLING = "does not declare requested feature"


def here() -> tuple[str, ...]:
    """The names NOT_ON knows this machine by."""
    # A runner says its architecture; a process emulated on ARM64 may report x86_64.
    return platforms(sys.platform, os.environ.get("RUNNER_ARCH") or platform.machine())


def is_standalone(name: str) -> bool:
    """A standalone library of the collection: its repository builds and tests it."""
    listed = next((e for e in load_toml(ROOT / "catalog.toml").get("library", []) if e["name"] == name), {})
    return listed.get("kind") == "standalone"


def resolve_feature(name: str, mcpp: str, known: list[str], timeout: float | None = None) -> bool:
    """A consumer project that depends on this package by path with the feature and its sub-features on, resolved: the package
    the feature pins is a release of the index on this platform, its own dependencies resolve with it, and each sub-feature
    forwards to a feature the package has."""
    reason = not_on(name, here())
    if reason:
        print(f"==> {name}: the feature is not resolved on {here()[-1]}: {reason}", flush=True)
        return True
    manifest = load_toml(ROOT / "mcpp.toml").get("features", {})
    features = [name, *sorted(f for f in manifest if f != name and feature_module(f, known) == name)]
    print(f"==> {name}: a consumer project with {len(features)} feature(s) on, resolved: {' '.join(features)}", flush=True)
    with tempfile.TemporaryDirectory(prefix=f"mwrap-{name}-") as scratch:
        project = Path(scratch)
        (project / "src").mkdir()
        (project / "src" / "main.cpp").write_text("int main() {}\n", encoding="utf-8")
        (project / "mcpp.toml").write_text(
            f"[package]\nname    = \"{name}-feature\"\nversion = \"0.0.0\"\n\n[dependencies]\n"
            f"mcpplibs.mwrap = {{ path = '{ROOT.as_posix()}', features = {json.dumps(features)} }}\n", encoding="utf-8")
        result = subprocess.run([mcpp, "resolve", "--explain"], cwd=project, capture_output=True, text=True, timeout=timeout)
    print(result.stdout, end="")
    print(result.stderr, end="", file=sys.stderr)
    if DANGLING in result.stdout + result.stderr:
        print(f"{name}: a sub-feature forwards to a feature the package does not have", file=sys.stderr)
        return False
    return result.returncode == 0


# Below this much free disk, --clean also drops mcpp's build cache: a runner has little room for many libraries.
LOW_DISK = 5 * 1024 ** 3


def test_library(name: str, mcpp: str, known: list[str], extra: list[str], tests_only: bool,
                 timeout: float | None) -> list[str]:
    """What failed of one library; an empty list when all of it passed."""
    failed = []

    def run(command: list, cwd: Path) -> bool:
        return subprocess.run(command, cwd=cwd, timeout=timeout).returncode == 0

    project = ROOT / "modules" / name / "tests"
    if is_standalone(name) and not tests_only:
        if not resolve_feature(name, mcpp, known, timeout):
            failed.append(f"{name} (resolve)")
        if not (project / "mcpp.toml").is_file():
            return failed  # no test project here: its repository tests the library
    if not (project / "mcpp.toml").is_file():
        print(f"{name}: modules/{name}/tests/mcpp.toml is missing", file=sys.stderr)
        return [*failed, name]
    # The library's test project, the nested ones (a project per feature combination), and
    # its templates (templates/<lib>, templates/<lib>-<name>).
    projects = [project, *([] if tests_only else sorted(p.parent for p in project.glob("*/mcpp.toml")))]
    for directory in projects:
        reason = not_on(name, here()) or project_not_on(directory.relative_to(ROOT / "modules").as_posix(), here())
        if reason:
            print(f"==> {name}: {directory.relative_to(ROOT)} is not run on {here()[-1]}: {reason}", flush=True)
            continue
        print(f"==> {name}: {directory.relative_to(ROOT)}", flush=True)
        if not run([mcpp, "test", "--strict", *extra], directory):
            failed.append(f"{name} ({directory.relative_to(ROOT)})")
    templates = [] if tests_only or not_on(name, here()) else [p.name for p in sorted((ROOT / "templates").glob("*"))
                                       if p.is_dir() and (p.name == name or p.name.startswith(name + "-"))
                                       and feature_module(p.name, known) == name]
    if templates and not run([sys.executable, str(ROOT / "tools" / "test_template.py"), *templates], ROOT):
        failed.append(f"{name} (templates)")
    return failed


def clean(name: str) -> None:
    """Remove what testing one library built, so that the next one has room."""
    project = ROOT / "modules" / name / "tests"
    built = [ROOT / "target" / "templates"]
    for directory in [project, *(p.parent for p in project.glob("*/mcpp.toml"))]:
        built += [directory / "target", directory / ".mcpp"]
    for path in built:
        shutil.rmtree(path, ignore_errors=True)
    cache = Path(os.environ.get("MCPP_HOME") or Path.home() / ".mcpp") / "build-cache"
    # mcpp caches the module of a standalone package (mcpplibs.mwrap.sdl3) with the paths of the headers it was built
    # from, which lie in the project that built it first: clang cannot read that module once the project is cleaned.
    for packages in cache.glob("*/pkg/mcpplibs.mwrap"):
        shutil.rmtree(packages, ignore_errors=True)
    if shutil.disk_usage(ROOT).free < LOW_DISK:
        print(f"less than {LOW_DISK // 1024 ** 3} GB of disk free: removing {cache}", flush=True)
        shutil.rmtree(cache, ignore_errors=True)


def summary(line: str) -> None:
    """A line of the job's summary on GitHub."""
    path = os.environ.get("GITHUB_STEP_SUMMARY")
    if path:
        with open(path, "a", encoding="utf-8") as stream:
            stream.write(line + "\n")


def main() -> int:
    arguments = sys.argv[1:]
    extra: list[str] = []
    if "--" in arguments:
        split = arguments.index("--")
        arguments, extra = arguments[:split], arguments[split + 1:]
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("libraries", nargs="*")
    parser.add_argument("--all", action="store_true", help="every library under modules/")
    parser.add_argument("--tests-only", action="store_true", help="each library's own test project, nothing else")
    parser.add_argument("--clean", action="store_true", help="remove what each library built once it is tested")
    parser.add_argument("--timeout", type=float, metavar="MINUTES", help="the longest one mcpp command of a library may take")
    options = parser.parse_args(arguments)
    known = module_names()
    wanted = known if options.all else options.libraries
    if not wanted and not options.all:
        print(__doc__, file=sys.stderr)
        return 2
    unknown = sorted(set(wanted) - set(known))
    if unknown:
        print(f"no such library under modules/: {' '.join(unknown)}", file=sys.stderr)
        return 2

    mcpp = os.environ.get("MCPP", "mcpp")
    actions = os.environ.get("GITHUB_ACTIONS") == "true"
    timeout = options.timeout * 60 if options.timeout else None
    failed = []
    summary(f"| library ({here()[-1]}) | result | minutes |\n|---|---|---|")
    for name in wanted:
        if actions:
            print(f"::group::{name}", flush=True)
        started = time.monotonic()
        try:
            problems = test_library(name, mcpp, known, extra, options.tests_only, timeout)
        except subprocess.TimeoutExpired:
            problems = [f"{name} (longer than {options.timeout:g} minutes)"]
        took = (time.monotonic() - started) / 60
        if actions:
            print("::endgroup::", flush=True)
            for problem in problems:
                print(f"::error::failed: {problem}", flush=True)
        summary(f"| {name} | {'failed: ' + ', '.join(problems) if problems else 'passed'} | {took:.1f} |")
        failed += problems
        if options.clean:
            clean(name)
    if failed:
        print(f"failed: {' '.join(failed)}", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
