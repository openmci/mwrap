#!/usr/bin/env python3
"""The export audit: every public name of a library's headers is exported, mapped or excused.

    surface.py check <lib> [<lib> ...]     audit modules/<lib> against its upstream headers
    surface.py check --all
    surface.py list <lib>                  print the headers' names, one `<kind> <name>` per line (tab-separated)
    surface.py skeleton <lib> [<module>]   draft src/<lib>.cppm and src/macros.cppm from the headers

A library states what to read in modules/<lib>/surface.toml:

    headers  = ["cJSON-1.7.19/cJSON.h"]   # public headers, paths inside the upstream archive
    include  = ["cJSON-1.7.19"]           # include directories, inside the archive
    prefixes = ["cJSON", "CJSON_"]        # a public name starts with one of these
    defines  = []                         # what the build defines for a consumer
    preinclude = []                       # standard headers a library header misses (the build patches it in)
    [skip]                                # a name left out on purpose, and why
    CJSON_NESTING_LIMIT = "a build setting of cJSON.c, not part of the interface"

A C++ library says so, and names the namespaces whose declarations are its interface (the headers are then read
by Clang's AST, the macros by its preprocessor):

    lang               = "c++"
    std                = "c++23"                  # the default of a C++ library
    namespaces         = ["spdlog"]               # use "" for global declarations in the listed headers
    exclude-namespaces = ["spdlog::details"]      # inside them, what is not interface
    prefixes           = ["SPDLOG_"]              # macros only
    dump               = "text"                   # read Clang's text AST dump line by line: for headers whose
                                                  # JSON dump does not fit in memory (range-v3: 25 GB)

A name of a C++ library is qualified (`spdlog::logger`, `spdlog::level::trace`; an inline namespace is left out of it),
exported as `export namespace spdlog { using ::spdlog::logger; }`. One using-declaration exports every overload; an
unscoped enumerator is a name of its own; a specialization is not a name. A C++ library's headers are read with
$CXX (or clang++); the AST dump needs Clang.

The archive is the one upstreams/<lib>/upstream.toml records (source and sha256), fetched into
target/upstreams/ and checked against the recorded SHA-256. For a library whose implementation
is another package (a certified third party), `upstream` in surface.toml names the archive
directly: upstream = { source = "...", sha256 = "..." }.

Where a library's public headers are partly another package's (Xlib's <X11/X.h> is xorgproto's), `also` names that
package's archive as well: also = [{ source = "...", sha256 = "..." }]. It is fetched and checked the same way, and
`headers` and `include` reach its files as `../<sha256>/<path inside it>`.

The headers are read through the C preprocessor ($CC, or cc): declarations come from `cc -E`
(only the lines of the listed headers), macros from `cc -E -dD`. A name is

- exported:  `export using ::<name>;` in modules/<lib>/src/**/*.cppm;
- mapped:    a macro defined as `<name> =` (a constant), `<type> <name>(...) {` (a function)
             or `using ...::<name>;` in modules/<lib>/src/macros.cppm, after `export module`;
- kept:      a macro defined in include/mwrap/<lib>/macros.hpp, or named on a
             `// kept: <name> ...` line there (one it gets by including an upstream header);
- excused:   listed under [skip] with a reason.

A name the module exports that the headers do not declare is reported too (a stale export).
"""

from __future__ import annotations

import contextlib
import hashlib
import io
import json
import os
import re
import subprocess
import sys
import tarfile
import tempfile
import urllib.request
import zipfile
from pathlib import Path

import tomllib

# Self-contained, so a wrapper with its own repository can carry a copy: there the library is
# the repository (surface.toml at its root, units in src/), here it is modules/<lib>/.
ROOT = Path(__file__).resolve().parent.parent


def load_toml(path: Path) -> dict:
    with path.open("rb") as stream:
        return tomllib.load(stream)


def module_names() -> list[str]:
    directory = ROOT / "modules"
    return sorted(p.name for p in directory.iterdir() if p.is_dir()) if directory.is_dir() else []


def library_dir(lib: str) -> Path:
    """modules/<lib> in the collection; the repository itself for a wrapper of its own."""
    inside = ROOT / "modules" / lib
    return inside if inside.is_dir() or not (ROOT / "surface.toml").is_file() else ROOT


