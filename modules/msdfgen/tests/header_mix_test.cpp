// The textual headers of FreeType and msdfgen beside the module: a face the program loaded is adopted.
#include <ft2build.h>
#include FT_FREETYPE_H
#include FT_OUTLINE_H
#include <msdfgen/msdfgen.h>
#include <msdfgen/msdfgen-ext.h>

#include "test_font.hpp"

import mcpplibs.mwrap.msdfgen;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"adoptFreetypeFont and readFreetypeOutline take FreeType's own objects", tag{"header mix"}, [] {
    const test_font::Bytes bytes = test_font::make();
    FT_Library library = nullptr;
    expect(fatal(eq(FT_Init_FreeType(&library), 0)));
    FT_Face face = nullptr;
    expect(fatal(eq(FT_New_Memory_Face(library, bytes.data(), static_cast<FT_Long>(bytes.size()), 0, &face), 0)));

    msdfgen::FontHandle* font = msdfgen::adoptFreetypeFont(face);
    unsigned count = 0;
    expect(msdfgen::getGlyphCount(count, font) and eq(count, 3u));
    msdfgen::destroyFont(font);  // the face stays the program's

    expect(eq(FT_Load_Glyph(face, FT_Get_Char_Index(face, 'A'), FT_LOAD_NO_SCALE), 0));
    msdfgen::Shape shape;
    expect(eq(msdfgen::readFreetypeOutline(shape, &face->glyph->outline, 1.0), 0));
    expect(eq(shape.getBounds().r, 700.0));
    expect(eq(MSDFGEN_VERSION_MAJOR, 1));
    FT_Done_Face(face);
    FT_Done_FreeType(library);
}};
