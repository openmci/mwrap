// compat.nuklear by itself, through its header: the options it is built with are seen here too.
#include <nuklear.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"a context with the default allocator runs a frame", tag{"compat"}, [] {
    struct nk_font_atlas atlas;
    struct nk_context context;
    int width = 0, height = 0;
    nk_font_atlas_init_default(&atlas);
    nk_font_atlas_begin(&atlas);
    struct nk_font* font = nk_font_atlas_add_default(&atlas, 13.0f, nullptr);
    nk_font_atlas_bake(&atlas, &width, &height, NK_FONT_ATLAS_ALPHA8);
    nk_font_atlas_end(&atlas, nk_handle_id(0), nullptr);
    expect(fatal(nk_init_default(&context, &font->handle) != 0));
    expect(nk_begin(&context, "w", nk_rect(0, 0, 100, 100), 0) != 0);
    nk_end(&context);
    expect(nk__begin(&context) != nullptr);
    nk_free(&context);
    nk_font_atlas_clear(&atlas);
}};
