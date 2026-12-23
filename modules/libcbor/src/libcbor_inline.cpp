// The static inline functions of <cbor/common.h>, each calling upstream's body.
module;
#include <cbor.h>

module mcpplibs.mwrap.libcbor;

namespace mcpplibs::mwrap::libcbor {

cbor_item_t* cbor_incref(cbor_item_t* item) {
    return ::cbor_incref(item);
}

void cbor_decref(cbor_item_t** item_ref) {
    ::cbor_decref(item_ref);
}

}  // namespace mcpplibs::mwrap::libcbor
