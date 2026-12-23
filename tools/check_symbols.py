#!/usr/bin/env python3
"""No two compat packages of a build define the same global symbol.

    check_symbols.py <directory>...

Reads with `nm` every object a compat package has under the directories: a project's target/ after a build
(obj/compat_<name>/...) or mcpp's build cache (compat.<name>@<version>/...). It fails when a strong global symbol is
defined by the objects of more than one package, and lists every such symbol. A package whose descriptor builds a shared
library is left out: its symbols are its own library's.

A linker refuses such a pair only when both objects go into one program, and reports them as it meets them.
"""
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
# The symbol types of nm that two objects cannot both bring: text, data, BSS, read-only and small data, common.
# Weak (W, V) and unique (u) definitions are merged.
STRONG = frozenset("TDBRGSC")


def package_of(path: Path) -> str | None:
    """The compat package an object belongs to, by the directory mcpp builds it in."""
    for part in path.parts:
        if part.startswith("compat_"):
            return part.removeprefix("compat_")
        if part.startswith("compat.") and "@" in part:
            return part.removeprefix("compat.").split("@")[0]
    return None


def strong_symbols(nm_output: str) -> set[str]:
    """The strong global definitions of `nm --defined-only -g` output."""
    found = set()
    for line in nm_output.splitlines():
        fields = line.split()
        if len(fields) == 3 and fields[1] in STRONG:
            found.add(fields[2])
    return found


def clashes(definitions: dict[str, set[str]]) -> dict[tuple[str, ...], list[str]]:
    """The symbols that more than one package defines, by the packages that do."""
    owners: dict[str, set[str]] = {}
    for package, symbols in definitions.items():
        for symbol in symbols:
            owners.setdefault(symbol, set()).add(package)
    shared: dict[tuple[str, ...], list[str]] = {}
    for symbol, packages in sorted(owners.items()):
        if len(packages) > 1:
            shared.setdefault(tuple(sorted(packages)), []).append(symbol)
    return shared


def builds_shared(package: str, root: Path = ROOT) -> bool:
    descriptor = root / "mcpp" / "index" / "pkgs" / "compat" / f"{package}.lua"
    return descriptor.is_file() and bool(re.search(r'kind\s*=\s*"shared"', descriptor.read_text(encoding="utf-8")))


def definitions_under(directories: list[Path]) -> dict[str, set[str]]:
    objects: dict[str, list[str]] = {}
    for directory in directories:
        for path in directory.rglob("*"):
            if path.suffix == ".o" and (package := package_of(path.relative_to(directory.parent))):
                objects.setdefault(package, []).append(str(path))
    definitions = {}
    for package, paths in objects.items():
        if builds_shared(package):
            continue
        symbols: set[str] = set()
        for start in range(0, len(paths), 200):
            result = subprocess.run(["nm", "--defined-only", "-g", *paths[start:start + 200]],
                                    capture_output=True, text=True, check=True)
            symbols |= strong_symbols(result.stdout)
        definitions[package] = symbols
    return definitions


def main(arguments: list[str]) -> int:
    if not arguments:
        print(__doc__, file=sys.stderr)
        return 2
    definitions = definitions_under([Path(a).resolve() for a in arguments])
    if not definitions:
        print(f"check_symbols: no object of a compat package under {' '.join(arguments)}", file=sys.stderr)
        return 2
    shared = clashes(definitions)
    for packages, symbols in shared.items():
        names = " and ".join(f"compat.{p}" for p in packages)
        print(f"{names} both define: {' '.join(symbols)}", file=sys.stderr)
    if shared:
        return 1
    print(f"ok: {len(definitions)} compat packages, no global symbol defined by two")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
