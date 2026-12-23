// The adaptation of what <jv.h> defines with internal linkage.
module;
#include <jv.h>

module mcpplibs.mwrap.jq;

namespace mcpplibs::mwrap::jq {

int jv_is_valid(::jv x) { return ::jv_is_valid(x); }

}  // namespace mcpplibs::mwrap::jq
