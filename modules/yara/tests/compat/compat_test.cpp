// compat.yara from C++: the headers, one rule and one scan.
#include <cstdint>
#include <cstdio>

#include <yara.h>

static int count(YR_SCAN_CONTEXT*, int message, void*, void* user) {
    if (message == CALLBACK_MSG_RULE_MATCHING) ++*static_cast<int*>(user);
    return CALLBACK_CONTINUE;
}

int main() {
    if (yr_initialize() != ERROR_SUCCESS) return 1;
    YR_COMPILER* compiler = nullptr;
    YR_RULES* rules = nullptr;
    if (yr_compiler_create(&compiler) != ERROR_SUCCESS) return 2;
    if (yr_compiler_add_string(compiler, "rule r { strings: $a = \"abc\" condition: $a }", nullptr) != 0) return 3;
    yr_compiler_get_rules(compiler, &rules);
    int matches = 0;
    const std::uint8_t data[] = {'x', 'a', 'b', 'c'};
    yr_rules_scan_mem(rules, data, sizeof data, 0, count, &matches, 0);
    yr_rules_destroy(rules);
    yr_compiler_destroy(compiler);
    yr_finalize();
    std::printf("YARA %s: %d match\n", YR_VERSION, matches);
    return matches == 1 ? 0 : 4;
}
