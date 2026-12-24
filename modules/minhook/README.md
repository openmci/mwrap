# MinHook

API hooking for Windows on x86 and x86_64: redirect a function to a detour and still call the original
through the trampoline MinHook returns ([MinHook](https://github.com/TsudaKageyu/minhook), BSD-2-Clause,
with the Hacker Disassembler Engine under BSD-2-Clause inside it).

- Turn it on: `features = ["minhook"]`.
- Use it: `import mcpplibs.mwrap.minhook;` (`import mcpplibs.mwrap;` re-exports it while the feature is on).
  `MH_ALL_HOOKS` is in `mcpplibs::mwrap::minhook::macros`, a null `LPVOID`. The parameters are Windows SDK
  types: `#include <windows.h>` before the imports to name them.
- Platforms: **Windows on x86_64 (and x86) only.** The library rewrites machine code of those two
  processors (`MinHook.h` stops any other with `#error`), so there is no Windows on ARM64, and no Linux or
  macOS: the package has no release there, and turning the feature on is refused when the dependency is
  resolved (the umbrella's test build leaves it out, `tools/mwrap_repo.py`).
- Call `MH_Initialize` once before any other function and `MH_Uninitialize` at the end; a created hook does
  nothing until `MH_EnableHook`. A function the compiler has inlined into its caller cannot be hooked
  there.

Upstream: `upstreams/minhook/upstream.toml`, documents under `upstreams/minhook/minhook/`.
