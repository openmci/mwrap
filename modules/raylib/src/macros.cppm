// mcpplibs.mwrap.raylib.macros -- the macros of raylib's headers under their original names in
// mcpplibs::mwrap::raylib::macros (a named module cannot export a macro): the colors, the constants and
// the older spellings of renamed functions and enumerators, and RL_MALLOC and the like as functions.
module;
#include <cstddef>
#include <cstdlib>
#include <raylib.h>
#include <raymath.h>
#include <rlgl.h>

namespace mwrap_raylib_capture {
inline constexpr auto value_BEIGE = (BEIGE);
inline constexpr auto value_BLACK = (BLACK);
inline constexpr auto value_BLANK = (BLANK);
inline constexpr auto value_BLUE = (BLUE);
inline constexpr auto value_BROWN = (BROWN);
inline constexpr auto value_DARKBLUE = (DARKBLUE);
inline constexpr auto value_DARKBROWN = (DARKBROWN);
inline constexpr auto value_DARKGRAY = (DARKGRAY);
inline constexpr auto value_DARKGREEN = (DARKGREEN);
inline constexpr auto value_DARKPURPLE = (DARKPURPLE);
inline constexpr auto value_DEG2RAD = (DEG2RAD);
inline constexpr auto value_EPSILON = (EPSILON);
inline constexpr auto value_GOLD = (GOLD);
inline constexpr auto value_GRAY = (GRAY);
inline constexpr auto value_GREEN = (GREEN);
inline constexpr auto value_LIGHTGRAY = (LIGHTGRAY);
inline constexpr auto value_LIME = (LIME);
inline constexpr auto value_MAGENTA = (MAGENTA);
inline constexpr auto value_MAROON = (MAROON);
inline constexpr auto value_MATERIAL_MAP_DIFFUSE = (MATERIAL_MAP_DIFFUSE);
inline constexpr auto value_MATERIAL_MAP_SPECULAR = (MATERIAL_MAP_SPECULAR);
inline constexpr auto value_MOUSE_LEFT_BUTTON = (MOUSE_LEFT_BUTTON);
inline constexpr auto value_MOUSE_MIDDLE_BUTTON = (MOUSE_MIDDLE_BUTTON);
inline constexpr auto value_MOUSE_RIGHT_BUTTON = (MOUSE_RIGHT_BUTTON);
inline constexpr auto value_ORANGE = (ORANGE);
inline constexpr auto value_PI = (PI);
inline constexpr auto value_PINK = (PINK);
inline constexpr auto value_PURPLE = (PURPLE);
inline constexpr auto value_RAD2DEG = (RAD2DEG);
inline constexpr auto value_RAYLIB_VERSION = (RAYLIB_VERSION);
inline constexpr auto value_RAYLIB_VERSION_MAJOR = (RAYLIB_VERSION_MAJOR);
inline constexpr auto value_RAYLIB_VERSION_MINOR = (RAYLIB_VERSION_MINOR);
inline constexpr auto value_RAYLIB_VERSION_PATCH = (RAYLIB_VERSION_PATCH);
inline constexpr auto value_RAYWHITE = (RAYWHITE);
inline constexpr auto value_RED = (RED);
inline constexpr auto value_RLGL_VERSION = (RLGL_VERSION);
inline constexpr auto value_RL_BLEND_COLOR = (RL_BLEND_COLOR);
inline constexpr auto value_RL_BLEND_DST_ALPHA = (RL_BLEND_DST_ALPHA);
inline constexpr auto value_RL_BLEND_DST_RGB = (RL_BLEND_DST_RGB);
inline constexpr auto value_RL_BLEND_EQUATION = (RL_BLEND_EQUATION);
inline constexpr auto value_RL_BLEND_EQUATION_ALPHA = (RL_BLEND_EQUATION_ALPHA);
inline constexpr auto value_RL_BLEND_EQUATION_RGB = (RL_BLEND_EQUATION_RGB);
inline constexpr auto value_RL_BLEND_SRC_ALPHA = (RL_BLEND_SRC_ALPHA);
inline constexpr auto value_RL_BLEND_SRC_RGB = (RL_BLEND_SRC_RGB);
inline constexpr auto value_RL_COMPUTE_SHADER = (RL_COMPUTE_SHADER);
inline constexpr auto value_RL_CONSTANT_ALPHA = (RL_CONSTANT_ALPHA);
inline constexpr auto value_RL_CONSTANT_COLOR = (RL_CONSTANT_COLOR);
inline constexpr auto value_RL_CULL_DISTANCE_FAR = (RL_CULL_DISTANCE_FAR);
inline constexpr auto value_RL_CULL_DISTANCE_NEAR = (RL_CULL_DISTANCE_NEAR);
inline constexpr auto value_RL_DEFAULT_BATCH_BUFFERS = (RL_DEFAULT_BATCH_BUFFERS);
inline constexpr auto value_RL_DEFAULT_BATCH_BUFFER_ELEMENTS = (RL_DEFAULT_BATCH_BUFFER_ELEMENTS);
inline constexpr auto value_RL_DEFAULT_BATCH_DRAWCALLS = (RL_DEFAULT_BATCH_DRAWCALLS);
inline constexpr auto value_RL_DEFAULT_BATCH_MAX_TEXTURE_UNITS = (RL_DEFAULT_BATCH_MAX_TEXTURE_UNITS);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEINDICES = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEINDICES);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEWEIGHTS = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEWEIGHTS);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_COLOR = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_COLOR);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_INDICES = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_INDICES);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_INSTANCETRANSFORM = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_INSTANCETRANSFORM);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_NORMAL = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_NORMAL);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_POSITION = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_POSITION);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_TANGENT = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_TANGENT);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD);
inline constexpr auto value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD2 = (RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD2);
inline constexpr auto value_RL_DRAW_FRAMEBUFFER = (RL_DRAW_FRAMEBUFFER);
inline constexpr auto value_RL_DST_ALPHA = (RL_DST_ALPHA);
inline constexpr auto value_RL_DST_COLOR = (RL_DST_COLOR);
inline constexpr auto value_RL_DYNAMIC_COPY = (RL_DYNAMIC_COPY);
inline constexpr auto value_RL_DYNAMIC_DRAW = (RL_DYNAMIC_DRAW);
inline constexpr auto value_RL_DYNAMIC_READ = (RL_DYNAMIC_READ);
inline constexpr auto value_RL_FLOAT = (RL_FLOAT);
inline constexpr auto value_RL_FRAGMENT_SHADER = (RL_FRAGMENT_SHADER);
inline constexpr auto value_RL_FUNC_ADD = (RL_FUNC_ADD);
inline constexpr auto value_RL_FUNC_REVERSE_SUBTRACT = (RL_FUNC_REVERSE_SUBTRACT);
inline constexpr auto value_RL_FUNC_SUBTRACT = (RL_FUNC_SUBTRACT);
inline constexpr auto value_RL_LINES = (RL_LINES);
inline constexpr auto value_RL_MAX = (RL_MAX);
inline constexpr auto value_RL_MAX_MATRIX_STACK_SIZE = (RL_MAX_MATRIX_STACK_SIZE);
inline constexpr auto value_RL_MAX_SHADER_LOCATIONS = (RL_MAX_SHADER_LOCATIONS);
inline constexpr auto value_RL_MIN = (RL_MIN);
inline constexpr auto value_RL_MODELVIEW = (RL_MODELVIEW);
inline constexpr auto value_RL_ONE = (RL_ONE);
inline constexpr auto value_RL_ONE_MINUS_CONSTANT_ALPHA = (RL_ONE_MINUS_CONSTANT_ALPHA);
inline constexpr auto value_RL_ONE_MINUS_CONSTANT_COLOR = (RL_ONE_MINUS_CONSTANT_COLOR);
inline constexpr auto value_RL_ONE_MINUS_DST_ALPHA = (RL_ONE_MINUS_DST_ALPHA);
inline constexpr auto value_RL_ONE_MINUS_DST_COLOR = (RL_ONE_MINUS_DST_COLOR);
inline constexpr auto value_RL_ONE_MINUS_SRC_ALPHA = (RL_ONE_MINUS_SRC_ALPHA);
inline constexpr auto value_RL_ONE_MINUS_SRC_COLOR = (RL_ONE_MINUS_SRC_COLOR);
inline constexpr auto value_RL_PROJECTION = (RL_PROJECTION);
inline constexpr auto value_RL_QUADS = (RL_QUADS);
inline constexpr auto value_RL_READ_FRAMEBUFFER = (RL_READ_FRAMEBUFFER);
inline constexpr auto value_RL_SHADER_LOC_MAP_DIFFUSE = (RL_SHADER_LOC_MAP_DIFFUSE);
inline constexpr auto value_RL_SHADER_LOC_MAP_SPECULAR = (RL_SHADER_LOC_MAP_SPECULAR);
inline constexpr auto value_RL_SRC_ALPHA = (RL_SRC_ALPHA);
inline constexpr auto value_RL_SRC_ALPHA_SATURATE = (RL_SRC_ALPHA_SATURATE);
inline constexpr auto value_RL_SRC_COLOR = (RL_SRC_COLOR);
inline constexpr auto value_RL_STATIC_COPY = (RL_STATIC_COPY);
inline constexpr auto value_RL_STATIC_DRAW = (RL_STATIC_DRAW);
inline constexpr auto value_RL_STATIC_READ = (RL_STATIC_READ);
inline constexpr auto value_RL_STREAM_COPY = (RL_STREAM_COPY);
inline constexpr auto value_RL_STREAM_DRAW = (RL_STREAM_DRAW);
inline constexpr auto value_RL_STREAM_READ = (RL_STREAM_READ);
inline constexpr auto value_RL_TEXTURE = (RL_TEXTURE);
inline constexpr auto value_RL_TEXTURE_FILTER_ANISOTROPIC = (RL_TEXTURE_FILTER_ANISOTROPIC);
inline constexpr auto value_RL_TEXTURE_FILTER_LINEAR = (RL_TEXTURE_FILTER_LINEAR);
inline constexpr auto value_RL_TEXTURE_FILTER_LINEAR_MIP_NEAREST = (RL_TEXTURE_FILTER_LINEAR_MIP_NEAREST);
inline constexpr auto value_RL_TEXTURE_FILTER_MIP_LINEAR = (RL_TEXTURE_FILTER_MIP_LINEAR);
inline constexpr auto value_RL_TEXTURE_FILTER_MIP_NEAREST = (RL_TEXTURE_FILTER_MIP_NEAREST);
inline constexpr auto value_RL_TEXTURE_FILTER_NEAREST = (RL_TEXTURE_FILTER_NEAREST);
inline constexpr auto value_RL_TEXTURE_FILTER_NEAREST_MIP_LINEAR = (RL_TEXTURE_FILTER_NEAREST_MIP_LINEAR);
inline constexpr auto value_RL_TEXTURE_MAG_FILTER = (RL_TEXTURE_MAG_FILTER);
inline constexpr auto value_RL_TEXTURE_MIN_FILTER = (RL_TEXTURE_MIN_FILTER);
inline constexpr auto value_RL_TEXTURE_MIPMAP_BIAS_RATIO = (RL_TEXTURE_MIPMAP_BIAS_RATIO);
inline constexpr auto value_RL_TEXTURE_WRAP_CLAMP = (RL_TEXTURE_WRAP_CLAMP);
inline constexpr auto value_RL_TEXTURE_WRAP_MIRROR_CLAMP = (RL_TEXTURE_WRAP_MIRROR_CLAMP);
inline constexpr auto value_RL_TEXTURE_WRAP_MIRROR_REPEAT = (RL_TEXTURE_WRAP_MIRROR_REPEAT);
inline constexpr auto value_RL_TEXTURE_WRAP_REPEAT = (RL_TEXTURE_WRAP_REPEAT);
inline constexpr auto value_RL_TEXTURE_WRAP_S = (RL_TEXTURE_WRAP_S);
inline constexpr auto value_RL_TEXTURE_WRAP_T = (RL_TEXTURE_WRAP_T);
inline constexpr auto value_RL_TRIANGLES = (RL_TRIANGLES);
inline constexpr auto value_RL_UNSIGNED_BYTE = (RL_UNSIGNED_BYTE);
inline constexpr auto value_RL_VERTEX_SHADER = (RL_VERTEX_SHADER);
inline constexpr auto value_RL_ZERO = (RL_ZERO);
inline constexpr auto value_SHADER_LOC_MAP_DIFFUSE = (SHADER_LOC_MAP_DIFFUSE);
inline constexpr auto value_SHADER_LOC_MAP_SPECULAR = (SHADER_LOC_MAP_SPECULAR);
inline constexpr auto value_SKYBLUE = (SKYBLUE);
inline constexpr auto value_VIOLET = (VIOLET);
inline constexpr auto value_WHITE = (WHITE);
inline constexpr auto value_YELLOW = (YELLOW);
}  // namespace mwrap_raylib_capture

