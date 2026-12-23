// compat.libfuse through <fuse3/fuse.h> and <fuse.h>'s own spelling: option parsing and a filesystem handle,
// neither of which needs a mount.
#define FUSE_USE_VERSION 318
#include <fuse3/fuse.h>
#include <fuse_opt.h>
#include <cerrno>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
int get_attributes(const char* path, struct stat* out, struct fuse_file_info*) {
    if (std::string_view{path} != "/answer") return -ENOENT;
    out->st_mode = S_IFREG | 0444;
    out->st_size = 42;
    return 0;
}
}  // namespace

UTest header_api{"compat.libfuse parses options and builds a filesystem handle", tag{"compat"}, [] {
    expect(eq(std::string_view{fuse_pkgversion()}, std::string_view{"3.18.3"}));
    expect(eq(fuse_version(), 318));

    fuse_args args = FUSE_ARGS_INIT(0, nullptr);
    expect(eq(fuse_opt_add_arg(&args, "program"), 0));
    expect(eq(fuse_opt_add_arg(&args, "-oro"), 0));
    expect(eq(args.argc, 2));
    expect(fuse_opt_match(nullptr, "-oro") == 0);
    fuse_opt_free_args(&args);

    fuse_operations operations{};
    operations.getattr = get_attributes;
    // A filesystem handle holds the operations; nothing is mounted.
    fuse_args mount_args = FUSE_ARGS_INIT(0, nullptr);
    fuse_opt_add_arg(&mount_args, "program");
    fuse* filesystem = fuse_new(&mount_args, &operations, sizeof operations, nullptr);
    expect(fatal(filesystem != nullptr));
    expect(fuse_get_session(filesystem) != nullptr);
    fuse_destroy(filesystem);
    fuse_opt_free_args(&mount_args);
}};
