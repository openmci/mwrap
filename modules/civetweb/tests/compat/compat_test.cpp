// compat.civetweb through <civetweb.h>: a server answers its own client on the loopback address.
#include <civetweb.h>

#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.civetweb serves and asks", tag{"compat"}, [] {
    mg_init_library(MG_FEATURES_DEFAULT);
    const char* options[] = {"listening_ports", "127.0.0.1:0", "num_threads", "2", nullptr};
    mg_context* context = mg_start(nullptr, nullptr, options);
    expect(fatal(context != nullptr));
    mg_set_request_handler(context, "/", [](mg_connection* connection, void*) {
        mg_send_http_ok(connection, "text/plain", 2);
        mg_write(connection, "ok", 2);
        return 200;
    }, nullptr);
    mg_server_port ports[2]{};
    expect(fatal(mg_get_server_ports(context, 2, ports) > 0));
    char error[256]{};
    mg_connection* connection = mg_download("127.0.0.1", ports[0].port, 0, error, sizeof(error), "%s",
                                            "GET / HTTP/1.0\r\n\r\n");
    expect(fatal(connection != nullptr)) << error;
    char body[8]{};
    expect(eq(mg_read(connection, body, sizeof(body) - 1), 2));
    expect(std::strcmp(body, "ok") == 0);
    mg_close_connection(connection);
    mg_stop(context);
    mg_exit_library();
}};
