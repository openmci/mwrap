// mcpplibs.mwrap.fastnoiselite — FastNoise Lite (noise generation, the C++ header of upstream's release) as a
// C++ module. The one exported name is the upstream class FastNoiseLite, unchanged, with its enumerations.
module;
#include <FastNoiseLite.h>

export module mcpplibs.mwrap.fastnoiselite;


export {
// types
using ::FastNoiseLite;
}
