// <mwrap/open62541/macros.hpp> — the macros of <open62541.h> that stay macros: they paste a name, expand to a list
// of arguments, or declare something. Include it beside `import mcpplibs.mwrap.open62541;` and bring the macros
// namespace in (`using namespace mcpplibs::mwrap::open62541::macros;`), which has the UA_NS0ID_ constants.
#pragma once

// The NodeId of a node of namespace zero by the name of its identifier: UA_NS0ID(SERVER_SERVERSTATUS_STATE).
#define UA_NS0ID(ID) UA_NODEID_NUMERIC(0, UA_NS0ID_##ID)
#define UA_NS0EXID(ID) UA_EXPANDEDNODEID_NUMERIC(0, UA_NS0ID_##ID)

// The arguments of UA_PRINTF_STRING_FORMAT and UA_PRINTF_GUID_FORMAT.
#define UA_PRINTF_STRING_DATA(STRING) (int)(STRING).length, (STRING).data
#define UA_PRINTF_GUID_DATA(GUID) (GUID).data1, (GUID).data2, (GUID).data3, \
        (GUID).data4[0], (GUID).data4[1], (GUID).data4[2], (GUID).data4[3], \
        (GUID).data4[4], (GUID).data4[5], (GUID).data4[6], (GUID).data4[7]

#define UA_STACKARRAY(TYPE, NAME, SIZE) TYPE NAME[SIZE]
#define UA_STATIC_ASSERT(cond, msg) static_assert(cond, #msg)
