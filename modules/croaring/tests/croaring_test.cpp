// The C interface through the module: set algebra, the portable format, iterators, 64-bit bitmaps and bitsets.
#include <cstddef>
#include <cstdint>
#include <vector>

import mcpplibs.mwrap.croaring;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace croaring = mcpplibs::mwrap::croaring;
namespace macros = mcpplibs::mwrap::croaring::macros;

static_assert(ROARING_VERSION_MAJOR == 5 && ROARING_VERSION_MINOR == 7 && ROARING_VERSION_REVISION == 1);
static_assert(macros::ROARING_FLAG_COW == 1 && macros::ROARING_FLAG_FROZEN == 2);

UTest set_algebra{"union, intersection, difference and ranks", tag{"api"}, [] {
    roaring_bitmap_t* a = roaring_bitmap_create();
    roaring_bitmap_add_range(a, 0, 100000);  // [0, 100000)
    roaring_bitmap_t* b = macros::roaring_bitmap_from(5, 99999, 100000, 4000000000u);
    expect(fatal(a != nullptr && b != nullptr));
    expect(eq(roaring_bitmap_get_cardinality(a), 100000u));
    expect(eq(roaring_bitmap_get_cardinality(b), 4u));
    expect(roaring_bitmap_contains(b, 4000000000u));
    expect(!roaring_bitmap_contains(b, 6u));
    expect(eq(roaring_bitmap_and_cardinality(a, b), 2u));
    expect(eq(roaring_bitmap_or_cardinality(a, b), 100002u));
    expect(eq(roaring_bitmap_andnot_cardinality(a, b), 99998u));
    expect(eq(roaring_bitmap_rank(a, 41), 42u));
    std::uint32_t element = 0;
    expect(roaring_bitmap_select(a, 500, &element));
    expect(eq(element, 500u));
    expect(roaring_bitmap_run_optimize(a));
    expect(lt(roaring_bitmap_portable_size_in_bytes(a), std::size_t{64}));
    roaring_bitmap_free(a);
    roaring_bitmap_free(b);
}};

UTest portable_format{"the portable serialization of {1, 2, 3} is the specified bytes", tag{"format"}, [] {
    roaring_bitmap_t* r = macros::roaring_bitmap_from(1, 2, 3);
    // The format specification: cookie 12346, one container, key 0 with cardinality 3, its offset, the values.
    const std::vector<std::uint8_t> expected{0x3A, 0x30, 0, 0, 1, 0, 0, 0, 0, 0, 2, 0,
                                             16,   0,    0, 0, 1, 0, 2, 0, 3, 0};
    std::vector<char> bytes(roaring_bitmap_portable_size_in_bytes(r));
    expect(fatal(eq(bytes.size(), expected.size())));
    expect(eq(roaring_bitmap_portable_serialize(r, bytes.data()), expected.size()));
    expect(std::vector<std::uint8_t>(bytes.begin(), bytes.end()) == expected);
    roaring_bitmap_t* back = roaring_bitmap_portable_deserialize_safe(bytes.data(), bytes.size());
    expect(fatal(back != nullptr));
    expect(roaring_bitmap_equals(r, back));
    expect(roaring_bitmap_portable_deserialize_safe(bytes.data(), 7) == nullptr);
    roaring_bitmap_free(back);
    roaring_bitmap_free(r);
}};

UTest iterators{"an iterator walks the values, the adapted old names too", tag{"api"}, [] {
    roaring_bitmap_t* r = macros::roaring_bitmap_from(7, 70000, 140000);
    std::vector<std::uint32_t> seen;
    roaring_uint32_iterator_t* it = roaring_iterator_create(r);
    for (; it->has_value; roaring_uint32_iterator_advance(it)) seen.push_back(it->current_value);
    roaring_uint32_iterator_free(it);
    expect(seen == std::vector<std::uint32_t>{7, 70000, 140000});

    roaring_uint32_iterator_t old;
    croaring::roaring_init_iterator_last(r, &old);
    expect(eq(old.current_value, 140000u));
    expect(croaring::roaring_previous_uint32_iterator(&old));
    expect(eq(old.current_value, 70000u));
    expect(croaring::roaring_move_uint32_iterator_equalorlarger(&old, 100000));
    expect(eq(old.current_value, 140000u));
    roaring_bitmap_free(r);
}};

UTest wide{"a 64-bit bitmap holds values above 32 bits and shifts them", tag{"api"}, [] {
    const std::uint64_t big = std::uint64_t{1} << 40;
    roaring64_bitmap_t* r = macros::roaring64_bitmap_from(1, big, big + 1);
    expect(eq(roaring64_bitmap_get_cardinality(r), 3u));
    expect(eq(roaring64_bitmap_maximum(r), big + 1));
    roaring64_bitmap_t* up = croaring::roaring64_bitmap_add_offset(r, 10);
    expect(roaring64_bitmap_contains(up, big + 11));
    roaring64_bitmap_t* down = croaring::roaring64_bitmap_sub_offset(up, 10);
    expect(roaring64_bitmap_equals(down, r));
    roaring64_iterator_t* it = roaring64_iterator_create(r);
    expect(roaring64_iterator_has_value(it));
    expect(eq(roaring64_iterator_value(it), 1u));
    roaring64_iterator_free(it);
    roaring64_bitmap_free(down);
    roaring64_bitmap_free(up);
    roaring64_bitmap_free(r);
}};

UTest plain_bitset{"the plain bitset and the conversion to it", tag{"api"}, [] {
    bitset_t* bits = bitset_create();
    bitset_set(bits, 3);
    bitset_set(bits, 1000);
    expect(bitset_get(bits, 1000));
    expect(!bitset_get(bits, 999));
    expect(eq(bitset_count(bits), 2u));
    roaring_bitmap_t* r = macros::roaring_bitmap_from(64, 65, 5000);
    bitset_t* converted = bitset_create();
    expect(roaring_bitmap_to_bitset(r, converted));
    expect(eq(bitset_count(converted), 3u));
    expect(bitset_get(converted, 5000) && !bitset_get(converted, 3));
    expect(eq(bitset_maximum(converted), 5000u));
    bitset_free(converted);
    roaring_bitmap_free(r);
    bitset_free(bits);
}};
