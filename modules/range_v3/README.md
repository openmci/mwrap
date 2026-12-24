# range_v3

[range-v3](https://github.com/ericniebler/range-v3) 0.12.0 (Boost Software License 1.0), header only, built in.

```cpp
import std;
import mcpplibs.mwrap.range_v3;

int main() {
    auto even = ranges::views::iota(1)
              | ranges::views::filter([](int i) { return i % 2 == 0; })
              | ranges::views::take(5);
    for (int i : even) std::println("{}", i);
}
```

The names are upstream's, in `ranges`, `meta` and `concepts`. The `CPP_` concept macros and `RANGES_FOR` are
in `<mwrap/range_v3/macros.hpp>`; include it before the import. `range/v3/experimental/` is not in the module.
