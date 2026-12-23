#include <magic.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libmagic loads the database it deploys and names a PNG", tag{"compat"}, [] {
    // The package's magic sources are deployed beside the program, in magic.d/.
    const auto database = std::filesystem::canonical("/proc/self/exe").parent_path() / "magic.d";
    magic_t cookie = magic_open(MAGIC_MIME_TYPE);
    expect(fatal(cookie != nullptr));
    expect(fatal(eq(magic_load(cookie, database.c_str()), 0))) << std::string(magic_error(cookie) ? magic_error(cookie) : "");
    const unsigned char png[] = {0x89, 'P', 'N', 'G', '\r', '\n', 0x1A, '\n', 0, 0, 0, 13, 'I', 'H', 'D', 'R',
                                 0, 0, 0, 1, 0, 0, 0, 1, 8, 6, 0, 0, 0};
    expect(eq(std::string_view{magic_buffer(cookie, png, sizeof png)}, std::string_view{"image/png"}));
    magic_close(cookie);
}};
