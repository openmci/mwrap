// compat.snappy through its headers: the library is linked and called.
#include <snappy-c.h>
#include <snappy.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest snappy_compat_linked{"the library is linked", tag{"compat"}, [] {
    const std::string input(1000, 'x');
    std::string packed, back;
    snappy::Compress(input.data(), input.size(), &packed);
    expect(lt(packed.size(), 100u));
    expect(fatal(snappy::Uncompress(packed.data(), packed.size(), &back)));
    expect(back == input);
    expect(eq(snappy_max_compressed_length(100), snappy::MaxCompressedLength(100)));
    expect(eq(SNAPPY_VERSION, 0x010301));
}};
