// The header and the module in one translation unit: the same entities.
#include <open62541.h>

import mcpplibs.mwrap.open62541;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest open62541_header_mix{"a variant made through the header and read through the module", tag{"header mix"}, [] {
    UA_Int32 number = 41;
    UA_Variant value;
    UA_Variant_setScalar(&value, &number, &UA_TYPES[UA_TYPES_INT32]);
    expect(UA_Variant_isScalar(&value));
    expect(::UA_Variant_hasScalarType(&value, &UA_TYPES[UA_TYPES_INT32]));
    expect(eq(*static_cast<UA_Int32*>(value.data) + 1, 42));
}};
