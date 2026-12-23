// <fuse3/fuse.h>, the module and the macro header in one unit.
#define FUSE_USE_VERSION 318
#include <fuse3/fuse.h>
#include <mwrap/libfuse/macros.hpp>

import mcpplibs.mwrap.libfuse;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
int factory_calls = 0;
::fuse_fs* make_nothing(::fuse_args*, ::fuse_fs**) {
    ++factory_calls;
    return nullptr;
}
}  // namespace
FUSE_REGISTER_MODULE(mwrap, make_nothing);

UTest mix{"the header's types and the module's functions agree", tag{"libfuse"}, [] {
    fuse_args args = FUSE_ARGS_INIT(0, nullptr);
    expect(eq(fuse_opt_add_arg(&args, "program"), 0));
    expect(eq(args.argc, 1));
    fuse_opt_free_args(&args);
    fuse_module_mwrap_factory(nullptr, nullptr);
    expect(eq(factory_calls, 1));
    static_assert(FUSE_VERSION == 318);
}};
