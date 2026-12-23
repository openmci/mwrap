// The adaptation of the `static inline` function of <coap3/coap_uri.h>.
module;
#include <assert.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <coap3/coap.h>

module mcpplibs.mwrap.libcoap;

namespace mcpplibs::mwrap::libcoap {

int coap_uri_scheme_is_secure(const ::coap_uri_t* uri) { return ::coap_uri_scheme_is_secure(uri); }

}  // namespace mcpplibs::mwrap::libcoap
