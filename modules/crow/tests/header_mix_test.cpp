// <crow.h> textually beside the module.
#include <crow.h>

import mcpplibs.mwrap.crow;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"header and module name the same classes", tag{"header mix"}, [] {
    crow::SimpleApp app;
    CROW_ROUTE(app, "/")([] { return "root"; });
    app.validate();
    crow::request request;
    request.url = "/";
    crow::response response;
    app.handle_full(request, response);
    expect(eq(response.body, "root"));
}};
