// UUIDs made, printed, parsed and compared, through the module.
#include <ctime>
#include <string>
#include <string_view>
#include <sys/time.h>

#include <mwrap/libuuid/macros.hpp>

import mcpplibs.mwrap.libuuid;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::libuuid::macros;

static_assert(sizeof(uuid_t) == 16 && macros::UUID_STR_LEN == 37);

UUID_DEFINE(known, 0x12, 0x34, 0x56, 0x78, 0x9a, 0xbc, 0x4d, 0xef, 0x80, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77);

namespace {
std::string text(const uuid_t uu) {
    char out[macros::UUID_STR_LEN];
    uuid_unparse(uu, out);
    return out;
}
bool recent(const uuid_t uu) {
    timeval tv{};
    const std::time_t made = uuid_time(uu, &tv);  // a macro of the header, a function of the module
    const std::time_t now = std::time(nullptr);
    return made > now - 3600 && made < now + 3600 && tv.tv_sec == made;
}
}  // namespace

UTest format{"parse, print, compare, copy and clear", tag{"api"}, [] {
    uuid_t uu;
    expect(text(known) == "12345678-9abc-4def-8011-223344556677");
    char lower[macros::UUID_STR_LEN];
    uuid_unparse_lower(known, lower);
    expect(std::string_view{lower} == "12345678-9abc-4def-8011-223344556677");
    char upper[macros::UUID_STR_LEN];
    uuid_unparse_upper(known, upper);
    expect(std::string_view{upper} == "12345678-9ABC-4DEF-8011-223344556677");
    expect(eq(uuid_parse(upper, uu), 0));
    expect(eq(uuid_compare(uu, known), 0));
    expect(eq(uuid_type(uu), macros::UUID_TYPE_DCE_RANDOM));
    expect(eq(uuid_variant(uu), macros::UUID_VARIANT_DCE));

    const std::string padded = "<12345678-9abc-4def-8011-223344556677>";
    uuid_t ranged;
    expect(eq(uuid_parse_range(padded.data() + 1, padded.data() + 37, ranged), 0));
    expect(eq(uuid_compare(ranged, known), 0));
    expect(eq(uuid_parse("12345678-9abc-4def-8011-22334455667", uu), -1));
    expect(eq(uuid_parse("not a uuid", uu), -1));

    uuid_t copy;
    uuid_copy(copy, known);
    expect(eq(uuid_compare(copy, known), 0));
    uuid_clear(copy);
    expect(uuid_is_null(copy) == 1 && uuid_is_null(known) == 0);
    expect(lt(uuid_compare(copy, known), 0));
}};

UTest version4{"random UUIDs are version 4 and differ", tag{"api"}, [] {
    uuid_t a, b, c;
    uuid_generate_random(a);
    uuid_generate_random(b);
    uuid_generate(c);
    for (const auto* uu : {&a, &b, &c}) {
        expect(eq(uuid_type(*uu), macros::UUID_TYPE_DCE_RANDOM));
        expect(eq(uuid_variant(*uu), macros::UUID_VARIANT_DCE));
    }
    expect(uuid_compare(a, b) != 0 && uuid_compare(a, c) != 0 && uuid_compare(b, c) != 0);
}};

UTest timed{"time-based UUIDs carry the time of their making", tag{"api"}, [] {
    uuid_t v1, safe, v6, v7, later;
    uuid_generate_time(v1);
    const int synchronized = uuid_generate_time_safe(safe);
    expect(synchronized == 0 || synchronized == -1);
    uuid_generate_time_v6(v6);
    uuid_generate_time_v7(v7);
    expect(eq(uuid_type(v1), macros::UUID_TYPE_DCE_TIME));
    expect(eq(uuid_type(safe), macros::UUID_TYPE_DCE_TIME));
    expect(eq(uuid_type(v6), macros::UUID_TYPE_DCE_TIME_V6));
    expect(eq(uuid_type(v7), macros::UUID_TYPE_DCE_TIME_V7));
    expect(recent(v1));
    expect(recent(v6));
    expect(recent(v7));
    const timespec pause{0, 5'000'000};
    nanosleep(&pause, nullptr);
    uuid_generate_time_v7(later);
    expect(lt(uuid_compare(v7, later), 0));  // version 7 sorts by time
}};

UTest names{"name-based UUIDs of RFC 9562", tag{"api"}, [] {
    const uuid_t* dns = uuid_get_template("dns");
    expect(fatal(dns != nullptr));
    expect(text(*dns) == "6ba7b810-9dad-11d1-80b4-00c04fd430c8");
    expect(uuid_get_template("nothing") == nullptr);

    uuid_t md5, sha1;
    uuid_generate_md5(md5, *dns, "python.org", 10);
    uuid_generate_sha1(sha1, *dns, "python.org", 10);
    expect(text(md5) == "6fa459ea-ee8a-3ca4-894e-db77e160355e");
    expect(text(sha1) == "886313e1-3b8a-5372-9b90-0c9aee199e5d");
    expect(eq(uuid_type(md5), macros::UUID_TYPE_DCE_MD5));
    expect(eq(uuid_type(sha1), macros::UUID_TYPE_DCE_SHA1));
}};
