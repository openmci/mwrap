// libjq through the module: values, parsing, compiling and running programs, errors, and the pieces that
// come from builtin.jq (generated into the build) and from Oniguruma.
#include <string>
#include <vector>

#include <mwrap/jq/macros.hpp>

import mcpplibs.mwrap.jq;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::jq::macros;

static_assert(macros::JV_PRINT_INDENT_FLAGS(2) == ((2 << 8) | JV_PRINT_PRETTY));
static_assert(macros::JV_PRINT_INDENT_FLAGS(9) == (JV_PRINT_TAB | JV_PRINT_PRETTY));

namespace {
// The JSON text of a value, which is consumed.
std::string dump(jv value) {
    jv text = jv_dump_string(value, 0);
    std::string out = jv_string_value(text);
    jv_free(text);
    return out;
}

// The outputs of a program over an input, as JSON texts.
std::vector<std::string> run(const char* program, const char* input) {
    std::vector<std::string> outputs;
    jq_state* state = jq_init();
    if (!state) return {"no state"};
    if (!jq_compile(state, program)) {
        jq_teardown(&state);
        return {"does not compile"};
    }
    jq_start(state, jv_parse(input), 0);
    for (jv result = jq_next(state);; result = jq_next(state)) {
        if (!mcpplibs::mwrap::jq::jv_is_valid(jv_copy(result))) {
            jv_free(result);
            break;
        }
        outputs.push_back(dump(result));
    }
    jq_teardown(&state);
    return outputs;
}

void collect(void* data, jv message) {
    jv formatted = jq_format_error(message);
    *static_cast<std::string*>(data) += jv_string_value(formatted);
    jv_free(formatted);
}
}  // namespace

UTest jq_program{"a program over a document", tag{"api"}, [] {
    const auto out = run(".items | map(select(.price < 10) | .name)",
                         R"({"items":[{"name":"pen","price":2},{"name":"desk","price":90},{"name":"cup","price":7}]})");
    expect(fatal(eq(out.size(), 1u)));
    expect(eq(out[0], std::string(R"(["pen","cup"])")));
}};

UTest jq_stream{"several outputs from one input", tag{"api"}, [] {
    const auto out = run(".[] * 2", "[1,2,3]");
    expect(eq(out.size(), 3u));
    expect(eq(out[2], std::string("6")));
}};

UTest jq_builtins{"builtins written in jq", tag{"api"}, [] {
    expect(eq(run("[range(6)] | map(select(. % 2 == 0)) | add", "null")[0], std::string("6")));
    expect(eq(run("[1,[2,[3]]] | flatten | reverse", "null")[0], std::string("[3,2,1]")));
    expect(eq(run("group_by(.k) | map({k: .[0].k, n: length})", R"([{"k":"b"},{"k":"a"},{"k":"b"}])")[0],
              std::string(R"([{"k":"a","n":1},{"k":"b","n":2}])")));
}};

UTest jq_regex{"regular expressions", tag{"api"}, [] {
    expect(eq(run("test(\"^[a-z]+[0-9]{3}$\")", "\"abc123\"")[0], std::string("true")));
    expect(eq(run("gsub(\"(?<d>[0-9])\"; \"<\\(.d)>\")", "\"a1b2\"")[0], std::string("\"a<1>b<2>\"")));
}};

UTest jq_numbers{"a big number keeps its digits", tag{"api"}, [] {
    expect(eq(run(".", "100000000000000000001")[0], std::string("100000000000000000001")));
    jv number = jv_number_with_literal("3.14000");
    expect(eq(jv_number_has_literal(jv_copy(number)), 1));
    expect(eq(dump(number), std::string("3.14000")));
}};

UTest jq_errors{"compile and run errors are reported", tag{"api"}, [] {
    std::string messages;
    jq_state* state = jq_init();
    expect(fatal(state != nullptr));
    jq_set_error_cb(state, collect, &messages);
    expect(eq(jq_compile(state, ".a |"), 0));
    expect(contains(messages, "syntax error"));
    jq_teardown(&state);

    state = jq_init();
    expect(fatal(jq_compile(state, "error(\"bad input\")") != 0));
    jq_start(state, jv_null(), 0);
    jv result = jq_next(state);
    expect(!mcpplibs::mwrap::jq::jv_is_valid(jv_copy(result)));
    jv message = jv_invalid_get_msg(result);
    expect(eq(dump(message), std::string("\"bad input\"")));
    jq_teardown(&state);
}};

UTest jq_args{"named arguments", tag{"api"}, [] {
    jq_state* state = jq_init();
    expect(fatal(state != nullptr));
    jv args = macros::JV_OBJECT(jv_string("who"), jv_string("jq"));
    expect(fatal(jq_compile_args(state, "\"hello \\($who)\"", args) != 0));
    jq_start(state, jv_null(), 0);
    expect(eq(dump(jq_next(state)), std::string("\"hello jq\"")));
    jq_teardown(&state);
}};

UTest jq_parser{"a parser fed in pieces", tag{"api"}, [] {
    jv_parser* parser = jv_parser_new(0);
    const std::string first = "{\"a\":1} [2";
    const std::string second = ",3]";
    jv_parser_set_buf(parser, first.data(), static_cast<int>(first.size()), 1);
    expect(eq(dump(jv_parser_next(parser)), std::string(R"({"a":1})")));
    jv more = jv_parser_next(parser);
    expect(!mcpplibs::mwrap::jq::jv_is_valid(more));
    jv_parser_set_buf(parser, second.data(), static_cast<int>(second.size()), 0);
    expect(eq(dump(jv_parser_next(parser)), std::string("[2,3]")));
    jv_parser_free(parser);
}};

UTest jq_macros{"the macro functions and the loop macros", tag{"macros"}, [] {
    jv array = macros::JV_ARRAY(jv_number(1), jv_number(2), jv_number(3));
    expect(eq(jv_array_length(jv_copy(array)), 3));
    double sum = 0;
    jv_array_foreach(array, i, x) {
        sum += jv_number_value(x) * (i + 1);
        jv_free(x);
    }
    expect(eq(sum, 14.0));
    jv_free(array);

    jv object = macros::JV_OBJECT(jv_string("a"), jv_number(1), jv_string("b"));
    int keys = 0;
    jv_object_foreach(object, key, value) {
        ++keys;
        jv_free(key);
        jv_free(value);
    }
    expect(eq(keys, 2));
    jv_object_keys_foreach(object, name) {
        --keys;
        jv_free(name);
    }
    expect(eq(keys, 0));
    expect(eq(dump(object), std::string(R"({"a":1,"b":null})")));
    expect(eq(dump(macros::JV_ARRAY_2(jv_true(), jv_false())), std::string("[true,false]")));
    expect(eq(dump(macros::JV_OBJECT_2(jv_string("k"), jv_number(2))), std::string(R"({"k":2})")));
}};
