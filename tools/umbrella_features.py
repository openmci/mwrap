#!/usr/bin/env python3
"""Turn off, in tests/all-features/mcpp.toml, the features this machine does not build: outside Linux, the libraries that
exist for Linux only (tools/mwrap_repo.py, LINUX_ONLY), on Windows those without a Windows release (NO_WINDOWS), and
on Windows on ARM64 also those of its NOT_ON entries. The file is rewritten in place: CI runs this before the umbrella's
build on a runner that is not Linux.

`--group I/N` also keeps only the I-th of N parts of the libraries that are left, a library with its sub-features in one
part. Windows needs it: mcpp gives clang-scan-deps every enabled library's include directory on the command line, and
Windows refuses one over 32767 characters."""

from __future__ import annotations

import argparse
import os
import platform
import re
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from mwrap_repo import (LINUX_ONLY, NO_WINDOWS, NOT_ON, ROOT, feature_module, load_toml, module_names,  # noqa: E402
                        platforms)

PROJECT = ROOT / "tests" / "all-features" / "mcpp.toml"
# What tests/all-features/src/main.cpp calls: in every part.
PROGRAM_USES = ("cjson", "lz4", "zlib")


def why_off(library: str, machine: tuple[str, ...]) -> str | None:
    """Why `library` is not built on the machine known by `machine` (platforms()), or None. A NOT_ON entry for `windows`
    or `macos` alone is about a library's tests, not its build, and leaves it on."""
    if "linux" not in machine and library in LINUX_ONLY:
        return LINUX_ONLY[library]
    if "windows" in machine and library in NO_WINDOWS:
        return NO_WINDOWS[library]
    return NOT_ON.get(library, {}).get("windows-arm64") if "windows-arm64" in machine else None


def left_out(features: list[str], known: list[str], machine: tuple[str, ...] = ("windows", "windows-arm64")) -> list[str]:
    """The features of `features` that are not built on `machine`, Windows on ARM64 when it is not said."""
    return [f for f in features if why_off(feature_module(f, known) or "", machine)]


def outside_group(features: list[str], known: list[str], index: int, count: int) -> list[str]:
    """The features of `features` that are not in part `index` (from 1) of `count` parts, by library in name order."""
    libraries = sorted({feature_module(f, known) or f for f in features})
    size = -(-len(libraries) // count)
    chosen = set(libraries[(index - 1) * size:index * size]) | set(PROGRAM_USES)
    return [f for f in features if (feature_module(f, known) or f) not in chosen]


def without(text: str, feature: str) -> str:
    """The manifest's text without `feature` in its list, which may run over several lines."""
    quoted = re.escape(f'"{feature}"')
    # With the comma after it, with the one before it (the last of the list), or alone (the only one left).
    for pattern in (quoted + r",[ \t]*", r",\s*" + quoted, quoted + r"(?=\s*\])"):
        text, found = re.subn(pattern, "", text, count=1)
        if found:
            break
    return text


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--group", help="I/N: keep only the I-th of N parts of the libraries")
    arguments = parser.parse_args()
    text = PROJECT.read_text(encoding="utf-8")
    features = load_toml(PROJECT)["dependencies"]["mcpplibs"]["mwrap"]["features"]
    machine = platforms(sys.platform, os.environ.get("RUNNER_ARCH") or platform.machine())
    known = module_names()
    off = left_out(features, known, machine)
    for feature in off:
        text = without(text, feature)
        print(f"off: {feature}: {why_off(feature_module(feature, known), machine)}")
    if arguments.group:
        index, count = (int(n) for n in arguments.group.split("/"))
        if not 1 <= index <= count:
            parser.error(f"--group {arguments.group}: the part is from 1 to the number of parts")
        rest = [f for f in features if f not in off]
        other = outside_group(rest, known, index, count)
        for feature in other:
            text = without(text, feature)
        print(f"group {index} of {count}: {len(rest) - len(other)} of {len(rest)} features")
    PROJECT.write_text(text, encoding="utf-8")
    return 0


if __name__ == "__main__":
    sys.exit(main())
