// compat.ms-gsl alone, through its headers: the include directory the descriptor gives, extensionless headers.
#include <gsl/gsl>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest headers{"span, narrow and not_null from the headers", tag{"compat"}, [] {
    int values[] = {1, 2, 3};
    const gsl::span<int> view{values};
    expect(eq(view.size(), std::size_t{3}));
    expect(eq(gsl::narrow<char>(65), 'A'));
    const gsl::not_null<int*> first{&values[0]};
    expect(eq(*first, 1));
    expect(throws<gsl::narrowing_error>([] { (void)gsl::narrow<unsigned char>(256); }));
}};
