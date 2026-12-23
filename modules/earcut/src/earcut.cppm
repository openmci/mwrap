// mcpplibs.mwrap.earcut — earcut.hpp (ear-clipping polygon triangulation) as a C++ module. Every exported name
// is the upstream entity of namespace mapbox, unchanged (mapbox::detail left out). The header has no macros of
// its own.
module;
#include <array>
#include <tuple>
#include <mapbox/earcut.hpp>

export module mcpplibs.mwrap.earcut;


export namespace mapbox {
// functions
using ::mapbox::earcut;
using ::mapbox::refine;
}

export namespace mapbox::util {
// types
using ::mapbox::util::nth;
}
