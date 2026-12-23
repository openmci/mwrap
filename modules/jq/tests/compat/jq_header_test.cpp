#include <jq.h>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.jq compiles and runs a program", tag{"compat"}, [] {
    jq_state* state = jq_init();
    expect(fatal(state != nullptr));
    expect(fatal(jq_compile(state, "[.[] | ascii_upcase] | join(\",\")") != 0));
    jq_start(state, jv_parse(R"(["a","b"])"), 0);
    jv result = jq_next(state);
    expect(fatal(jv_get_kind(result) == JV_KIND_STRING));
    expect(eq(std::string_view{jv_string_value(result)}, std::string_view{"A,B"}));
    jv_free(result);
    jq_teardown(&state);
}};
