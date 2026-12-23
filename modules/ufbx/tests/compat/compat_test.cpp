// compat.ufbx by itself, through its header: what the descriptor builds, linked and called.
#include <cstring>

#include <ufbx.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_ufbx{"an OBJ from memory", tag{"compat"}, [] {
    const char* text = "v 0 0 0\nv 1 0 0\nv 0 1 0\nf 1 2 3\n";
    ufbx_load_opts opts = {};
    opts.file_format = UFBX_FILE_FORMAT_OBJ;
    ufbx_error error;
    ufbx_scene* scene = ufbx_load_memory(text, std::strlen(text), &opts, &error);
    expect(fatal(scene != nullptr));
    expect(eq(scene->meshes.count, std::size_t{1}));
    expect(eq(scene->meshes[0]->num_vertices, std::size_t{3}));
    ufbx_free_scene(scene);
}};
