// <mwrap/libfuse/macros.hpp> — the macro of <fuse.h> that stays one: it defines a variable whose name it
// pastes together. Include it beside `import mcpplibs.mwrap.libfuse;`.
#pragma once

#define FUSE_REGISTER_MODULE(name_, factory_) \
    fuse_module_factory_t fuse_module_ ## name_ ## _factory = factory_
