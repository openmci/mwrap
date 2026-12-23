// compat.cfitsio by itself, through its header: what the descriptor builds, linked and called.
#include <string.h>

#include <fitsio.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_cfitsio{"a gzip compressed image in a memory file", tag{"compat"}, [] {
    fitsfile* file = nullptr;
    int status = 0;
    short out[16] = {0}, in[16] = {1, -2, 3, -4, 5, -6, 7, -8, 9, -10, 11, -12, 13, -14, 15, -16};
    long axes[2] = {4, 4};
    int any = 0;
    fits_create_file(&file, "mem://", &status);
    fits_set_compression_type(file, GZIP_1, &status);
    fits_create_img(file, SHORT_IMG, 2, axes, &status);
    fits_write_img(file, TSHORT, 1, 16, in, &status);
    fits_read_img(file, TSHORT, 1, 16, nullptr, out, &any, &status);
    expect(status == 0);
    expect(memcmp(in, out, sizeof in) == 0);
    fits_close_file(file, &status);
    expect(status == 0);
}};
