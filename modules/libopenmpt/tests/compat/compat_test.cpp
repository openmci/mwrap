// compat.libopenmpt alone, through its headers.
#include <libopenmpt/libopenmpt.h>
#include <libopenmpt/libopenmpt.hpp>

#include <algorithm>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

std::vector<std::uint8_t> tiny_mod() {
    std::vector<std::uint8_t> out(1084 + 1024 + 64, 0);
    const std::string_view title = "mwrap";
    std::copy(title.begin(), title.end(), out.begin());
    std::uint8_t* sample = out.data() + 20;  // the first of 31 sample headers of 30 bytes
    sample[23] = 32;                         // length in words
    sample[25] = 64;                         // volume
    sample[29] = 32;                         // loop length in words
    out[950] = 1;                            // song length in orders
    out[951] = 127;
    const std::string_view magic{"M.K."};
    std::copy(magic.begin(), magic.end(), out.begin() + 1080);
    std::uint8_t* row = out.data() + 1084;  // pattern 0, row 0, channel 1: period 428, sample 1
    row[0] = 0x01;
    row[1] = 0xac;
    row[2] = 0x10;
    for (std::size_t i = 0; i < 64; ++i) out[1084 + 1024 + i] = i < 32 ? 100 : 156;
    return out;
}

}  // namespace

UTest headers{"a module through the headers", tag{"compat"}, [] {
    const std::vector<std::uint8_t> data = tiny_mod();
    openmpt::module mod(data);
    expect(eq(mod.get_num_channels(), 4));
    openmpt_module* c = openmpt_module_create_from_memory2(data.data(), data.size(), nullptr, nullptr, nullptr, nullptr,
                                                           nullptr, nullptr, nullptr);
    expect(fatal(c != nullptr));
    expect(eq(openmpt_module_get_num_patterns(c), 1));
    openmpt_module_destroy(c);
}};