IDENT = re.compile(r"[A-Za-z_]\w*")
NOISE = re.compile(r"\b(?:__extension__|__cdecl|__stdcall|__fastcall|__restrict|__inline|__inline__|"
                   r"__forceinline|_Noreturn|__asm__)\b")


# ---------------------------------------------------------------------------- the archive

def fetch(source: str, sha256: str) -> Path:
    """The upstream archive, unpacked under target/upstreams/<sha256>/ (once); a source that is a header is kept there."""
    directory = ROOT / "target" / "upstreams" / sha256
    done = directory / ".unpacked"
    if done.is_file():
        return directory
    with urllib.request.urlopen(source, timeout=120) as response:
        data = response.read()
    digest = hashlib.sha256(data).hexdigest()
    if digest != sha256:
        raise SystemExit(f"{source}: SHA-256 is {digest}, the record says {sha256}")
    directory.mkdir(parents=True, exist_ok=True)
    if source.endswith(".zip"):
        with zipfile.ZipFile(io.BytesIO(data)) as archive:
            for member in archive.infolist():
                target = (directory / member.filename).resolve()
                if not str(target).startswith(str(directory.resolve())):
                    raise SystemExit(f"{source}: {member.filename} leaves the archive")
            archive.extractall(directory)
    elif source.endswith((".h", ".hpp")):
        # A release asset that is the header itself, with no archive around it (open62541's amalgamation).
        (directory / source.rsplit("/", 1)[-1]).write_bytes(data)
    else:
        with tarfile.open(fileobj=io.BytesIO(data)) as archive:
            archive.extractall(directory, filter="data")
    done.write_text(source + "\n", encoding="utf-8")
    return directory


def archive_of(lib: str, config: dict) -> Path:
    record = config.get("upstream")
    if record is None:
        record = load_toml(ROOT / "upstreams" / lib / "upstream.toml")
    if not record.get("sha256"):
        raise SystemExit(f"{lib}: the upstream record names no archive sha256 to read the headers from")
    directory = fetch(record["source"], record["sha256"])
    for more in config.get("also", []):  # beside it, so that `../<sha256>/` leads from one to the other
        fetch(more["source"], more["sha256"])
    return directory


# ---------------------------------------------------------------------------- the headers

def is_cxx(config: dict) -> bool:
    language = config.get("lang", "c")
    if language not in ("c", "c++"):
        raise SystemExit(f"surface.toml: lang is c or c++, not {language!r}")
    return language == "c++"


@contextlib.contextmanager
def compiler_command(archive: Path, config: dict, *extra: str):
    """The command that runs the compiler of the library's language over one unit that includes every header."""
    headers = [archive / h for h in config["headers"]]
    for header in headers:
        if not header.is_file():
            raise SystemExit(f"{header.relative_to(archive)}: not in the upstream archive")
    cxx = is_cxx(config)
    with tempfile.TemporaryDirectory() as scratch:
        unit = Path(scratch) / ("surface.cpp" if cxx else "surface.c")
        first = "".join(f"#include <{h}>\n" for h in config.get("preinclude", []))
        unit.write_text(first + "".join(f'#include "{h.as_posix()}"\n' for h in headers), encoding="utf-8")
        compiler = os.environ.get("CXX", "clang++") if cxx else os.environ.get("CC", "cc")
        command = [compiler, "-x", "c++" if cxx else "c", f"-std={config.get('std', 'c++23' if cxx else 'c11')}", *extra]
        command += [f"-I{archive / i}" for i in config.get("include", [])]
        command += [f"-D{d}" for d in config.get("defines", [])]
        command.append(str(unit))
        yield command


def compile_unit(archive: Path, config: dict, *extra: str) -> str:
    """Run that command; its stdout."""
    with compiler_command(archive, config, *extra) as command:
        result = subprocess.run(command, capture_output=True, text=True)
        if result.returncode != 0:
            raise SystemExit(f"{command[0]} failed on {', '.join(config['headers'])}:\n{result.stderr}")
        return result.stdout


