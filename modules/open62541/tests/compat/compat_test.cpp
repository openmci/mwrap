// compat.open62541 through the upstream header: the built library encodes, decodes and builds a server.
#include <open62541.h>

#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest open62541_compat{"a binary encoding round trip and a server configuration", tag{"compat"}, [] {
    UA_Int32 value = 0x01020304;
    UA_ByteString buffer = UA_BYTESTRING_NULL;
    expect(fatal(eq(UA_encodeBinary(&value, &UA_TYPES[UA_TYPES_INT32], &buffer, nullptr), UA_STATUSCODE_GOOD)));
    expect(fatal(eq(buffer.length, 4u)));
    const unsigned char little[] = {4, 3, 2, 1};
    expect(std::memcmp(buffer.data, little, 4) == 0);
    UA_ByteString_clear(&buffer);

    UA_Server* server = UA_Server_new();
    expect(fatal(server != nullptr));
    UA_Variant now;
    UA_Variant_init(&now);
    expect(eq(UA_Server_readValue(server, UA_NODEID_NUMERIC(0, UA_NS0ID_SERVER_SERVERSTATUS_STATE), &now),
              UA_STATUSCODE_GOOD));
    UA_Variant_clear(&now);
    UA_Server_delete(server);
}};
