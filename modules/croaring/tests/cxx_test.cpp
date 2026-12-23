// The C++ classes through the module.
#include <cstdint>
#include <vector>

import mcpplibs.mwrap.croaring;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest classes{"roaring::Roaring: operators, iteration and serialization", tag{"cxx"}, [] {
    roaring::Roaring a{1, 2, 3, 500000};
    roaring::Roaring b;
    b.addRange(2, 5);
    expect(eq((a & b).cardinality(), 2u));
    expect(eq((a | b).cardinality(), 5u));
    expect((a - b) == (roaring::Roaring{1, 500000}));
    std::vector<std::uint32_t> values;
    for (const std::uint32_t value : a) values.push_back(value);
    expect(values == std::vector<std::uint32_t>{1, 2, 3, 500000});
    std::vector<char> bytes(a.getSizeInBytes());
    a.write(bytes.data());
    expect(roaring::Roaring::readSafe(bytes.data(), bytes.size()) == a);
    roaring::BulkContext context;
    a.addBulk(context, 4);
    expect(a.containsBulk(context, 4));
}};

UTest classes64{"Roaring64 and Roaring64Map hold 64-bit values", tag{"cxx"}, [] {
    const std::uint64_t big = std::uint64_t{1} << 50;
    roaring::Roaring64Map map;
    map.add(big);
    map.add(std::uint64_t{9});
    expect(eq(map.cardinality(), 2u));
    expect(map.contains(big));
    std::uint64_t last = 0;
    for (const std::uint64_t value : map) last = value;
    expect(eq(last, big));

    roaring::Roaring64 wide;
    wide.add(big);
    wide.add(big + 1);
    expect(eq(wide.cardinality(), 2u));
    expect(eq(wide.minimum(), big));
    std::vector<std::uint64_t> seen;
    for (const std::uint64_t value : wide) seen.push_back(value);
    expect(seen == std::vector<std::uint64_t>{big, big + 1});
}};