def preprocess(archive: Path, config: dict, *extra: str) -> str:
    return compile_unit(archive, config, "-E", *extra)


def own_lines(text: str, archive: Path, config: dict) -> list[str]:
    """The lines that come from the library's own headers (the directories of `headers`)."""
    roots = {str((archive / h).parent.resolve()) for h in config["headers"]}
    keep, lines = False, []
    for line in text.splitlines():
        marker = re.match(r'#\s*(?:line\s+)?\d+\s+"([^"]*)"', line)
        if marker:
            path = marker.group(1)
            keep = any(str(Path(path).resolve()).startswith(root) for root in roots) if path[:1] != "<" else False
            continue
        if keep:
            lines.append(line)
    return lines


def strip_attributes(text: str) -> str:
    for keyword in ("__attribute__", "__declspec", "__asm__", "__asm"):
        while True:
            start = text.find(keyword)
            if start < 0:
                break
            open_ = text.find("(", start)
            depth, end = 0, open_
            for end in range(open_, len(text)):
                depth += {"(": 1, ")": -1}.get(text[end], 0)
                if depth == 0:
                    break
            text = text[:start] + " " + text[end + 1:]
    return NOISE.sub(" ", text)


def statements(text: str) -> list[str]:
    """Top-level declarations: split at `;` outside braces, and after a function body."""
    out, depth, current = [], 0, []
    for char in text:
        current.append(char)
        if char == "{":
            depth += 1
        elif char == "}":
            depth -= 1
            if depth == 0:
                head = "".join(current).split("{", 1)[0].rstrip()
                if head.endswith(")") and not head.lstrip().startswith(("typedef", "struct", "enum", "union")):
                    out.append("".join(current))
                    current = []
        elif char == ";" and depth == 0:
            out.append("".join(current))
            current = []
    return [s.strip() for s in out if s.strip()]


def declared(statement: str) -> list[tuple[str, str]]:
    names: list[tuple[str, str]] = []
    body_match = re.search(r"\b(struct|union|enum)\s*(\w+)?\s*\{", statement)
    if body_match:
        kind, tag = body_match.group(1), body_match.group(2)
        if tag:
            names.append((kind, tag))
        open_ = statement.index("{", body_match.start())
        depth, close = 0, open_
        for close in range(open_, len(statement)):
            depth += {"{": 1, "}": -1}.get(statement[close], 0)
            if depth == 0:
                break
        if kind == "enum":
            for item in statement[open_ + 1:close].split(","):
                found = IDENT.match(item.strip())
                if found:
                    names.append(("enumerator", found.group(0)))
        rest = statement[close + 1:].rstrip(";")
        if statement.lstrip().startswith("typedef"):
            for alias in rest.split(","):
                found = IDENT.findall(alias)
                if found:
                    names.append(("typedef", found[-1]))
        return names
    flat = " ".join(statement.rstrip(";").split())
    if flat.startswith("typedef"):
        pointer = re.search(r"\(\s*\*\s*(\w+)\s*\)", flat)
        if pointer:
            return [("typedef", pointer.group(1))]
        function = re.search(r"(\w+)\s*\([^()]*\)\s*$", flat)
        if function and not re.search(r"\b(struct|union|enum)\s+\w+\s*$", flat.split("(")[0]):
            return [("typedef", function.group(1))]
        return [("typedef", IDENT.findall(flat)[-1])]
    tag = re.fullmatch(r"(?:extern\s+)?(struct|union|enum)\s+(\w+)", flat)
    if tag:
        return [(tag.group(1), tag.group(2))]
    if "(" in flat:
        found = IDENT.findall(flat.split("(", 1)[0])
        return [("function", found[-1])] if found else []
    found = IDENT.findall(re.split(r"[\[=]", flat, maxsplit=1)[0])
    return [("variable", found[-1])] if found else []


# ---------------------------------------------------------------------------- C++ declarations (Clang's AST)

# What a namespace holds that is a name of the interface, by the kind of AST node.
CXX_KINDS = {"ClassTemplateDecl": "class-template", "FunctionTemplateDecl": "function-template",
             "VarTemplateDecl": "variable-template", "TypeAliasTemplateDecl": "alias-template",
             "ConceptDecl": "concept", "TypedefDecl": "typedef", "TypeAliasDecl": "typedef",
             "UsingDecl": "using", "NamespaceAliasDecl": "namespace-alias"}


