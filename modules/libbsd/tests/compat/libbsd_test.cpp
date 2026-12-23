#include <bsd/libutil.h>
#include <bsd/md5.h>
#include <bsd/stdlib.h>
#include <bsd/string.h>
#include <cstdint>
#include <sha2.h>  // libmd's own
#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"libbsd and libmd link and work", tag{"compat"}, [] {
    setprogname("probe");
    expect(eq(std::string_view{getprogname()}, "probe"));
    char human[7];
    expect(humanize_number(human, sizeof human, 2048, "B", HN_AUTOSCALE, HN_DECIMAL) > 0);
    expect(eq(std::string_view{human}, "2.0 KB"));
    char hex[MD5_DIGEST_STRING_LENGTH];
    MD5Data(reinterpret_cast<const std::uint8_t*>(""), 0, hex);
    expect(eq(std::string_view{hex}, "d41d8cd98f00b204e9800998ecf8427e"));
    char sha[SHA256_DIGEST_STRING_LENGTH];
    SHA256Data(reinterpret_cast<const std::uint8_t*>("abc"), 3, sha);
    expect(eq(std::string_view{sha}, "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}};
