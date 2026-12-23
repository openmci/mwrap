# FastNoise Lite

[FastNoise Lite](https://github.com/Auburn/FastNoiseLite) 1.1.1, built in: noise for terrain, textures and motion
(OpenSimplex2, OpenSimplex2S, cellular, Perlin, value cubic, value), fractals and domain warp, in 2D and 3D (MIT).
Header only; `compat.fastnoiselite` provides the C++ header of the release, and this unit makes it a module.
Upstream record: [upstreams/fastnoiselite](../../upstreams/fastnoiselite/upstream.toml).

| Feature | Modules |
|---|---|
| `fastnoiselite` | `import mcpplibs.mwrap.fastnoiselite;`: the class `FastNoiseLite` |

```cpp
import std;
import mcpplibs.mwrap.fastnoiselite;

FastNoiseLite noise(1337);
noise.SetNoiseType(FastNoiseLite::NoiseType_OpenSimplex2);
float height = noise.GetNoise(x, y);   // -1 ... 1
```

## What to know

- Coordinates are `float` or `double` (both arguments the same type).
- The feature patches the header ([patches/](patches)): the sizes of four tables are declared in the class, without
  which GCC refuses a unit that includes the header and imports the module. A program that uses
  `compat.fastnoiselite` alone gets upstream's header.
- Upstream's C, C#, GLSL, HLSL and other ports are not part of this library.

Tests: [tests/](tests) (`python3 tools/test_module.py fastnoiselite`): seeds, the Perlin lattice, the bounds of
every type, cellular options, domain warp, a header mix. Export audit: [surface.toml](surface.toml). Template:
[templates/fastnoiselite](../../templates/fastnoiselite).