def inside(namespace: str, roots: list[str]) -> bool:
    return any(namespace == r or namespace.startswith(r + "::") for r in roots)


def walk_namespace(node: dict, scope: list[str], config: dict, names: dict[str, str]) -> None:
    """The names declared directly in a namespace node (and in the namespaces it holds)."""
    roots, excluded = config["namespaces"], config.get("exclude-namespaces", [])
    here = "::".join(scope)

    def add(name: str, kind: str) -> None:
        if name and inside(here, roots):
            names.setdefault("::".join([*scope, name]), kind)

    for child in node.get("inner", []):
        kind, name = child.get("kind"), child.get("name", "")
        if child.get("isImplicit"):
            continue
        if kind == "NamespaceDecl":
            if not name:
                continue  # an unnamed namespace has internal linkage
            inner_scope = scope if child.get("isInline") else scope + [name]
            if not inside("::".join(inner_scope), excluded):
                walk_namespace(child, inner_scope, config, names)
        elif kind == "LinkageSpecDecl":
            walk_namespace(child, scope, config, names)
        elif kind == "CXXRecordDecl":
            add(name, child.get("tagUsed", "class"))
        elif kind in ("FunctionDecl", "VarDecl"):
            if child.get("storageClass") != "static":
                add(name, "function" if kind == "FunctionDecl" else "variable")
        elif kind == "EnumDecl":
            add(name, "enum")
            if not child.get("scopedEnumTag"):  # the enumerators of an unscoped enum are names of the namespace
                for item in child.get("inner", []):
                    if item.get("kind") == "EnumConstantDecl":
                        add(item.get("name", ""), "enumerator")
        elif kind in CXX_KINDS:
            add(name, CXX_KINDS[kind])


def last_file(value, file: str | None) -> str | None:
    """The file of the last source location printed in `value`, given the one printed before it. Clang leaves
    `file` out of a location in the same file as the previous one it printed, wherever in the tree that was."""
    stack = [value]
    while stack:
        item = stack.pop()
        if isinstance(item, list):
            stack.extend(reversed(item))
        elif isinstance(item, dict):
            if "offset" in item:  # a location; `includedFrom` also has a `file`, and does not count
                file = item.get("file", file)
            stack.extend(v for k, v in reversed(item.items()) if k != "includedFrom" and isinstance(v, (dict, list)))
    return file


def written_in(children: list, headers: set[str], file: str | None) -> tuple[list, str | None]:
    """The declarations of `children` that are written in `headers`, looking through `extern "C"` blocks: a header
    may hold an `#include` inside one, and what that brings is not the library's. `file` is last_file's state."""
    members = []
    for child in children:
        if child.get("kind") == "LinkageSpecDecl":
            file = last_file([child.get("loc", {}), child.get("range", {})], file)
            found, file = written_in(child.get("inner", []), headers, file)
            members += found
        else:
            if last_file(child.get("loc", {}), file) in headers:
                members.append(child)
            file = last_file(child, file)
    return members, file


# The nodes of a textual AST dump that walk_namespace reads; the children of the first three are read too.
TEXT_PARENTS = {"NamespaceDecl", "LinkageSpecDecl", "EnumDecl"}
TEXT_NODES = TEXT_PARENTS | {"CXXRecordDecl", "FunctionDecl", "VarDecl", "EnumConstantDecl", *CXX_KINDS}
TEXT_LINE = re.compile(r"([|` -]*)(\w+Decl) 0x[0-9a-f]+ ")
TEXT_FLAGS = {"implicit", "referenced", "used", "constexpr", "consteval", "invalid", "hidden"}
TEXT_LINKAGE = re.compile(r" (?:external|internal|module|unique-external)-linkage$")


def after_range(text: str) -> str:
    """What follows the `<...>` source range that `text` starts with (`<<built-in>:1:1, col:2>` nests)."""
    depth = 0
    for index, char in enumerate(text):
        depth += {"<": 1, ">": -1}.get(char, 0)
        if depth == 0:
            return text[index + 1:]
    return ""


