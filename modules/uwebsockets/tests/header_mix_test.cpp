// <App.h> textually beside the module.
#include <App.h>

import mcpplibs.mwrap.uwebsockets;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"header and module name the same classes", tag{"header mix"}, [] {
    bool listening = false;
    uWS::App app;
    app.get("/", [](auto* response, auto*) { response->end("x"); });
    app.listen("127.0.0.1", 0, [&listening](us_listen_socket_t* listener) { listening = listener != nullptr; });
    app.close();
    app.run();
    expect(listening);
}};
