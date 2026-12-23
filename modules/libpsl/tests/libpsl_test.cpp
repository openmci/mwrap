// Lookups in the built-in list and in a list written by the test, through the module.
#include <cstdio>
#include <filesystem>
#include <fstream>
#include <string>
#include <string_view>

import mcpplibs.mwrap.libpsl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libpsl::macros;

static_assert(macros::PSL_TYPE_ANY == (macros::PSL_TYPE_ICANN | macros::PSL_TYPE_PRIVATE));
static_assert(macros::PSL_VERSION_NUMBER == 0x001703);

namespace {
std::string_view text(const char* value) { return value != nullptr ? value : "<null>"; }
}  // namespace

UTest builtin{"the built-in list knows the suffixes", tag{"libpsl"}, [] {
    const psl_ctx_t* psl = psl_builtin();
    expect(fatal(psl != nullptr));
    expect(psl_is_public_suffix(psl, "com") != 0);
    expect(psl_is_public_suffix(psl, "co.uk") != 0);
    expect(psl_is_public_suffix(psl, "example.co.uk") == 0);
    expect(eq(text(psl_registrable_domain(psl, "www.example.co.uk")), std::string_view{"example.co.uk"}));
    expect(eq(text(psl_unregistrable_domain(psl, "www.example.co.uk")), std::string_view{"co.uk"}));
    expect(psl_registrable_domain(psl, "co.uk") == nullptr);
    // *.ck with the exception !www.ck.
    expect(psl_is_public_suffix(psl, "example.ck") != 0);
    expect(psl_is_public_suffix(psl, "www.ck") == 0);
    expect(gt(psl_suffix_count(psl), 8000));
    expect(gt(psl_suffix_wildcard_count(psl), 0));
    expect(gt(psl_suffix_exception_count(psl), 0));
    expect(gt(psl_builtin_file_time(), 0));
    expect(eq(text(psl_builtin_filename()), std::string_view{"public_suffix_list.dat"}));
    expect(eq(text(psl_builtin_sha1sum()).size(), 40u));
}};

UTest rule_types{"a private suffix counts only where asked for", tag{"libpsl"}, [] {
    const psl_ctx_t* psl = psl_builtin();
    expect(psl_is_public_suffix2(psl, "github.io", macros::PSL_TYPE_ANY) != 0);
    expect(psl_is_public_suffix2(psl, "github.io", macros::PSL_TYPE_PRIVATE) != 0);
    expect(psl_is_public_suffix2(psl, "github.io", macros::PSL_TYPE_ICANN) == 0);
}};

UTest cookies{"a cookie for a public suffix is refused", tag{"libpsl"}, [] {
    const psl_ctx_t* psl = psl_builtin();
    expect(psl_is_cookie_domain_acceptable(psl, "www.example.com", "example.com") != 0);
    expect(psl_is_cookie_domain_acceptable(psl, "www.example.com", "com") == 0);
    expect(psl_is_cookie_domain_acceptable(psl, "www.example.com", "example.org") == 0);
}};

UTest international{"a name in another script, as UTF-8 and as punycode", tag{"libpsl"}, [] {
    const psl_ctx_t* psl = psl_builtin();
    expect(psl_is_public_suffix(psl, "\xE5\x85\xAC\xE5\x8F\xB8.cn") != 0);  // gongsi.cn
    expect(psl_is_public_suffix(psl, "xn--55qx5d.cn") != 0);
    char* lower = nullptr;
    expect(psl_str_to_utf8lower("WWW.Example.COM", nullptr, nullptr, &lower) == PSL_SUCCESS);
    expect(eq(text(lower), std::string_view{"www.example.com"}));
    psl_free_string(lower);
    // Built without an IDNA runtime: only ASCII is converted.
    lower = nullptr;
    expect(psl_str_to_utf8lower("\xC3\x89.example", "utf-8", nullptr, &lower) != PSL_SUCCESS);
}};

UTest own_list{"a list loaded from a file", tag{"libpsl"}, [] {
    const auto path = std::filesystem::temp_directory_path() / "mwrap-libpsl-test.dat";
    std::ofstream(path) << "// ===BEGIN ICANN DOMAINS===\n" << "test\n" << "*.wild.test\n"
                        << "\xE5\x85\xAC\xE5\x8F\xB8.test\n" << "// ===END ICANN DOMAINS===\n";
    const std::string name = path.string();
    psl_ctx_t* psl = psl_load_file(name.c_str());
    expect(fatal(psl != nullptr));
    expect(eq(psl_suffix_count(psl), 3));  // test, *.wild.test, gongsi.test
    expect(eq(psl_suffix_wildcard_count(psl), 1));
    expect(psl_is_public_suffix(psl, "a.wild.test") != 0);
    // The library's own punycode code: the rule is stored in both forms.
    expect(psl_is_public_suffix(psl, "xn--55qx5d.test") != 0);
    psl_free(psl);

    std::FILE* file = std::fopen(name.c_str(), "r");
    expect(fatal(file != nullptr));
    psl_ctx_t* streamed = psl_load_fp(file);
    std::fclose(file);
    expect(fatal(streamed != nullptr));
    expect(psl_is_public_suffix(streamed, "test") != 0);
    psl_free(streamed);
    std::filesystem::remove(path);
    expect(psl_load_file("no such list") == nullptr);
}};

UTest version{"the version and the newest list", tag{"libpsl"}, [] {
    expect(eq(text(psl_get_version()), std::string_view{"0.23.3 (no IDNA support)"}));
    expect(eq(psl_check_version_number(0), macros::PSL_VERSION_NUMBER));
    expect(eq(text(psl_dist_filename()), std::string_view{}));
    expect(psl_builtin_outdated() == 0);
    psl_ctx_t* latest = psl_latest(nullptr);
    expect(fatal(latest != nullptr));
    expect(psl_is_public_suffix(latest, "com") != 0);
    psl_free(latest);
}};