def text_node(kind: str, rest: str) -> dict | None:
    """One line of a textual dump as the fields of the JSON node walk_namespace looks at. `rest` is what
    follows the node's address. None for a declaration written outside its class (`parent 0x...`)."""
    if rest.startswith("parent ") or "<" not in rest:
        return None
    node: dict = {"kind": kind, "name": "", "inner": []}
    if kind == "LinkageSpecDecl":
        return node
    location = after_range(rest[rest.index("<"):]).lstrip()
    if location.startswith("<"):  # a location in <built-in> or <scratch space>
        location = after_range(location)
    # The first token is the location of the name; newer clang ends the line with the linkage.
    tokens = TEXT_LINKAGE.sub("", location).split(" ")[1:]
    while tokens and tokens[0] in TEXT_FLAGS:
        if tokens.pop(0) == "implicit":
            node["isImplicit"] = True
    if kind == "CXXRecordDecl" and tokens and tokens[0] in ("class", "struct", "union"):
        node["tagUsed"] = tokens.pop(0)
    if kind == "EnumDecl" and tokens and tokens[0] in ("class", "struct"):
        node["scopedEnumTag"] = tokens.pop(0)
    if kind == "NamespaceDecl":  # `<name> inline nested`, each part optional
        node["isInline"] = "inline" in tokens
        tokens = [t for t in tokens if t not in ("inline", "nested")]
    text = " ".join(tokens)
    name, quote, type_and_flags = text.partition(" '")
    if quote and kind in ("FunctionDecl", "VarDecl") and "static" in type_and_flags.rsplit("'", 1)[-1].split():
        node["storageClass"] = "static"
    if kind in ("CXXRecordDecl", "NamespaceDecl", "NamespaceAliasDecl", "EnumDecl"):
        name = name.split(" ", 1)[0]
    if kind == "UsingDecl":  # `using a::b;` is printed with its qualifier and declares `b`
        name = name.rsplit("::", 1)[-1]
    if not (name.startswith("'") or kind == "CXXRecordDecl" and name == "definition"):
        node["name"] = name
    return node


def text_tree(lines, tops: set[str]) -> list[dict]:
    """The namespaces `tops` of a textual AST dump, pruned to the declarations directly in a namespace."""
    root: dict = {"inner": []}
    stack: list[tuple[int, dict]] = [(0, root)]
    for line in lines:
        if "Decl 0x" not in line:
            continue
        found = TEXT_LINE.match(line)
        if not found:
            continue
        depth = len(found.group(1)) // 2
        if depth == 0:  # the translation unit
            continue
        while stack[-1][0] >= depth:
            stack.pop()
        kind = found.group(2)
        if depth != stack[-1][0] + 1 or kind not in TEXT_NODES:
            continue
        node = text_node(kind, line[found.end():].rstrip("\n"))
        if node is None:
            continue
        in_namespace = any(held.get("kind") == "NamespaceDecl" for _, held in stack)
        if not in_namespace and not (kind == "LinkageSpecDecl" or kind == "NamespaceDecl" and node["name"] in tops):
            continue
        stack[-1][1]["inner"].append(node)
        if kind in TEXT_PARENTS:
            stack.append((depth, node))
    return root["inner"]


def text_declarations(archive: Path, config: dict) -> dict[str, str]:
    """cxx_declarations from the textual dump, which is read while the compiler writes it."""
    tops = {n.split("::")[0] for n in config["namespaces"]}
    if "" in tops:
        raise SystemExit('surface.toml: dump = "text" reads named namespaces only')
    with tempfile.TemporaryFile() as errors:
        with compiler_command(archive, config, "-fsyntax-only", "-Xclang", "-skip-function-bodies",
                              "-Xclang", "-ast-dump") as command:
            with subprocess.Popen(command, stdout=subprocess.PIPE, stderr=errors, text=True,
                                  encoding="utf-8", errors="replace") as process:
                tree = text_tree(process.stdout, tops)
                for _ in process.stdout:
                    pass
        if process.returncode != 0:
            errors.seek(0)
            raise SystemExit(f"{command[0]} failed on {', '.join(config['headers'])}:\n"
                             f"{errors.read().decode(errors='replace')}")
    names: dict[str, str] = {}
    walk_namespace({"inner": tree}, [], config, names)
    return names


