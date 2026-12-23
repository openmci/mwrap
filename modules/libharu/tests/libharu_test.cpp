// libHaru through the module: a document with text, graphics and images saved to memory and to a
// file, compression, encryption, outlines and JavaScript, font measures and errors.
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.libharu;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libharu::macros;

namespace {
struct Errors {
    HPDF_STATUS last = 0;
    int count = 0;
};
void on_error(HPDF_STATUS error, HPDF_STATUS, void* user) {
    static_cast<Errors*>(user)->last = error;
    ++static_cast<Errors*>(user)->count;
}

std::string saved(HPDF_Doc pdf) {
    if (HPDF_SaveToStream(pdf) != HPDF_OK) return {};
    std::string out(HPDF_GetStreamSize(pdf), '\0');
    HPDF_UINT32 size = static_cast<HPDF_UINT32>(out.size());
    HPDF_ReadFromStream(pdf, reinterpret_cast<HPDF_BYTE*>(out.data()), &size);
    out.resize(size);
    return out;
}
bool has(const std::string& text, std::string_view part) { return text.find(part) != std::string::npos; }

void write_page(HPDF_Doc pdf) {
    HPDF_Page page = HPDF_AddPage(pdf);
    HPDF_Page_SetSize(page, HPDF_PAGE_SIZE_A4, HPDF_PAGE_PORTRAIT);
    HPDF_Font font = HPDF_GetFont(pdf, "Helvetica", nullptr);
    HPDF_Page_BeginText(page);
    HPDF_Page_SetFontAndSize(page, font, 12);
    for (int line = 0; line < 40; ++line) {
        HPDF_Page_TextOut(page, 50, 780 - 14.0f * line, "mwrap writes a line of PDF text");
    }
    HPDF_Page_EndText(page);
    HPDF_Page_SetRGBStroke(page, 1, 0, 0);
    HPDF_Page_Rectangle(page, 40, 40, 200, 100);
    HPDF_Page_Stroke(page);
}
}  // namespace

UTest document{"a page of text and graphics, plain and compressed", tag{"libharu"}, [] {
    expect(std::string_view{HPDF_GetVersion()} == std::string_view{HPDF_VERSION_TEXT});
    expect(std::string_view{HPDF_VERSION_TEXT} == std::string_view{"2.4.6"});
    Errors errors;
    HPDF_Doc pdf = HPDF_New(on_error, &errors);
    expect(fatal(pdf != nullptr));
    write_page(pdf);
    HPDF_Page page = HPDF_GetCurrentPage(pdf);
    expect(eq(HPDF_Page_GetWidth(page), static_cast<HPDF_REAL>(595.276f)));
    const std::string plain = saved(pdf);
    expect(plain.starts_with("%PDF-1."));
    expect(has(plain, "%%EOF"));
    expect(has(plain, "(mwrap writes a line of PDF text) Tj"));
    expect(has(plain, "/BaseFont /Helvetica"));
    expect(!has(plain, "/FlateDecode"));
    HPDF_Free(pdf);

    pdf = HPDF_New(on_error, &errors);
    expect(eq(HPDF_SetCompressionMode(pdf, HPDF_COMP_ALL), static_cast<HPDF_STATUS>(HPDF_OK)));
    write_page(pdf);
    const std::string packed = saved(pdf);
    expect(has(packed, "/FlateDecode"));
    expect(!has(packed, "writes a line"));
    expect(lt(packed.size(), plain.size()));
    HPDF_Free(pdf);
    expect(eq(errors.count, 0));
}};

UTest measures{"the metrics of the built-in fonts", tag{"libharu"}, [] {
    Errors errors;
    HPDF_Doc pdf = HPDF_New(on_error, &errors);
    HPDF_Page page = HPDF_AddPage(pdf);
    HPDF_Font font = HPDF_GetFont(pdf, "Helvetica", nullptr);
    expect(eq(std::string_view{HPDF_Font_GetFontName(font)}, std::string_view{"Helvetica"}));
    HPDF_Page_SetFontAndSize(page, font, 500);
    // Helvetica: A is 667 units of 1000, i is 222; the size is 500 (a font size may be at most 600).
    expect(eq(HPDF_Page_TextWidth(page, "A"), static_cast<HPDF_REAL>(333.5f)));
    expect(eq(HPDF_Page_TextWidth(page, "Aii"), static_cast<HPDF_REAL>(555.5f)));
    HPDF_Free(pdf);
    expect(eq(errors.count, 0));
}};

