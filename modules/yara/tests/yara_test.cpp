// libyara through the module: a rule compiled from text finds its strings in a buffer, the modules answer, a
// compiled rule set survives being saved, and a wrong rule is reported.
#include <stdio.h>

import std;
import mcpplibs.mwrap.yara;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::yara;

namespace {

struct Matches {
    std::vector<std::string> rules;
};

int collect(YR_SCAN_CONTEXT*, int message, void* data, void* user) {
    if (message == macros::CALLBACK_MSG_RULE_MATCHING)
        static_cast<Matches*>(user)->rules.emplace_back(static_cast<YR_RULE*>(data)->identifier);
    return macros::CALLBACK_CONTINUE;
}

YR_RULES* compile(const char* source) {
    YR_COMPILER* compiler = nullptr;
    YR_RULES* rules = nullptr;
    if (yr_compiler_create(&compiler) == macros::ERROR_SUCCESS) {
        if (yr_compiler_add_string(compiler, source, nullptr) == 0) yr_compiler_get_rules(compiler, &rules);
        yr_compiler_destroy(compiler);
    }
    return rules;
}

std::vector<std::string> scan(YR_RULES* rules, std::string_view data) {
    Matches found;
    yr_rules_scan_mem(rules, reinterpret_cast<const std::uint8_t*>(data.data()), data.size(), 0, collect, &found, 0);
    return found.rules;
}

}  // namespace

UTest strings{"text, hexadecimal and regular expression strings are found", [] {
    expect(yr_initialize() == macros::ERROR_SUCCESS);
    YR_RULES* rules = compile(
        "rule text { strings: $a = \"needle\" condition: $a }"
        "rule bytes { strings: $a = { 68 61 79 ?? 6e } condition: #a == 1 }"
        "rule pattern { strings: $a = /ne+dle [0-9]+/ condition: $a }"
        "rule absent { strings: $a = \"thread\" condition: $a }");
    expect(rules != nullptr);
    if (rules == nullptr) return;
    const auto found = scan(rules, "hay needle 42 hay");
    expect(found == std::vector<std::string>{"text", "bytes", "pattern"}) << found.size();
    int count = 0;
    for (YR_RULE* rule = rules->rules_table; !macros::RULE_IS_NULL(rule); ++rule) ++count;
    expect(count == 4) << count;
    yr_rules_destroy(rules);
    yr_finalize();
}};

UTest modules{"the modules of the build answer", [] {
    yr_initialize();
    YR_RULES* rules = compile(
        "import \"hash\" import \"math\" import \"pe\" import \"elf\" import \"dotnet\" import \"string\" import \"time\" "
        "rule md5 { condition: hash.md5(0, 3) == \"900150983cd24fb0d6963f7d28e17f72\" } "
        "rule sha256 { condition: hash.sha256(0, 3) == "
        "\"ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad\" } "
        "rule numbers { condition: math.max(1, 2) == 2 and math.min(1, 2) == 1 and string.length(\"abc\") == 3 } "
        "rule not_pe { condition: not pe.is_pe and time.now() > 0 }");
    expect(rules != nullptr);
    if (rules == nullptr) return;
    const auto found = scan(rules, "abc");
    expect(found == std::vector<std::string>{"md5", "sha256", "numbers", "not_pe"}) << found.size();
    yr_rules_destroy(rules);
    yr_finalize();
}};

UTest saved{"a compiled rule set is saved and loaded again", [] {
    yr_initialize();
    YR_RULES* rules = compile("rule greeting { strings: $a = \"hello\" condition: $a }");
    expect(rules != nullptr);
    if (rules == nullptr) return;
    expect(yr_rules_save(rules, "greeting.yarc") == macros::ERROR_SUCCESS);
    yr_rules_destroy(rules);
    YR_RULES* loaded = nullptr;
    expect(yr_rules_load("greeting.yarc", &loaded) == macros::ERROR_SUCCESS);
    if (loaded != nullptr) {
        expect(scan(loaded, "say hello").size() == 1u);
        yr_rules_destroy(loaded);
    }
    ::remove("greeting.yarc");
    yr_finalize();
}};

UTest errors{"a rule that does not parse is counted as an error", [] {
    yr_initialize();
    YR_COMPILER* compiler = nullptr;
    expect(yr_compiler_create(&compiler) == macros::ERROR_SUCCESS);
    expect(yr_compiler_add_string(compiler, "rule broken { condition: }", nullptr) == 1);
    char message[512] = {};
    expect(yr_compiler_get_error_message(compiler, message, sizeof message) != nullptr);
    expect(std::string_view(message).contains("syntax error")) << message;
    yr_compiler_destroy(compiler);
    yr_finalize();
}};
