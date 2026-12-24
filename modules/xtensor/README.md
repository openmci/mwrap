# xtensor

[xtensor](https://github.com/xtensor-stack/xtensor) 0.28.0, built in: multidimensional arrays with NumPy-style
broadcasting, views and lazy expressions (BSD-3-Clause). Header only, through `compat.xtensor` over `compat.xtl`
0.8.2. Upstream record: [upstreams/xtensor](../../upstreams/xtensor/upstream.toml).

| Feature | Modules |
|---|---|
| `xtensor` | `import mcpplibs.mwrap.xtensor;`: namespace `xt`, re-exporting `mcpplibs.mwrap.xtensor.macros` |

```cpp
import mcpplibs.mwrap.xtensor;

const xt::xarray<double> a{{1.0, 2.0, 3.0}, {4.0, 5.0, 6.0}};
const xt::xarray<double> row{10.0, 20.0, 30.0};
const xt::xarray<double> sum = a + row;
```

## What to know

- **Not built with `cl.exe` on ARM64** (C2975 in `views/xstrided_view.hpp`: a layout constant is not a constant
  expression in a unit that imports the module).
- **Configuration is upstream's default**: row-major layout, no xsimd, no TBB, no OpenMP; `XTENSOR_*` definitions
  before an import have no effect on the module.
- **Left out**: the JSON headers (`io/xjson.hpp`, `io/xmime.hpp`, `misc/xexpression_holder.hpp`; they need
  nlohmann/json), `xt::math` (the functors behind `xt::sin` and the rest) and the assertion hooks.
- The feature patches the `constexpr` objects `xt::keep_dims`, `xt::evaluation_strategy::immediate` and `lazy`,
  the placeholders (`xt::placeholders::_` in `xt::range(_, 3)`) and the NPY magic string to `inline`: a module
  cannot export an object with internal linkage, or expose one from a template. A user of `compat.xtensor`
  alone includes the headers and is not affected.
- Linear algebra is in xtensor-blas, a separate project that is not wrapped.

Tests: [tests/](tests) (`python3 tools/test_module.py xtensor`): broadcasting, views, reducers, selection,
generators, containers, CSV and NPY, a header mix. Export audit: [surface.toml](surface.toml). Template:
[templates/xtensor](../../templates/xtensor).
