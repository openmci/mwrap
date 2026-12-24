// The header and the module in one program.
#include <libheif/heif.h>

import std;
import mcpplibs.mwrap.libheif;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest mix{"a context through both", tag{"header mix"}, [] {
    heif_context* context = heif_context_alloc();
    expect(context != nullptr);
    expect(eq(heif_context_get_number_of_top_level_images(context), 0));
    heif_context_free(context);
}};