UTest images{"a PNG image and a raw image", tag{"libharu"}, [] {
    // A 3x2 RGB PNG.
    static const HPDF_BYTE png[] = {0x89, 0x50, 0x4e, 0x47, 0x0d, 0x0a, 0x1a, 0x0a, 0x00, 0x00, 0x00, 0x0d, 0x49, 0x48, 0x44, 0x52, 0x00, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00, 0x02, 0x08, 0x02, 0x00, 0x00, 0x00, 0x12, 0x16, 0xf1, 0x4d, 0x00, 0x00, 0x00, 0x17, 0x49, 0x44, 0x41, 0x54, 0x78, 0x9c, 0x63, 0xf8, 0xcf, 0xc0, 0xc0, 0x00, 0xc1, 0x8c, 0x4c, 0xcc, 0x2c, 0xac, 0x6c, 0xec, 0x1c, 0x9c, 0x00, 0x2d, 0x8c, 0x03, 0x2b, 0xd7, 0x89, 0x3f, 0x2c, 0x00, 0x00, 0x00, 0x00, 0x49, 0x45, 0x4e, 0x44, 0xae, 0x42, 0x60, 0x82};
    Errors errors;
    HPDF_Doc pdf = HPDF_New(on_error, &errors);
    HPDF_Page page = HPDF_AddPage(pdf);
    HPDF_Image image = HPDF_LoadPngImageFromMem(pdf, png, sizeof(png));
    expect(fatal(image != nullptr));
    expect(eq(HPDF_Image_GetWidth(image), 3u));
    expect(eq(HPDF_Image_GetHeight(image), 2u));
    expect(eq(std::string_view{HPDF_Image_GetColorSpace(image)}, std::string_view{"DeviceRGB"}));
    expect(eq(HPDF_Page_DrawImage(page, image, 10, 10, 30, 20), static_cast<HPDF_STATUS>(HPDF_OK)));
    const HPDF_BYTE grey[4] = {0, 85, 170, 255};
    HPDF_Image raw = HPDF_LoadRawImageFromMem(pdf, grey, 2, 2, HPDF_CS_DEVICE_GRAY, 8);
    expect(fatal(raw != nullptr));
    const HPDF_Point size = HPDF_Image_GetSize(raw);
    expect(eq(size.x, static_cast<HPDF_REAL>(2)));
    const std::string out = saved(pdf);
    expect(has(out, "/Subtype /Image"));
    expect(has(out, "/DeviceGray"));
    HPDF_Free(pdf);
    expect(eq(errors.count, 0));
}};

UTest features{"a password, an outline, document information, JavaScript and a file", tag{"libharu"}, [] {
    Errors errors;
    HPDF_Doc pdf = HPDF_New(on_error, &errors);
    HPDF_Page page = HPDF_AddPage(pdf);
    HPDF_Outline outline = HPDF_CreateOutline(pdf, nullptr, "Chapter one", nullptr);
    HPDF_Destination top = HPDF_Page_CreateDestination(page);
    expect(eq(HPDF_Outline_SetDestination(outline, top), static_cast<HPDF_STATUS>(HPDF_OK)));
    expect(eq(HPDF_SetInfoAttr(pdf, HPDF_INFO_TITLE, "A title"), static_cast<HPDF_STATUS>(HPDF_OK)));
    HPDF_JavaScript script = HPDF_CreateJavaScript(pdf, "app.alert('hello');");
    expect(script != nullptr);
    std::string out = saved(pdf);
    expect(has(out, "(Chapter one)"));
    expect(has(out, "(A title)"));
    expect(!has(out, "/Encrypt"));
    expect(eq(HPDF_SetPassword(pdf, "owner", "user"), static_cast<HPDF_STATUS>(HPDF_OK)));
    expect(eq(HPDF_SetPermission(pdf, HPDF_ENABLE_PRINT), static_cast<HPDF_STATUS>(HPDF_OK)));
    out = saved(pdf);
    expect(has(out, "/Encrypt"));
    expect(!has(out, "(A title)"));
    const char* path = "mwrap-libharu-test.pdf";
    expect(eq(HPDF_SaveToFile(pdf, path), static_cast<HPDF_STATUS>(HPDF_OK)));
    std::FILE* file = std::fopen(path, "rb");
    expect(fatal(file != nullptr));
    char magic[5] = {};
    expect(eq(std::fread(magic, 1, 4, file), static_cast<std::size_t>(4)));
    std::fclose(file);
    ::remove(path);
    expect(std::string_view{magic} == std::string_view{"%PDF"});
    HPDF_Free(pdf);
    expect(eq(errors.count, 0));
}};

UTest failures{"errors reach the handler and are kept by the document", tag{"libharu"}, [] {
    Errors errors;
    HPDF_Doc pdf = HPDF_New(on_error, &errors);
    expect(HPDF_GetFont(pdf, "NoSuchFont", nullptr) == nullptr);
    expect(ge(errors.count, 1));
    expect(eq(errors.last, static_cast<HPDF_STATUS>(HPDF_INVALID_FONT_NAME)));
    expect(eq(HPDF_GetError(pdf), static_cast<HPDF_STATUS>(HPDF_INVALID_FONT_NAME)));
    HPDF_ResetError(pdf);
    expect(eq(HPDF_GetError(pdf), static_cast<HPDF_STATUS>(HPDF_OK)));
    HPDF_Free(pdf);
}};
