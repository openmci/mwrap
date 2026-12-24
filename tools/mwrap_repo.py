"""What the repository's own tools share: where things are and how they are named."""

from __future__ import annotations

import re
import tomllib
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MODULE_NAME = re.compile(r"^[a-z][a-z0-9_]*$")
# builtin: wrapped here. standalone: a complex wrapper of its own repository under mcpplibs.
KINDS = ("builtin", "standalone")
# certified: in the collection's next version. candidate: tested in this repository, not yet
# admitted (a release refuses it).
STATUSES = ("certified", "candidate")
# The test library of every test project: mtest (docs/contributing.md, "Tests"). GoogleTest is not used.
MTEST_VERSION = "0.11.6"
# What a test run does not hold a library to, and why (docs/contributing.md, "When a rule does not fit"). Each entry is a deviation
# with a reason that ends: remove it when the reason does.
#   NOT_ON:     the test project is not run on that platform (a standalone library with no test project: its feature is not
#               resolved there). `windows-arm64` is Windows on ARM64, where CI builds with cl.exe (mcpp's default there,
#               msvc@system: llvm 23.1.3 cannot precompile module std on it); a library left out there is left out of the
#               umbrella too (tools/umbrella_features.py). A `windows` entry holds on ARM64 as well.
_NASM = "its x86 assembly is built with NASM, and the package has no ARM64 build"
_MTEST_GRAPH = "glfw requires kernel-abi windows, and mtest's graph is openkal"
# The libraries that exist for Linux only: their compat package has no macOS or Windows release, so turning the feature on
# there is refused when the dependency is resolved. NOT_ON holds them for those two platforms (below the table), and the
# umbrella is built without them there (tools/umbrella_features.py).
LINUX_ONLY = {
    "libacl": "compat.libacl is a Linux package (its index entry has no macosx or windows)",
    "libbsd": "compat.libbsd is a Linux package (its index entry has no macosx or windows)",
    "xcb": "compat.xcb is a Linux package (its index entry has no macosx or windows)",
    "libx11": "compat.x11 is a Linux package (its index entry has no macosx or windows)",
    "libbpf": "compat.libbpf is a Linux package (its index entry has no macosx or windows)",
    "pixman": "compat.pixman is a Linux package (its index entry has no macosx or windows)",
    "unixodbc": "compat.unixodbc is a Linux package (its index entry has no macosx or windows)",
    "libdrm": "compat.libdrm is a Linux package (its index entry has no macosx or windows)",
    "libsystemd": "libsystemd is Linux's: compat.libsystemd has no macosx or windows",
    "libinput": "compat.libinput is a Linux package (its index entry has no macosx or windows)",
    "libffi": "compat.libffi builds libffi for Linux only (x86_64 and aarch64)",
    "wamr": "compat.wamr builds WAMR for Linux only (x86_64 and aarch64)",
    "liburing": "liburing is the interface of Linux's io_uring: compat.liburing is a Linux package",
    "libcap": "libcap is the interface of Linux capabilities: compat.libcap is a Linux package",
    "libseccomp": "libseccomp builds Linux seccomp filters: compat.libseccomp is a Linux package",
    "libnl": "libnl speaks Linux netlink: compat.libnl is a Linux package",
    "libgpiod": "libgpiod is the interface of the Linux GPIO character device: compat.libgpiod is a Linux package",
    "libelf": "compat.libelf is built from elfutils, which is for Linux: a Linux package",
    "libunwind": "compat.libunwind builds libunwind for Linux's ELF and ptrace (x86_64 and aarch64): a Linux package",
    "libfuse": "libfuse is the userspace side of Linux's FUSE: compat.libfuse is a Linux package",
    "alsa": "alsa-lib is the interface of the Linux sound drivers: compat.alsa-lib is a Linux package",
    "tinycc": "compat.tinycc hands tcc its runtime files through linker scripts, which the Mach-O backend of tcc "
              "does not read, and tcc's Windows runtime takes win32 headers and import definitions: a Linux package",
}
# The libraries that exist for Windows only. As for LINUX_ONLY, the other way round: NOT_ON holds them for Linux and macOS,
# and the umbrella is built without them there, so CI runs tools/umbrella_features.py on Linux too.
WINDOWS_ONLY: dict[str, str] = {
}
# The libraries of Linux and macOS whose compat package has no Windows release. As for LINUX_ONLY: turning the feature
# on there is refused when the dependency is resolved, NOT_ON holds them for Windows, and the umbrella is built without
# them there.
NO_WINDOWS: dict[str, str] = {
    "libintl": "GNU libintl on Windows compiles the replacement headers gnulib's configure writes for the compiler: "
               "compat.libintl has no Windows release yet",
    "libuuid": "libuuid of util-linux is written against POSIX: compat.libuuid has no Windows release",
    "linenoise": "linenoise is written against termios: compat.linenoise has no Windows release",
    "libpg_query": "libpg_query is built from the parser of PostgreSQL with its POSIX configuration: compat.libpg_query has no Windows release",
    "libpcap": "libpcap captures on Windows through Npcap, which is not redistributable: compat.libpcap has no Windows release",
    "libmagic": "libmagic needs POSIX <regex.h>, and upstream builds Windows with MinGW and libgnurx only: "
                "compat.libmagic has no Windows release",
    "cyrus_sasl": "cyrus-sasl builds for Windows from a separate NMake tree: compat.cyrus-sasl has no Windows release",
    "open62541": "upstream's release amalgamation of open62541 was written with the POSIX architecture and has no "
                 "Windows sources: compat.open62541 has no Windows release",
    "jemalloc": "jemalloc builds with MSVC from its own Visual Studio projects, which compat.jemalloc does not "
                "follow: compat.jemalloc has no Windows release",
    "ncurses": "ncurses is configured here for terminfo and termios; its Windows console driver is a different "
               "configuration: compat.ncurses has no Windows release",
    "openldap": "OpenLDAP builds for Windows with its configure under MinGW only: compat.openldap has no Windows release",
    "jq": "libjq is written against POSIX (unistd.h, pthread.h, libgen.h) and upstream builds Windows with MinGW alone: compat.jq has no Windows release",
}
NOT_ON = {
    "abseil": {"windows-arm64": "cl.exe: C2752, a partial specialization of HasAbslStringify is ambiguous in an importer"},
    "accesskit": {"windows-arm64": "compat.accesskit links upstream's x86_64 Windows library only"},
    "bdwgc": {"windows-arm64": "compat.bdwgc takes the compiler's atomic builtins, which cl.exe does not have"},
    "basis_universal": {"windows-arm64": "cl.exe: C2129, static functions of basisu.h are undefined in an importer"},
    "concurrentqueue": {"windows-arm64": "cl.exe: C2129, static functions of concurrentqueue.h are undefined in an importer"},
    "ffmpeg": {"windows-arm64": _NASM},
    "glaze": {"windows-arm64": "cl.exe: C2871, namespaces glaze names in using-directives are not found in an importer"},
    "etl": {"windows-arm64": "cl.exe: C3857, the friend declarations of const_iterator in etl/io_port.h and etl/poly_span.h "
                              "are rejected in the module"},
    "glfw": {"windows": _MTEST_GRAPH},
    "grpc": {"windows": "mcpplibs.mwrap.grpc is a Linux and macOS package (its index entry has no windows)"},
    "hnswlib": {"windows-arm64": "cl.exe: C2664, the const of DISTFUNC's parameters is lost through the module"},
    "immer": {"windows-arm64": "cl.exe: C3861 and C3313 in immer/detail/rbts when its containers are instantiated"},
    "imgui": {"windows": _MTEST_GRAPH,
              "windows-arm64": "cl.exe: C1117, ImDrawData is defined twice when the module is imported"},
    "imguizmo": {"windows-arm64": "it turns on imgui, which cl.exe does not build there (C1117, above)"},
    "implot": {"windows-arm64": "it turns on imgui, which cl.exe does not build there (C1117, above)"},
    "llamacpp": {"windows-arm64": "its package passes -include, which cl.exe ignores"},
    "noise_c": {"windows-arm64": "cl.exe does not compile the GNU C (__attribute__) of its Goldilocks sources"},
    "openblas": {"windows-arm64": "compat.openblas takes upstream's prebuilt x64 library on Windows; there is no ARM64 one"},
    "opencv": {"windows-arm64": _NASM},
    "pocketfft": {"windows-arm64": "cl.exe: a transform with four threads does not return (transform_test times out)"},
    "protobuf": {"windows-arm64": "the host tool protoc of compat.protobuf does not build with cl.exe (it passes -include)"},
    "sheenbidi": {"windows-arm64": "cl.exe: C2872, names of the global module fragment are ambiguous in an importer"},
    "simdjson": {"windows-arm64": "cl.exe: C2129, static functions of simdjson.h are undefined in an importer"},
    "slint": {"windows-arm64": "the slint package does not link on ARM64 Windows (unresolved slint_* symbols)"},
    "soci": {"windows-arm64": "its package passes -include, which cl.exe ignores"},
    "spdlog": {"windows-arm64": "cl.exe: internal compiler error C1001 in pattern_formatter-inl.h"},
    "uwebsockets": {"windows-arm64": "cl.exe: LNK2019 __tlregdtor, the thread_local loop of uWS::Loop in an importer"},
    "wuffs": {"windows-arm64": "cl.exe: C2668, functions of the global module fragment are ambiguous in an importer"},
    "xsimd": {"windows-arm64": "cl.exe: C2440 in xsimd/arch/xsimd_neon64.hpp"},
}
NOT_ON.update({name: {"windows": reason, "macos": reason} for name, reason in LINUX_ONLY.items()})
NOT_ON.update({name: {"windows": reason} for name, reason in NO_WINDOWS.items()})
NOT_ON.update({name: {"linux": reason, "macos": reason} for name, reason in WINDOWS_ONLY.items()})
# One test project of a library that a platform does not run, by its directory under modules/: the library is built and
# tested there by its other test projects.
PROJECTS_NOT_ON = {
    "soci/tests/spdlog": {
        "windows": "compat.fmt, which compat.soci links, and the fmt spdlog bundles define the same symbols: link.exe and "
                   "lld-link reject that (LNK2005), so one program cannot use both features on Windows"},
    # implot and imguizmo turn on imgui, which links GLFW: their compat packages' tests and templates run on Windows.
    "implot/tests": {"windows": _MTEST_GRAPH},
    "imguizmo/tests": {"windows": _MTEST_GRAPH},
    # raylib needs GLFW: its templates and the umbrella build it on Windows, its mtest programs cannot.
    "raylib/tests": {"windows": _MTEST_GRAPH},
    "raylib/tests/compat": {"windows": _MTEST_GRAPH},
    "ngtcp2/tests/openssl-feature": {
        "windows-arm64": "it turns the openssl feature on, and mcpplibs.mwrap.openssl 3.5.10 does not build with cl.exe "
                         "(C2457, __FUNCTION__ outside a function in its macros module)"},
}


