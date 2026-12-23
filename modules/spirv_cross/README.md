# spirv_cross

[SPIRV-Cross](https://github.com/KhronosGroup/SPIRV-Cross) at the Vulkan SDK tag 1.4.370.0, built in: SPIR-V
reflection and translation to GLSL, HLSL, MSL and C++ (Apache-2.0). `compat.spirv-cross` builds upstream's
libraries core, glsl, cpp, reflect, msl, hlsl, util and c as one; these units make it a module. Upstream
record: [upstreams/spirv_cross](../../upstreams/spirv_cross/upstream.toml).

| Feature | Modules |
|---|---|
| `spirv_cross` | `import mcpplibs.mwrap.spirv_cross;`: namespaces `spirv_cross`, `spirv_cross_util` and `spv`, the C interface (`spvc_*`, `Spv*`, `GLSLstd450*`), re-exporting `mcpplibs.mwrap.spirv_cross.macros` |

The C interface's macros are in `mcpplibs::mwrap::spirv_cross::macros`, `SPVC_MAKE_MSL_VERSION` as a
`constexpr` function. No macro has to stay one.

```cpp
import std;
import mcpplibs.mwrap.spirv_cross;

std::vector<std::uint32_t> words = load_spirv();
spirv_cross::CompilerGLSL compiler(std::move(words));
const std::string glsl = compiler.compile();
```

## What to know

- **Constants upstream declares `static const` at namespace scope** (`kPushConstDescSet`,
  `ResourceBindingPushConstantDescriptorSet`, `SpvMagicNumber` and the like) cannot be exported under their own
  names: the module declares them again in `mcpplibs::mwrap::spirv_cross`. `spv::MagicNumber` and its
  neighbours of `spirv.hpp` likewise are not exported; use the `Spv...` ones.
- **The `static inline` helpers of `spirv_common.hpp`** (`convert_to_string`, `type_is_floating_point` and the
  like) are not exported: include `<spirv_cross/spirv_common.hpp>` for them.
- `spvc_get_commit_revision_and_timestamp` returns an empty string (upstream writes it from a git checkout).
- The `spirv-cross` command-line program is not built.

Tests: [tests/](tests) (`python3 tools/test_module.py spirv_cross`): reflection and translation of a shader
written word by word, the C interface, errors, a header mix and a compat header test. Export audit:
[surface.toml](surface.toml). Template: [templates/spirv_cross](../../templates/spirv_cross).