#undef BEIGE
#undef BLACK
#undef BLANK
#undef BLUE
#undef BROWN
#undef DARKBLUE
#undef DARKBROWN
#undef DARKGRAY
#undef DARKGREEN
#undef DARKPURPLE
#undef DEG2RAD
#undef EPSILON
#undef GOLD
#undef GRAY
#undef GREEN
#undef LIGHTGRAY
#undef LIME
#undef MAGENTA
#undef MAROON
#undef MATERIAL_MAP_DIFFUSE
#undef MATERIAL_MAP_SPECULAR
#undef MOUSE_LEFT_BUTTON
#undef MOUSE_MIDDLE_BUTTON
#undef MOUSE_RIGHT_BUTTON
#undef ORANGE
#undef PI
#undef PINK
#undef PURPLE
#undef RAD2DEG
#undef RAYLIB_VERSION
#undef RAYLIB_VERSION_MAJOR
#undef RAYLIB_VERSION_MINOR
#undef RAYLIB_VERSION_PATCH
#undef RAYWHITE
#undef RED
#undef RLGL_VERSION
#undef RL_BLEND_COLOR
#undef RL_BLEND_DST_ALPHA
#undef RL_BLEND_DST_RGB
#undef RL_BLEND_EQUATION
#undef RL_BLEND_EQUATION_ALPHA
#undef RL_BLEND_EQUATION_RGB
#undef RL_BLEND_SRC_ALPHA
#undef RL_BLEND_SRC_RGB
#undef RL_COMPUTE_SHADER
#undef RL_CONSTANT_ALPHA
#undef RL_CONSTANT_COLOR
#undef RL_CULL_DISTANCE_FAR
#undef RL_CULL_DISTANCE_NEAR
#undef RL_DEFAULT_BATCH_BUFFERS
#undef RL_DEFAULT_BATCH_BUFFER_ELEMENTS
#undef RL_DEFAULT_BATCH_DRAWCALLS
#undef RL_DEFAULT_BATCH_MAX_TEXTURE_UNITS
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEINDICES
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEWEIGHTS
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_COLOR
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_INDICES
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_INSTANCETRANSFORM
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_NORMAL
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_POSITION
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_TANGENT
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD
#undef RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD2
#undef RL_DRAW_FRAMEBUFFER
#undef RL_DST_ALPHA
#undef RL_DST_COLOR
#undef RL_DYNAMIC_COPY
#undef RL_DYNAMIC_DRAW
#undef RL_DYNAMIC_READ
#undef RL_FLOAT
#undef RL_FRAGMENT_SHADER
#undef RL_FUNC_ADD
#undef RL_FUNC_REVERSE_SUBTRACT
#undef RL_FUNC_SUBTRACT
#undef RL_LINES
#undef RL_MAX
#undef RL_MAX_MATRIX_STACK_SIZE
#undef RL_MAX_SHADER_LOCATIONS
#undef RL_MIN
#undef RL_MODELVIEW
#undef RL_ONE
#undef RL_ONE_MINUS_CONSTANT_ALPHA
#undef RL_ONE_MINUS_CONSTANT_COLOR
#undef RL_ONE_MINUS_DST_ALPHA
#undef RL_ONE_MINUS_DST_COLOR
#undef RL_ONE_MINUS_SRC_ALPHA
#undef RL_ONE_MINUS_SRC_COLOR
#undef RL_PROJECTION
#undef RL_QUADS
#undef RL_READ_FRAMEBUFFER
#undef RL_SHADER_LOC_MAP_DIFFUSE
#undef RL_SHADER_LOC_MAP_SPECULAR
#undef RL_SRC_ALPHA
#undef RL_SRC_ALPHA_SATURATE
#undef RL_SRC_COLOR
#undef RL_STATIC_COPY
#undef RL_STATIC_DRAW
#undef RL_STATIC_READ
#undef RL_STREAM_COPY
#undef RL_STREAM_DRAW
#undef RL_STREAM_READ
#undef RL_TEXTURE
#undef RL_TEXTURE_FILTER_ANISOTROPIC
#undef RL_TEXTURE_FILTER_LINEAR
#undef RL_TEXTURE_FILTER_LINEAR_MIP_NEAREST
#undef RL_TEXTURE_FILTER_MIP_LINEAR
#undef RL_TEXTURE_FILTER_MIP_NEAREST
#undef RL_TEXTURE_FILTER_NEAREST
#undef RL_TEXTURE_FILTER_NEAREST_MIP_LINEAR
#undef RL_TEXTURE_MAG_FILTER
#undef RL_TEXTURE_MIN_FILTER
#undef RL_TEXTURE_MIPMAP_BIAS_RATIO
#undef RL_TEXTURE_WRAP_CLAMP
#undef RL_TEXTURE_WRAP_MIRROR_CLAMP
#undef RL_TEXTURE_WRAP_MIRROR_REPEAT
#undef RL_TEXTURE_WRAP_REPEAT
#undef RL_TEXTURE_WRAP_S
#undef RL_TEXTURE_WRAP_T
#undef RL_TRIANGLES
#undef RL_UNSIGNED_BYTE
#undef RL_VERTEX_SHADER
#undef RL_ZERO
#undef SHADER_LOC_MAP_DIFFUSE
#undef SHADER_LOC_MAP_SPECULAR
#undef SKYBLUE
#undef VIOLET
#undef WHITE
#undef YELLOW