def cxx_declarations(archive: Path, config: dict) -> dict[str, str]:
    if not config.get("namespaces"):
        raise SystemExit("surface.toml: a C++ library names its `namespaces`")
    if config.get("dump") == "text":
        return text_declarations(archive, config)
    names: dict[str, str] = {}
    decoder = json.JSONDecoder()
    for top in sorted({n.split("::")[0] for n in config["namespaces"]}):
        # -ast-dump-filter keeps the dump to the declarations whose name contains the namespace (the standard
        # library's, a few hundred thousand lines, stays out); it prints one JSON object per match.
        text = compile_unit(archive, config, "-fsyntax-only", "-Xclang", "-ast-dump=json",
                            "-Xclang", f"-ast-dump-filter={top}")
        index = 0
        while True:
            while index < len(text) and text[index].isspace():
                index += 1
            if index >= len(text):
                break
            node, index = decoder.raw_decode(text, index)
            if not top and node.get("kind") == "TranslationUnitDecl":
                # Keep globals of the public headers, excluding system includes.
                headers = {(archive / h).as_posix() for h in config["headers"]}
                members, _ = written_in(node.get("inner", []), headers, None)
                walk_namespace({"inner": members}, [], config, names)
            # A nested match (`top::detail::x`) is also printed on its own: only the namespace itself is walked.
            elif node.get("kind") == "NamespaceDecl" and node.get("name") == top and not node.get("isImplicit"):
                walk_namespace(node, [top], config, names)
    return names


def header_names(archive: Path, config: dict) -> dict[str, str]:
    prefixes = tuple(config.get("prefixes", []))
    names: dict[str, str] = {}
    if is_cxx(config):
        names |= cxx_declarations(archive, config)
    else:
        text = "\n".join(own_lines(preprocess(archive, config), archive, config))
        for statement in statements(strip_attributes(text)):
            for kind, name in declared(statement):
                if name.startswith(prefixes):
                    names.setdefault(name, kind)
    defines = preprocess(archive, config, "-dD")
    roots = {str((archive / h).parent.resolve()) for h in config["headers"]}
    keep = False
    for line in defines.splitlines():
        marker = re.match(r'#\s*\d+\s+"([^"]*)"', line)
        if marker:
            keep = marker.group(1)[:1] != "<" and any(
                str(Path(marker.group(1)).resolve()).startswith(r) for r in roots)
            continue
        found = re.match(r"#define\s+(\w+)(\()?\s*(.*)$", line)
        if keep and found and found.group(1).startswith(prefixes):
            name, function, value = found.groups()
            if function:
                names.setdefault(name, "function-macro")
            elif value.strip():
                names.setdefault(name, "macro")
    return names


# ---------------------------------------------------------------------------- the module

TOKENS = re.compile(r"export\s+namespace\s+[\w:]+\s*\{|export\s*\{|namespace\s+[\w:]+\s*\{|\{|\}|"
                    r"(export\s+)?using\s+::((?:\w+::)*(?:operator\s*[^\s;(]+|\w+))\s*;")


def exported_names(text: str, cxx: bool) -> set[str]:
    """The names a unit exports: `export using ::name;`; for C++ also `using ::ns::name;` inside an
    `export namespace ns { ... }` or `export { ... }` block (a qualified name, `operator <<` as `operator<<`)."""
    if not cxx:
        return set(re.findall(r"export\s+using\s+::(\w+)\s*;", text))
    text = re.sub(r"/\*.*?\*/|//[^\n]*", "", text, flags=re.S)
    names: set[str] = set()
    stack: list[bool] = []  # per open brace: is it an export block
    for token in TOKENS.finditer(text):
        word = token.group(0)
        if word == "}":
            if stack:
                stack.pop()
        elif word.endswith("{"):
            stack.append(word.startswith("export") or any(stack))
        elif token.group(2) and (token.group(1) or any(stack)):
            names.add(re.sub(r"operator\s+(?=[^\w\s])", "operator", token.group(2)))
    return names


