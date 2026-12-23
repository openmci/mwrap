// <mwrap/raylib/macros.hpp> -- the macros of raylib that stay macros, for a unit that imports mcpplibs.mwrap.raylib:
// upstream's definitions (raylib.h, raymath.h, zlib license).
#pragma once

#define CLITERAL(type) type
#define MatrixToFloat(mat) (MatrixToFloatV(mat).v)
#define Vector3ToFloat(vec) (Vector3ToFloatV(vec).v)