#undef RL_CALLOC
#undef RL_FREE
#undef RL_MALLOC
#undef RL_REALLOC

export module mcpplibs.mwrap.raylib.macros;

export namespace mcpplibs::mwrap::raylib::macros {
inline constexpr auto BEIGE = mwrap_raylib_capture::value_BEIGE;
inline constexpr auto BLACK = mwrap_raylib_capture::value_BLACK;
inline constexpr auto BLANK = mwrap_raylib_capture::value_BLANK;
inline constexpr auto BLUE = mwrap_raylib_capture::value_BLUE;
inline constexpr auto BROWN = mwrap_raylib_capture::value_BROWN;
inline constexpr auto DARKBLUE = mwrap_raylib_capture::value_DARKBLUE;
inline constexpr auto DARKBROWN = mwrap_raylib_capture::value_DARKBROWN;
inline constexpr auto DARKGRAY = mwrap_raylib_capture::value_DARKGRAY;
inline constexpr auto DARKGREEN = mwrap_raylib_capture::value_DARKGREEN;
inline constexpr auto DARKPURPLE = mwrap_raylib_capture::value_DARKPURPLE;
inline constexpr auto DEG2RAD = mwrap_raylib_capture::value_DEG2RAD;
inline constexpr auto EPSILON = mwrap_raylib_capture::value_EPSILON;
inline constexpr auto GOLD = mwrap_raylib_capture::value_GOLD;
inline constexpr auto GRAY = mwrap_raylib_capture::value_GRAY;
inline constexpr auto GREEN = mwrap_raylib_capture::value_GREEN;
inline constexpr auto LIGHTGRAY = mwrap_raylib_capture::value_LIGHTGRAY;
inline constexpr auto LIME = mwrap_raylib_capture::value_LIME;
inline constexpr auto MAGENTA = mwrap_raylib_capture::value_MAGENTA;
inline constexpr auto MAROON = mwrap_raylib_capture::value_MAROON;
inline constexpr auto MATERIAL_MAP_DIFFUSE = mwrap_raylib_capture::value_MATERIAL_MAP_DIFFUSE;
inline constexpr auto MATERIAL_MAP_SPECULAR = mwrap_raylib_capture::value_MATERIAL_MAP_SPECULAR;
inline constexpr auto MOUSE_LEFT_BUTTON = mwrap_raylib_capture::value_MOUSE_LEFT_BUTTON;
inline constexpr auto MOUSE_MIDDLE_BUTTON = mwrap_raylib_capture::value_MOUSE_MIDDLE_BUTTON;
inline constexpr auto MOUSE_RIGHT_BUTTON = mwrap_raylib_capture::value_MOUSE_RIGHT_BUTTON;
inline constexpr auto ORANGE = mwrap_raylib_capture::value_ORANGE;
inline constexpr auto PI = mwrap_raylib_capture::value_PI;
inline constexpr auto PINK = mwrap_raylib_capture::value_PINK;
inline constexpr auto PURPLE = mwrap_raylib_capture::value_PURPLE;
inline constexpr auto RAD2DEG = mwrap_raylib_capture::value_RAD2DEG;
inline constexpr auto RAYLIB_VERSION = mwrap_raylib_capture::value_RAYLIB_VERSION;
inline constexpr auto RAYLIB_VERSION_MAJOR = mwrap_raylib_capture::value_RAYLIB_VERSION_MAJOR;
inline constexpr auto RAYLIB_VERSION_MINOR = mwrap_raylib_capture::value_RAYLIB_VERSION_MINOR;
inline constexpr auto RAYLIB_VERSION_PATCH = mwrap_raylib_capture::value_RAYLIB_VERSION_PATCH;
inline constexpr auto RAYWHITE = mwrap_raylib_capture::value_RAYWHITE;
inline constexpr auto RED = mwrap_raylib_capture::value_RED;
inline constexpr auto RLGL_VERSION = mwrap_raylib_capture::value_RLGL_VERSION;
inline constexpr auto RL_BLEND_COLOR = mwrap_raylib_capture::value_RL_BLEND_COLOR;
inline constexpr auto RL_BLEND_DST_ALPHA = mwrap_raylib_capture::value_RL_BLEND_DST_ALPHA;
inline constexpr auto RL_BLEND_DST_RGB = mwrap_raylib_capture::value_RL_BLEND_DST_RGB;
inline constexpr auto RL_BLEND_EQUATION = mwrap_raylib_capture::value_RL_BLEND_EQUATION;
inline constexpr auto RL_BLEND_EQUATION_ALPHA = mwrap_raylib_capture::value_RL_BLEND_EQUATION_ALPHA;
inline constexpr auto RL_BLEND_EQUATION_RGB = mwrap_raylib_capture::value_RL_BLEND_EQUATION_RGB;
inline constexpr auto RL_BLEND_SRC_ALPHA = mwrap_raylib_capture::value_RL_BLEND_SRC_ALPHA;
inline constexpr auto RL_BLEND_SRC_RGB = mwrap_raylib_capture::value_RL_BLEND_SRC_RGB;
inline constexpr auto RL_COMPUTE_SHADER = mwrap_raylib_capture::value_RL_COMPUTE_SHADER;
inline constexpr auto RL_CONSTANT_ALPHA = mwrap_raylib_capture::value_RL_CONSTANT_ALPHA;
inline constexpr auto RL_CONSTANT_COLOR = mwrap_raylib_capture::value_RL_CONSTANT_COLOR;
inline constexpr auto RL_CULL_DISTANCE_FAR = mwrap_raylib_capture::value_RL_CULL_DISTANCE_FAR;
inline constexpr auto RL_CULL_DISTANCE_NEAR = mwrap_raylib_capture::value_RL_CULL_DISTANCE_NEAR;
inline constexpr auto RL_DEFAULT_BATCH_BUFFERS = mwrap_raylib_capture::value_RL_DEFAULT_BATCH_BUFFERS;
inline constexpr auto RL_DEFAULT_BATCH_BUFFER_ELEMENTS = mwrap_raylib_capture::value_RL_DEFAULT_BATCH_BUFFER_ELEMENTS;
inline constexpr auto RL_DEFAULT_BATCH_DRAWCALLS = mwrap_raylib_capture::value_RL_DEFAULT_BATCH_DRAWCALLS;
inline constexpr auto RL_DEFAULT_BATCH_MAX_TEXTURE_UNITS = mwrap_raylib_capture::value_RL_DEFAULT_BATCH_MAX_TEXTURE_UNITS;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEINDICES = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEINDICES;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEWEIGHTS = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_BONEWEIGHTS;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_COLOR = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_COLOR;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_INDICES = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_INDICES;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_INSTANCETRANSFORM = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_INSTANCETRANSFORM;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_NORMAL = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_NORMAL;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_POSITION = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_POSITION;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_TANGENT = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_TANGENT;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD;
inline constexpr auto RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD2 = mwrap_raylib_capture::value_RL_DEFAULT_SHADER_ATTRIB_LOCATION_TEXCOORD2;
inline constexpr auto RL_DRAW_FRAMEBUFFER = mwrap_raylib_capture::value_RL_DRAW_FRAMEBUFFER;
inline constexpr auto RL_DST_ALPHA = mwrap_raylib_capture::value_RL_DST_ALPHA;
inline constexpr auto RL_DST_COLOR = mwrap_raylib_capture::value_RL_DST_COLOR;
inline constexpr auto RL_DYNAMIC_COPY = mwrap_raylib_capture::value_RL_DYNAMIC_COPY;
inline constexpr auto RL_DYNAMIC_DRAW = mwrap_raylib_capture::value_RL_DYNAMIC_DRAW;
inline constexpr auto RL_DYNAMIC_READ = mwrap_raylib_capture::value_RL_DYNAMIC_READ;
inline constexpr auto RL_FLOAT = mwrap_raylib_capture::value_RL_FLOAT;
inline constexpr auto RL_FRAGMENT_SHADER = mwrap_raylib_capture::value_RL_FRAGMENT_SHADER;
inline constexpr auto RL_FUNC_ADD = mwrap_raylib_capture::value_RL_FUNC_ADD;
inline constexpr auto RL_FUNC_REVERSE_SUBTRACT = mwrap_raylib_capture::value_RL_FUNC_REVERSE_SUBTRACT;
inline constexpr auto RL_FUNC_SUBTRACT = mwrap_raylib_capture::value_RL_FUNC_SUBTRACT;
inline constexpr auto RL_LINES = mwrap_raylib_capture::value_RL_LINES;
inline constexpr auto RL_MAX = mwrap_raylib_capture::value_RL_MAX;
inline constexpr auto RL_MAX_MATRIX_STACK_SIZE = mwrap_raylib_capture::value_RL_MAX_MATRIX_STACK_SIZE;
inline constexpr auto RL_MAX_SHADER_LOCATIONS = mwrap_raylib_capture::value_RL_MAX_SHADER_LOCATIONS;
inline constexpr auto RL_MIN = mwrap_raylib_capture::value_RL_MIN;
inline constexpr auto RL_MODELVIEW = mwrap_raylib_capture::value_RL_MODELVIEW;
inline constexpr auto RL_ONE = mwrap_raylib_capture::value_RL_ONE;
inline constexpr auto RL_ONE_MINUS_CONSTANT_ALPHA = mwrap_raylib_capture::value_RL_ONE_MINUS_CONSTANT_ALPHA;
inline constexpr auto RL_ONE_MINUS_CONSTANT_COLOR = mwrap_raylib_capture::value_RL_ONE_MINUS_CONSTANT_COLOR;
inline constexpr auto RL_ONE_MINUS_DST_ALPHA = mwrap_raylib_capture::value_RL_ONE_MINUS_DST_ALPHA;
inline constexpr auto RL_ONE_MINUS_DST_COLOR = mwrap_raylib_capture::value_RL_ONE_MINUS_DST_COLOR;
inline constexpr auto RL_ONE_MINUS_SRC_ALPHA = mwrap_raylib_capture::value_RL_ONE_MINUS_SRC_ALPHA;
inline constexpr auto RL_ONE_MINUS_SRC_COLOR = mwrap_raylib_capture::value_RL_ONE_MINUS_SRC_COLOR;
inline constexpr auto RL_PROJECTION = mwrap_raylib_capture::value_RL_PROJECTION;
inline constexpr auto RL_QUADS = mwrap_raylib_capture::value_RL_QUADS;
inline constexpr auto RL_READ_FRAMEBUFFER = mwrap_raylib_capture::value_RL_READ_FRAMEBUFFER;
inline constexpr auto RL_SHADER_LOC_MAP_DIFFUSE = mwrap_raylib_capture::value_RL_SHADER_LOC_MAP_DIFFUSE;
inline constexpr auto RL_SHADER_LOC_MAP_SPECULAR = mwrap_raylib_capture::value_RL_SHADER_LOC_MAP_SPECULAR;
inline constexpr auto RL_SRC_ALPHA = mwrap_raylib_capture::value_RL_SRC_ALPHA;
inline constexpr auto RL_SRC_ALPHA_SATURATE = mwrap_raylib_capture::value_RL_SRC_ALPHA_SATURATE;
inline constexpr auto RL_SRC_COLOR = mwrap_raylib_capture::value_RL_SRC_COLOR;
inline constexpr auto RL_STATIC_COPY = mwrap_raylib_capture::value_RL_STATIC_COPY;
inline constexpr auto RL_STATIC_DRAW = mwrap_raylib_capture::value_RL_STATIC_DRAW;
inline constexpr auto RL_STATIC_READ = mwrap_raylib_capture::value_RL_STATIC_READ;
inline constexpr auto RL_STREAM_COPY = mwrap_raylib_capture::value_RL_STREAM_COPY;
inline constexpr auto RL_STREAM_DRAW = mwrap_raylib_capture::value_RL_STREAM_DRAW;
inline constexpr auto RL_STREAM_READ = mwrap_raylib_capture::value_RL_STREAM_READ;
inline constexpr auto RL_TEXTURE = mwrap_raylib_capture::value_RL_TEXTURE;
inline constexpr auto RL_TEXTURE_FILTER_ANISOTROPIC = mwrap_raylib_capture::value_RL_TEXTURE_FILTER_ANISOTROPIC;
inline constexpr auto RL_TEXTURE_FILTER_LINEAR = mwrap_raylib_capture::value_RL_TEXTURE_FILTER_LINEAR;
inline constexpr auto RL_TEXTURE_FILTER_LINEAR_MIP_NEAREST = mwrap_raylib_capture::value_RL_TEXTURE_FILTER_LINEAR_MIP_NEAREST;
inline constexpr auto RL_TEXTURE_FILTER_MIP_LINEAR = mwrap_raylib_capture::value_RL_TEXTURE_FILTER_MIP_LINEAR;
inline constexpr auto RL_TEXTURE_FILTER_MIP_NEAREST = mwrap_raylib_capture::value_RL_TEXTURE_FILTER_MIP_NEAREST;
inline constexpr auto RL_TEXTURE_FILTER_NEAREST = mwrap_raylib_capture::value_RL_TEXTURE_FILTER_NEAREST;
inline constexpr auto RL_TEXTURE_FILTER_NEAREST_MIP_LINEAR = mwrap_raylib_capture::value_RL_TEXTURE_FILTER_NEAREST_MIP_LINEAR;
inline constexpr auto RL_TEXTURE_MAG_FILTER = mwrap_raylib_capture::value_RL_TEXTURE_MAG_FILTER;
inline constexpr auto RL_TEXTURE_MIN_FILTER = mwrap_raylib_capture::value_RL_TEXTURE_MIN_FILTER;
inline constexpr auto RL_TEXTURE_MIPMAP_BIAS_RATIO = mwrap_raylib_capture::value_RL_TEXTURE_MIPMAP_BIAS_RATIO;
inline constexpr auto RL_TEXTURE_WRAP_CLAMP = mwrap_raylib_capture::value_RL_TEXTURE_WRAP_CLAMP;
inline constexpr auto RL_TEXTURE_WRAP_MIRROR_CLAMP = mwrap_raylib_capture::value_RL_TEXTURE_WRAP_MIRROR_CLAMP;
inline constexpr auto RL_TEXTURE_WRAP_MIRROR_REPEAT = mwrap_raylib_capture::value_RL_TEXTURE_WRAP_MIRROR_REPEAT;
inline constexpr auto RL_TEXTURE_WRAP_REPEAT = mwrap_raylib_capture::value_RL_TEXTURE_WRAP_REPEAT;
inline constexpr auto RL_TEXTURE_WRAP_S = mwrap_raylib_capture::value_RL_TEXTURE_WRAP_S;
inline constexpr auto RL_TEXTURE_WRAP_T = mwrap_raylib_capture::value_RL_TEXTURE_WRAP_T;
inline constexpr auto RL_TRIANGLES = mwrap_raylib_capture::value_RL_TRIANGLES;
inline constexpr auto RL_UNSIGNED_BYTE = mwrap_raylib_capture::value_RL_UNSIGNED_BYTE;
inline constexpr auto RL_VERTEX_SHADER = mwrap_raylib_capture::value_RL_VERTEX_SHADER;
inline constexpr auto RL_ZERO = mwrap_raylib_capture::value_RL_ZERO;
inline constexpr auto SHADER_LOC_MAP_DIFFUSE = mwrap_raylib_capture::value_SHADER_LOC_MAP_DIFFUSE;
inline constexpr auto SHADER_LOC_MAP_SPECULAR = mwrap_raylib_capture::value_SHADER_LOC_MAP_SPECULAR;
inline constexpr auto SKYBLUE = mwrap_raylib_capture::value_SKYBLUE;
inline constexpr auto VIOLET = mwrap_raylib_capture::value_VIOLET;
inline constexpr auto WHITE = mwrap_raylib_capture::value_WHITE;
inline constexpr auto YELLOW = mwrap_raylib_capture::value_YELLOW;

inline void* RL_MALLOC(std::size_t size) { return std::malloc(size); }
inline void* RL_CALLOC(std::size_t count, std::size_t size) { return std::calloc(count, size); }
inline void* RL_REALLOC(void* block, std::size_t size) { return std::realloc(block, size); }
inline void RL_FREE(void* block) { std::free(block); }
}  // namespace mcpplibs::mwrap::raylib::macros
