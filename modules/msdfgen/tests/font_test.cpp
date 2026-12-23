// The FreeType importer, on a font built in memory.
#include "test_font.hpp"

import std;
import mcpplibs.mwrap.msdfgen;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest glyphs{"metrics, glyphs, kerning and the outline of a glyph", tag{"msdfgen"}, [] {
    const test_font::Bytes bytes = test_font::make();
    msdfgen::FreetypeHandle* library = msdfgen::initializeFreetype();
    expect(fatal(library != nullptr));
    msdfgen::FontHandle* font = msdfgen::loadFontData(library, bytes.data(), static_cast<int>(bytes.size()));
    expect(fatal(font != nullptr));

    msdfgen::FontMetrics metrics{};
    expect(msdfgen::getFontMetrics(metrics, font, msdfgen::FONT_SCALING_NONE));
    expect(eq(metrics.emSize, 1000.0) and eq(metrics.ascenderY, 800.0) and eq(metrics.descenderY, -200.0));
    expect(eq(metrics.lineHeight, 1090.0));
    double space = 0, tab = 0;
    expect(msdfgen::getFontWhitespaceWidth(space, tab, font, msdfgen::FONT_SCALING_NONE));
    expect(eq(space, 250.0));
    unsigned count = 0;
    expect(msdfgen::getGlyphCount(count, font) and eq(count, 3u));
    msdfgen::GlyphIndex index;
    expect(msdfgen::getGlyphIndex(index, font, 'A') and eq(index.getIndex(), 2u));
    double kerning = 0;
    expect(msdfgen::getKerning(kerning, font, ' ', 'A', msdfgen::FONT_SCALING_NONE));
    expect(eq(kerning, -50.0));

    msdfgen::Shape shape;
    double advance = 0;
    expect(fatal(msdfgen::loadGlyph(shape, font, 'A', msdfgen::FONT_SCALING_EM_NORMALIZED, &advance)));
    expect(near(advance, 0.8, 1e-9));
    const auto bounds = shape.getBounds();
    expect(near(bounds.l, 0.1, 1e-9) and near(bounds.r, 0.7, 1e-9) and near(bounds.t, 0.7, 1e-9));
    expect(shape.validate() and eq(shape.edgeCount(), 4));

    std::vector<msdfgen::FontVariationAxis> axes;
    expect(!msdfgen::listFontVariationAxes(axes, library, font));  // not a variable font
    expect(!msdfgen::setFontVariationAxis(library, font, "Weight", 700));

    msdfgen::destroyFont(font);
    msdfgen::deinitializeFreetype(library);
}};
