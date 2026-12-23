// Audit stub: what <msdfgen/msdfgen-ext.h> needs from FreeType's headers to declare adoptFreetypeFont and
// readFreetypeOutline (the module includes the real ones, from compat.freetype, before it).
#pragma once
#define FT_LOAD_DEFAULT 0x0
typedef struct FT_FaceRec_* FT_Face;
typedef struct FT_Outline_ { int n_contours; } FT_Outline;
typedef int FT_Error;
