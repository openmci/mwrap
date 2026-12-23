// The raw header and the module in one unit: the same types, and invalid_handle is one object.
#include <mio/mmap.hpp>
#include <type_traits>

import mcpplibs.mwrap.mio;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_mix{"a unit may include mio and import the module", tag{"header mix"}, [] {
    static_assert(std::is_same_v<mio::mmap_source, mio::basic_mmap<mio::access_mode::read, char>>);
    mio::mmap_source empty;
    expect(!empty.is_open());
    expect(empty.file_handle() == mio::invalid_handle);
    expect(empty.empty());
}};