def platforms(system: str, arch: str) -> tuple[str, ...]:
    """The names NOT_ON knows a machine by: its platform, and `windows-arm64` besides `windows` on Windows on ARM64.
    `system` is a sys.platform or a runner's label, `arch` a processor's name or the runner's label."""
    system = system.lower()
    name = "windows" if system.startswith("win") else "macos" if system.startswith(("darwin", "macos")) else "linux"
    on_arm = any(word in arch.lower() for word in ("arm64", "aarch64", "-arm"))
    return (name, "windows-arm64") if name == "windows" and on_arm else (name,)


def not_on(name: str, machine: tuple[str, ...]) -> str | None:
    """Why library `name` is not tested on the machine known by `machine` (platforms()), or None."""
    return next((NOT_ON[name][key] for key in machine if key in NOT_ON.get(name, {})), None)


def project_not_on(directory: str, machine: tuple[str, ...]) -> str | None:
    """Why the test project in modules/`directory` alone is not run on the machine known by `machine`, or None."""
    return next((PROJECTS_NOT_ON[directory][key] for key in machine if key in PROJECTS_NOT_ON.get(directory, {})), None)


# The repository maintainers (docs/maintainers.md): the default code owners of every path, and on every row.
REPOSITORY_MAINTAINERS = ("Sunrisepeak",)


