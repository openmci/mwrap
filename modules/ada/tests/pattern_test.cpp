// URLPattern with a regex provider of the program's own (std::regex), and the route list.
#include <array>
#include <optional>
#include <regex>
#include <string>
#include <string_view>
#include <variant>
#include <vector>

import mcpplibs.mwrap.ada;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
struct Regex {
    using regex_type = std::regex;
    static std::optional<regex_type> create_instance(std::string_view pattern, bool ignore_case) {
        auto flags = std::regex_constants::ECMAScript;
        if (ignore_case) flags |= std::regex_constants::icase;
        return std::regex{pattern.begin(), pattern.end(), flags};
    }
    static std::optional<std::vector<std::optional<std::string>>> regex_search(std::string_view input,
                                                                             const regex_type& pattern) {
        std::match_results<std::string_view::const_iterator> match;
        if (!std::regex_search(input.begin(), input.end(), match, pattern)) return std::nullopt;
        std::vector<std::optional<std::string>> groups;
        for (std::size_t i = 1; i < match.size(); ++i)
            groups.push_back(match[i].matched ? std::optional<std::string>{match[i].str()} : std::nullopt);
        return groups;
    }
    static bool regex_match(std::string_view input, const regex_type& pattern) {
        return std::regex_match(input.begin(), input.end(), pattern);
    }
};
static_assert(ada::url_pattern_regex::regex_concept<Regex>);
}  // namespace

UTest ada_url_pattern{"a pattern matches a URL and names its group", tag{"api"}, [] {
    auto pattern = ada::parse_url_pattern<Regex>(
        std::variant<std::string_view, ada::url_pattern_init>{"https://example.com/users/:id"});
    expect(fatal(pattern.has_value()));
    auto matched = pattern->test(std::string_view{"https://example.com/users/42"});
    expect(fatal(matched.has_value()));
    expect(*matched);
    auto result = pattern->exec(std::string_view{"https://example.com/users/42"});
    expect(fatal(result.has_value() && result->has_value()));
    expect(eq((*result)->pathname.groups.at("id").value(), std::string{"42"}));
    expect(!*pattern->test(std::string_view{"https://example.com/groups/42"}));
}};

UTest ada_url_pattern_list{"one list of routes answers which matches", tag{"api"}, [] {
    const std::array<std::string_view, 3> routes{"/", "/users/:id", "/files/*"};
    auto list = ada::parse_url_pattern_list<Regex>(routes);
    expect(fatal(list.has_value()));
    const auto user = list->match("/users/7");
    expect(eq(user.route_index, 1));
    expect(eq(user.capture_count, 1u));
    expect(eq(list->match("/files/a/b").route_index, 2));
    expect(!list->match("/missing").has_match());
}};
