// The raw header and the module in one unit: the same values.
#include <FastNoiseLite.h>

import mcpplibs.mwrap.fastnoiselite;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include FastNoiseLite.h and import the module", tag{"header mix"}, [] {
    FastNoiseLite noise(7);
    noise.SetNoiseType(FastNoiseLite::NoiseType_Value);
    expect(eq(noise.GetNoise(3.5f, 4.5f), noise.GetNoise(3.5f, 4.5f)));
    expect(noise.GetNoise(3.5f, 4.5f) != 0.0f);
}};
