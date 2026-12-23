// The macros header (which includes ETL headers) and the module in one unit.
#include <etl/vector.h>
#include <mwrap/etl/macros.hpp>

import mcpplibs.mwrap.etl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"the kept macros work beside the module", tag{"header mix"}, [] {
    etl::vector<int, 4> values{1, 2};
    expect(eq(values.size(), 2u));
    int raw[3] = {};
    static_assert(ETL_ARRAY_SIZE(raw) == 3);
    static_assert(sizeof(ETL_STRINGIFY(word)) == 5);
    ETL_ASSERT(values.size() == 2, ETL_ERROR_GENERIC("unexpected size"));
}};
