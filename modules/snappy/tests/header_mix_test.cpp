// The headers and the module in one translation unit name the same entities.
#include <snappy-c.h>
#include <snappy.h>

#include <string>

import mcpplibs.mwrap.snappy;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

static_assert(mcpplibs::mwrap::snappy::kBlockSize == snappy::kBlockSize);
static_assert(mcpplibs::mwrap::snappy::kMaxHashTableSize == snappy::kMaxHashTableSize);

UTest snappy_header_mix{"one interface compresses, the other restores", tag{"header mix"}, [] {
    std::string packed;
    snappy::Compress("mixed mixed mixed", 17, &packed);
    char back[17];
    std::size_t length = sizeof back;
    expect(snappy_uncompress(packed.data(), packed.size(), back, &length) == SNAPPY_OK);
    expect(eq(std::string(back, length), std::string{"mixed mixed mixed"}));
}};
