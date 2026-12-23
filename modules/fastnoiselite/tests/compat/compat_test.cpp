// compat.fastnoiselite by itself, through its header.
#include <FastNoiseLite.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"the header generates noise", tag{"compat"}, [] {
    FastNoiseLite noise(1);
    noise.SetNoiseType(FastNoiseLite::NoiseType_Perlin);
    noise.SetFrequency(1.0f);
    expect(eq(noise.GetNoise(2.0f, 3.0f), 0.0f));
    expect(noise.GetNoise(2.5f, 3.25f) != 0.0f);
}};