BUILD_OUTPUT = ("target", ".mcpp", ".xlings", "mcpp.lock")


def has_sources(directory: Path) -> bool:
    """Whether a directory holds anything but the output of a build (target/, .mcpp/, mcpp.lock): a library that was on
    another branch leaves such a directory behind, and it is not a library of this one."""
    if any((directory / name).exists() for name in ("src", "surface.toml", "README.md")):
        return True  # the usual case, without walking a build tree
    for path in directory.rglob("*"):
        relative = path.relative_to(directory).parts
        if path.is_file() and not any(part in BUILD_OUTPUT for part in relative):
            return True
    return False


def module_names(root: Path = ROOT) -> list[str]:
    """The libraries that have a directory under modules/."""
    directory = root / "modules"
    if not directory.is_dir():
        return []
    return sorted(p.name for p in directory.iterdir() if p.is_dir() and p.name[0] not in "._" and has_sources(p))


def load_toml(path: Path) -> dict:
    with path.open("rb") as stream:
        return tomllib.load(stream)


def feature_module(feature: str, modules: list[str]) -> str | None:
    """The library a feature belongs to: `<lib>` itself or a sub-feature `<lib>-<name>`."""
    best = None
    for name in modules:
        if feature == name or feature.startswith(name + "-"):
            if best is None or len(name) > len(best):
                best = name
    return best
