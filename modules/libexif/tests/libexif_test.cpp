// EXIF data built, saved, read back (from the bytes and from a JPEG stream) and described, through the
// module.
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

import mcpplibs.mwrap.libexif;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libexif::macros;

static_assert(macros::EXIF_TAG_GPS_LATITUDE == 0x0002);
static_assert(EXIF_TAG_ORIENTATION == 0x0112 && EXIF_BYTE_ORDER_INTEL == 1);
static_assert(macros::MIN(2, 3) == 2 && macros::MAX(2, 3) == 3);

namespace {
// An Intel-order EXIF block with the orientation 6 and the model "mwrap".
std::vector<unsigned char> block() {
    ExifData* data = exif_data_new();
    exif_data_set_data_type(data, EXIF_DATA_TYPE_COMPRESSED);
    exif_data_set_byte_order(data, EXIF_BYTE_ORDER_INTEL);

    ExifEntry* orientation = exif_entry_new();
    exif_content_add_entry(data->ifd[EXIF_IFD_0], orientation);
    exif_entry_initialize(orientation, EXIF_TAG_ORIENTATION);
    exif_set_short(orientation->data, EXIF_BYTE_ORDER_INTEL, 6);
    exif_entry_unref(orientation);

    ExifEntry* model = exif_entry_new();
    model->tag = EXIF_TAG_MODEL;
    model->format = EXIF_FORMAT_ASCII;
    model->size = model->components = 6;
    model->data = static_cast<unsigned char*>(std::malloc(model->size));  // freed by libexif
    std::memcpy(model->data, "mwrap", 6);
    exif_content_add_entry(data->ifd[EXIF_IFD_0], model);
    exif_entry_unref(model);

    unsigned char* bytes = nullptr;
    unsigned int size = 0;
    exif_data_save_data(data, &bytes, &size);
    std::vector<unsigned char> out(bytes, bytes + size);
    std::free(bytes);
    exif_data_unref(data);
    return out;
}

std::string value_of(ExifData* data, ExifTag tag) {
    char text[64]{};
    macros::exif_content_get_value(data->ifd[EXIF_IFD_0], tag, text, sizeof text);
    return text;
}
}  // namespace

UTest exif_round_trip{"entries survive saving and parsing", tag{"libexif"}, [] {
    const auto bytes = block();
    expect(fatal(gt(bytes.size(), 14u)));
    expect(std::memcmp(bytes.data(), "Exif\0\0II*\0", 10) == 0);

    ExifData* data = exif_data_new_from_data(bytes.data(), static_cast<unsigned int>(bytes.size()));
    expect(fatal(data != nullptr));
    expect(exif_data_get_byte_order(data) == EXIF_BYTE_ORDER_INTEL);
    expect(eq(value_of(data, EXIF_TAG_MODEL), std::string("mwrap")));
    expect(eq(value_of(data, EXIF_TAG_ORIENTATION), std::string("Right-top")));

    ExifEntry* entry = macros::exif_data_get_entry(data, EXIF_TAG_ORIENTATION);
    expect(fatal(entry != nullptr));
    expect(entry->format == EXIF_FORMAT_SHORT);
    expect(eq(exif_get_short(entry->data, EXIF_BYTE_ORDER_INTEL), ExifShort{6}));
    expect(macros::exif_entry_get_ifd(entry) == EXIF_IFD_0);
    expect(macros::exif_data_get_entry(data, EXIF_TAG_EXPOSURE_TIME) == nullptr);
    exif_data_unref(data);
}};

UTest exif_jpeg{"the loader finds the block in a JPEG stream", tag{"libexif"}, [] {
    const auto exif = block();
    std::vector<unsigned char> jpeg{0xFF, 0xD8, 0xFF, 0xE1};
    const std::size_t length = exif.size() + 2;
    jpeg.push_back(static_cast<unsigned char>(length >> 8));
    jpeg.push_back(static_cast<unsigned char>(length));
    jpeg.insert(jpeg.end(), exif.begin(), exif.end());
    jpeg.insert(jpeg.end(), {0xFF, 0xD9});

    ExifLoader* loader = exif_loader_new();
    exif_loader_write(loader, jpeg.data(), static_cast<unsigned int>(jpeg.size()));
    ExifData* data = exif_loader_get_data(loader);
    expect(fatal(data != nullptr));
    expect(eq(value_of(data, EXIF_TAG_MODEL), std::string("mwrap")));
    exif_data_unref(data);
    exif_loader_unref(loader);
}};

UTest exif_tables{"tag names, formats and byte order", tag{"libexif"}, [] {
    expect(eq(std::string(exif_tag_get_name_in_ifd(EXIF_TAG_ORIENTATION, EXIF_IFD_0)), std::string("Orientation")));
    expect(exif_tag_from_name("DateTimeOriginal") == EXIF_TAG_DATE_TIME_ORIGINAL);
    expect(eq(std::string(exif_format_get_name(EXIF_FORMAT_RATIONAL)), std::string("Rational")));
    expect(eq(exif_format_get_size(EXIF_FORMAT_RATIONAL), 8));
    unsigned char raw[8] = {0x12, 0x34};
    expect(eq(exif_get_short(raw, EXIF_BYTE_ORDER_MOTOROLA), ExifShort{0x1234}));
    expect(eq(exif_get_short(raw, EXIF_BYTE_ORDER_INTEL), ExifShort{0x3412}));
    exif_set_rational(raw, EXIF_BYTE_ORDER_INTEL, ExifRational{1, 250});
    const ExifRational value = exif_get_rational(raw, EXIF_BYTE_ORDER_INTEL);
    expect(value.numerator == 1 && value.denominator == 250);
}};

UTest exif_logging{"a log function receives what is logged", tag{"libexif"}, [] {
    ExifLog* log = exif_log_new();
    int count = 0;
    exif_log_set_func(log, [](ExifLog*, ExifLogCode code, const char*, const char*, va_list, void* seen) {
        if (code == EXIF_LOG_CODE_NO_MEMORY) ++*static_cast<int*>(seen);
    }, &count);
    macros::EXIF_LOG_NO_MEMORY(log, "test", 16);
    expect(eq(count, 1));
    exif_log_unref(log);
}};
