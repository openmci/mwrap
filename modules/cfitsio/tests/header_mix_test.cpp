// <fitsio.h> and the module in one unit.
#include <fitsio.h>

import mcpplibs.mwrap.cfitsio;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_and_module{"the header beside the module", tag{"header mix"}, [] {
    fitsfile* file = nullptr;
    int status = 0;
    fits_create_file(&file, "mem://", &status);
    long axes[1] = {4};
    fits_create_img(file, SHORT_IMG, 1, axes, &status);
    fits_close_file(file, &status);
    expect(eq(status, 0));
}};
