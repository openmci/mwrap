// compat.libwebsockets by itself, through <libwebsockets.h>: the version and a context that starts and stops.
#include <libwebsockets.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest version{"the version of the built library and a context", tag{"compat"}, [] {
    lws_set_log_level(0, nullptr);
    expect(std::string(lws_get_library_version()).starts_with(LWS_LIBRARY_VERSION));
    lws_context_creation_info info{};
    info.port = CONTEXT_PORT_NO_LISTEN;
    lws_context* context = lws_create_context(&info);
    expect(fatal(context != nullptr));
    lws_context_destroy(context);
}};