def module_side(lib: str, cxx: bool = False) -> tuple[set[str], set[str], set[str]]:
    directory = library_dir(lib)
    exported: set[str] = set()
    for unit in sorted((directory / "src").rglob("*.cppm")):
        exported |= exported_names(unit.read_text(encoding="utf-8"), cxx)
    mapped: set[str] = set()
    macros = directory / "src" / "macros.cppm"
    if macros.is_file():
        purview = macros.read_text(encoding="utf-8").split("export module", 1)[-1]
        mapped |= set(re.findall(r"\b(\w+)\s*=", purview))
        # a function definition: `<return type> <name>(<parameters>) {`, not a call inside one
        mapped |= set(re.findall(r"^\s*(?:(?:inline|constexpr|static)\s+)*[\w:*&<> ]*?[\w*&>]\s+[*&]*(\w+)\s*\([^;{]*\)\s*(?:noexcept\s*)?\{",
                                 purview, flags=re.M))
        mapped |= set(re.findall(r"using\s+[\w:]*::(\w+)\s*;", purview))
    kept: set[str] = set()
    side = ROOT / "include" / "mwrap" / lib / "macros.hpp"
    if side.is_file():
        text = side.read_text(encoding="utf-8")
        kept |= set(re.findall(r"#\s*define\s+(\w+)", text))
        for line in re.findall(r"^//\s*kept:\s*(.+)$", text, flags=re.M):
            kept |= set(line.split())
    return exported, mapped, kept


def check(lib: str) -> list[str]:
    config_path = library_dir(lib) / "surface.toml"
    if not config_path.is_file():
        return [f"{config_path.relative_to(ROOT)} is missing"]
    config = load_toml(config_path)
    names = header_names(archive_of(lib, config), config)
    skip = config.get("skip", {})
    exported, mapped, kept = module_side(lib, is_cxx(config))
    problems = []
    missing = sorted(n for n, k in names.items()
                     if n not in skip and (n not in exported if "macro" not in k else n not in mapped | kept))
    if missing:
        problems.append(f"{lib}: not exported, mapped, kept or skipped: {', '.join(missing)}")
    stale = sorted(exported - set(names) - set(config.get("extra", [])))
    if stale:
        problems.append(f"{lib}: exported but not declared by the headers: {', '.join(stale)}")
    unknown = sorted(set(skip) - set(names))
    if unknown:
        problems.append(f"{lib}: [skip] names what the headers do not declare: {', '.join(unknown)}")
    if not problems:
        counts = {}
        for kind in names.values():
            counts[kind] = counts.get(kind, 0) + 1
        summary = ", ".join(f"{v} {k}s" for k, v in sorted(counts.items()))
        print(f"{lib}: {len(names)} names ({summary}); {len(skip)} skipped")
    return problems


SKELETON_KINDS = (("types", ("typedef", "struct", "union", "enum", "class", "class-template", "alias-template", "concept")),
                  ("enumerators", ("enumerator",)), ("functions", ("function", "function-template")),
                  ("variables", ("variable", "variable-template")), ("using-declarations", ("using",)),
                  ("namespace aliases", ("namespace-alias",)))


def include_lines(config: dict) -> str:
    """`#include <...>` of each header, as the include directories spell it."""
    lines = []
    for header in config["headers"]:
        roots = [Path(i) for i in config.get("include", []) if Path(header).is_relative_to(i)]
        base = max(roots, key=lambda r: len(r.parts)) if roots else Path(header).parent
        lines.append(f"#include <{Path(header).relative_to(base).as_posix()}>")
    return "\n".join(lines)


def cxx_exports(names: dict[str, str], skip: dict) -> list[str]:
    """`export namespace ns { using ::ns::name; }` for each namespace, its names grouped by kind."""
    spaces: dict[str, dict[str, str]] = {}
    for name, kind in sorted(names.items()):
        if "macro" not in kind and name not in skip:
            spaces.setdefault(name.rpartition("::")[0], {})[name] = kind
    lines: list[str] = []
    for space, members in sorted(spaces.items()):
        lines += ["", f"export namespace {space} {{" if space else "export {"]
        for title, kinds in SKELETON_KINDS:
            chosen = [n for n, k in members.items() if k in kinds]
            if chosen:
                lines += [f"// {title}", *(f"using ::{n};" for n in chosen)]
        lines.append("}")
    return lines


