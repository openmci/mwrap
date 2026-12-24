// <libusockets.h> textually beside the module.
#include <libusockets.h>

import mcpplibs.mwrap.usockets;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"header and module name the same declarations", tag{"header mix"}, [] {
    const us_socket_context_options_t options{};
    expect(options.key_file_name == nullptr);
    us_loop_t* loop = us_create_loop(nullptr, [](us_loop_t*) {}, [](us_loop_t*) {}, [](us_loop_t*) {}, sizeof(int));
    expect(us_loop_ext(loop) != nullptr);
    us_loop_free(loop);
    expect(eq(LIBUS_RECV_BUFFER_PADDING, 32));
}};
