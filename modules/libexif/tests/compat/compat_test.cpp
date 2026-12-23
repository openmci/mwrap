#include <libexif/exif-data.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libexif saves a block and parses it again", tag{"compat"}, [] {
    ExifData* data = exif_data_new();
    expect(fatal(data != nullptr));
    exif_data_set_data_type(data, EXIF_DATA_TYPE_COMPRESSED);
    exif_data_set_byte_order(data, EXIF_BYTE_ORDER_MOTOROLA);
    ExifEntry* entry = exif_entry_new();
    exif_content_add_entry(data->ifd[EXIF_IFD_0], entry);
    exif_entry_initialize(entry, EXIF_TAG_ORIENTATION);
    exif_entry_unref(entry);
    unsigned char* bytes = nullptr;
    unsigned int size = 0;
    exif_data_save_data(data, &bytes, &size);
    expect(fatal(gt(size, 14u)));
    ExifData* back = exif_data_new_from_data(bytes, size);
    expect(fatal(back != nullptr));
    expect(exif_content_get_entry(back->ifd[EXIF_IFD_0], EXIF_TAG_ORIENTATION) != nullptr);
    exif_data_unref(back);
    exif_data_unref(data);
    std::free(bytes);
}};