def skeleton(lib: str, module: str) -> int:
    """Draft src/<lib>.cppm and src/macros.cppm from the headers, for a library that has neither."""
    directory = library_dir(lib)
    config = load_toml(directory / "surface.toml")
    names = header_names(archive_of(lib, config), config)
    skip = config.get("skip", {})
    root, macros = directory / "src" / f"{lib}.cppm", directory / "src" / "macros.cppm"
    for unit in (root, macros):
        if unit.exists():
            print(f"{unit.relative_to(ROOT)} exists; the skeleton writes only missing units", file=sys.stderr)
            return 1
    includes = include_lines(config) + "\n"
    namespace = module.replace(".", "::")
    lines = [f"// {module} — <one line: the library, as a C++ module>. Every exported name is the",
             "// upstream global, unchanged; the macros are in the .macros module, re-exported here.",
             "module;", includes.rstrip("\n"), "", f"export module {module};", "",
             f"export import {module}.macros;"]
    if is_cxx(config):
        lines += cxx_exports(names, skip)
    else:
        for title, kinds in SKELETON_KINDS:
            chosen = sorted(n for n, k in names.items() if k in kinds and n not in skip)
            if chosen:
                lines += ["", f"// {title}", *(f"export using ::{n};" for n in chosen)]
    root.parent.mkdir(parents=True, exist_ok=True)
    root.write_text("\n".join(lines) + "\n", encoding="utf-8")

    constants = sorted(n for n, k in names.items() if k == "macro" and n not in skip)
    functions = sorted(n for n, k in names.items() if k == "function-macro" and n not in skip)
    capture = f"mwrap_{lib}_capture"
    lines = [f"// {module}.macros — the macros of the headers that are values or computations, under",
             f"// their original names in {namespace}::macros (a named module cannot export a macro).",
             "// Review every line: a macro that is not a constant expression needs `inline const`, one",
             "// that is not a value at all moves to [skip] in surface.toml with its reason.",
             "module;", includes.rstrip("\n"), "", f"namespace {capture} {{",
             *(f"inline constexpr auto value_{n} = ({n});" for n in constants), f"}}  // namespace {capture}", "",
             *(f"#undef {n}" for n in constants), "", f"export module {module}.macros;", "",
             f"export namespace {namespace}::macros {{",
             *(f"inline constexpr auto {n} = {capture}::value_{n};" for n in constants)]
    if functions:
        lines += ["", "// Function-like macros: map each to a function (each argument evaluated once), or keep",
                  f"// it in include/mwrap/{lib}/macros.hpp, or skip it with its reason:",
                  *(f"//   {n}" for n in functions)]
    lines += [f"}}  // namespace {namespace}::macros"]
    macros.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(f"wrote {root.relative_to(ROOT)} and {macros.relative_to(ROOT)}")
    return 0


def main() -> int:
    arguments = sys.argv[1:]
    if len(arguments) >= 2 and arguments[0] == "list":
        config = load_toml(library_dir(arguments[1]) / "surface.toml")
        for name, kind in sorted(header_names(archive_of(arguments[1], config), config).items(),
                                 key=lambda item: (item[1], item[0])):
            print(f"{kind}\t{name}")
        return 0
    if len(arguments) >= 2 and arguments[0] == "check":
        wanted = arguments[1:]
        if wanted == ["--all"]:
            wanted = [m for m in module_names() if (library_dir(m) / "surface.toml").is_file()]
        problems = [p for lib in wanted for p in check(lib)]
        for problem in problems:
            print(f"error: {problem}", file=sys.stderr)
        return 1 if problems else 0
    if len(arguments) >= 2 and arguments[0] == "skeleton":
        return skeleton(arguments[1], arguments[2] if len(arguments) > 2 else f"mcpplibs.mwrap.{arguments[1]}")
    print(__doc__, file=sys.stderr)
    return 2


if __name__ == "__main__":
    sys.exit(main())
