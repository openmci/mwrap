// mcpplibs.mwrap.croaring.cxx — the C++ classes of <roaring/roaring.hh>, <roaring/roaring64.hh> and
// <roaring/roaring64map.hh>, under their upstream names in namespace roaring.
module;
// CRoaring's portability.h includes the SIMD intrinsics inside extern "C"; GCC rejects that beside a module that has
// them with C++ linkage (glaze, simdjson). The units need none of them: the kernels are in the library, which is
// compiled without these definitions, and a unit that includes the headers itself sees them as before.
#define ROARING_DISABLE_X64 1
#define DISABLENEON 1
#include <roaring/roaring.hh>
#include <roaring/roaring64.hh>
#include <roaring/roaring64map.hh>

export module mcpplibs.mwrap.croaring.cxx;

export namespace roaring {
using ::roaring::BulkContext;
using ::roaring::Roaring;
using ::roaring::Roaring64;
using ::roaring::Roaring64ConstIterator;
using ::roaring::Roaring64Map;
using ::roaring::Roaring64MapSetBitBiDirectionalIterator;
using ::roaring::RoaringSetBitBiDirectionalIterator;
}  // namespace roaring
