// OPC UA through the module: encodings, and a server and a client over the loopback interface, plain and encrypted.
#include <mwrap/open62541/macros.hpp>

#include <cstdarg>
#include <cstddef>
#include <cstdio>

import std;
import mcpplibs.mwrap.open62541;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
// The adapters of the header's static inline functions, and the macros.
using namespace mcpplibs::mwrap::open62541;
using namespace mcpplibs::mwrap::open62541::macros;

static_assert(UA_OPEN62541_VER_MAJOR == 1 && UA_OPEN62541_VER_MINOR == 5 && UA_OPEN62541_VER_PATCH == 11);
static_assert(UA_STATUSCODE_GOOD == 0);

namespace {

std::string text(const UA_String& value) { return std::string(reinterpret_cast<const char*>(value.data), value.length); }

// A server that runs on a thread of its own, on a port of the loopback interface; stopped and deleted at the end.
struct Server {
    UA_Server* server = nullptr;
    std::string url;
    std::jthread loop;

    // `configure` sets up the configuration for one port; the next port is tried while the port is taken.
    explicit Server(const std::function<void(UA_ServerConfig*, UA_UInt16)>& configure,
                    const std::function<void(UA_Server*)>& populate = {}) {
        const auto seed = static_cast<unsigned>(std::chrono::steady_clock::now().time_since_epoch().count());
        for (int attempt = 0; attempt < 8 && url.empty(); ++attempt) {
            const auto port = static_cast<UA_UInt16>(20000 + (seed + attempt * 997u) % 20000);
            UA_ServerConfig config{};
            configure(&config, port);
            server = UA_Server_newWithConfig(&config);
            if (server == nullptr) continue;
            if (populate) populate(server);
            if (UA_Server_run_startup(server) == UA_STATUSCODE_GOOD) {
                url = "opc.tcp://localhost:" + std::to_string(port);
            } else {
                UA_Server_delete(server);
                server = nullptr;
            }
        }
        if (server != nullptr)
            loop = std::jthread([this](std::stop_token stop) {
                while (!stop.stop_requested()) UA_Server_run_iterate(server, true);
            });
    }
    ~Server() {
        if (server == nullptr) return;
        loop.request_stop();
        loop.join();
        UA_Server_run_shutdown(server);
        UA_Server_delete(server);
    }
};

struct Client {
    UA_Client* client = UA_Client_new();
    ~Client() { UA_Client_delete(client); }
};

UA_StatusCode add(UA_Server*, const UA_NodeId*, void*, const UA_NodeId*, void*, const UA_NodeId*, void*, std::size_t,
                  const UA_Variant* input, std::size_t, UA_Variant* output) {
    const UA_Int32 sum = *static_cast<UA_Int32*>(input[0].data) + *static_cast<UA_Int32*>(input[1].data);
    return UA_Variant_setScalarCopy(output, &sum, &UA_TYPES[UA_TYPES_INT32]);
}

void add_nodes(UA_Server* server) {
    UA_VariableAttributes variable = UA_VariableAttributes_default;
    UA_Int32 answer = 42;
    UA_Variant_setScalar(&variable.value, &answer, &UA_TYPES[UA_TYPES_INT32]);
    variable.accessLevel = UA_ACCESSLEVELMASK_READ | UA_ACCESSLEVELMASK_WRITE;
    variable.dataType = UA_TYPES[UA_TYPES_INT32].typeId;
    char en[] = "en-US", name[] = "answer", adder[] = "add";
    variable.displayName = UA_LOCALIZEDTEXT(en, name);
    UA_Server_addVariableNode(server, UA_NODEID_STRING(1, name), UA_NS0ID(OBJECTSFOLDER), UA_NS0ID(ORGANIZES),
                              UA_QUALIFIEDNAME(1, name), UA_NS0ID(BASEDATAVARIABLETYPE), variable, nullptr, nullptr);

    UA_Argument arguments[3];
    for (auto& argument : arguments) {
        UA_Argument_init(&argument);
        argument.dataType = UA_TYPES[UA_TYPES_INT32].typeId;
        argument.valueRank = UA_VALUERANK_SCALAR;
        argument.name = UA_STRING_STATIC("x");
    }
    UA_MethodAttributes method = UA_MethodAttributes_default;
    method.displayName = UA_LOCALIZEDTEXT(en, adder);
    method.executable = true;
    method.userExecutable = true;
    UA_Server_addMethodNode(server, UA_NODEID_STRING(1, adder), UA_NS0ID(OBJECTSFOLDER), UA_NS0ID(HASCOMPONENT),
                            UA_QUALIFIEDNAME(1, adder), method, &add, 2, arguments, 1, &arguments[2], nullptr, nullptr);
}

void plain(UA_ServerConfig* config, UA_UInt16 port) {
    config->logging = UA_Log_Stdout_new(UA_LOGLEVEL_ERROR);
    UA_ServerConfig_setMinimal(config, port, nullptr);
}

void count_change(UA_Client*, UA_UInt32, void*, UA_UInt32, void* context, UA_DataValue* value) {
    if (value->hasValue && UA_Variant_hasScalarType(&value->value, &UA_TYPES[UA_TYPES_INT32]))
        static_cast<std::vector<UA_Int32>*>(context)->push_back(*static_cast<UA_Int32*>(value->value.data));
}

}  // namespace

UTest open62541_encodings{"binary and JSON encodings round trip", tag{"api"}, [] {
    UA_ReadValueId item;
    UA_ReadValueId_init(&item);
    item.nodeId = UA_NS0ID(SERVER_SERVERSTATUS);
    item.attributeId = UA_ATTRIBUTEID_VALUE;
    UA_ByteString bytes = UA_BYTESTRING_NULL;
    expect(fatal(eq(UA_encodeBinary(&item, &UA_TYPES[UA_TYPES_READVALUEID], &bytes, nullptr), UA_STATUSCODE_GOOD)));
    UA_ReadValueId back;
    expect(eq(UA_decodeBinary(&bytes, &back, &UA_TYPES[UA_TYPES_READVALUEID], nullptr), UA_STATUSCODE_GOOD));
    expect(UA_NodeId_equal(&back.nodeId, &item.nodeId));
    expect(eq(back.attributeId, UA_UInt32{UA_ATTRIBUTEID_VALUE}));
    UA_ReadValueId_clear(&back);
    UA_ByteString_clear(&bytes);

    UA_Double number = 1.5;
    UA_ByteString json = UA_BYTESTRING_NULL;
    expect(fatal(eq(UA_encodeJson(&number, &UA_TYPES[UA_TYPES_DOUBLE], &json, nullptr), UA_STATUSCODE_GOOD)));
    expect(eq(text(json), std::string{"1.5"}));
    UA_Double decoded = 0;
    expect(eq(UA_decodeJson(&json, &decoded, &UA_TYPES[UA_TYPES_DOUBLE], nullptr), UA_STATUSCODE_GOOD));
    expect(eq(decoded, 1.5));
    UA_ByteString_clear(&json);

    expect(std::string_view{UA_StatusCode_name(UA_STATUSCODE_BADNODEIDUNKNOWN)} == "BadNodeIdUnknown");
    expect(UA_StatusCode_isBad(UA_STATUSCODE_BADNODEIDUNKNOWN));
}};

UTest open62541_helpers{"the header's static inline helpers", tag{"api"}, [] {
    UA_ReferenceTypeSet set = UA_REFTYPESET(3);
    UA_ReferenceTypeSet_add(&set, 40);
    expect(UA_ReferenceTypeSet_contains(&set, 3) && UA_ReferenceTypeSet_contains(&set, 40));
    expect(!UA_ReferenceTypeSet_contains(&set, 4));
    UA_Int32 number = 1;
    UA_Int32_init(&number);
    expect(eq(number, 0));
    std::string line;
    UA_Logger logger{};
    logger.context = &line;
    logger.log = [](void* context, UA_LogLevel level, UA_LogCategory, const char* format, std::va_list args) {
        char text[64];
        std::vsnprintf(text, sizeof text, format, args);
        *static_cast<std::string*>(context) = std::to_string(static_cast<int>(level)) + " " + text;
    };
    UA_LOG_WARNING(&logger, UA_LOGCATEGORY_USERLAND, "%d items", 5);
    expect(eq(line, std::to_string(static_cast<int>(UA_LOGLEVEL_WARNING)) + " 5 items"));
}};

UTest open62541_loopback{"a client reads, writes, calls a method and is told of changes", tag{"net"}, [] {
    Server server{plain, add_nodes};
    expect(fatal(server.server != nullptr)) << "no port could be opened";
    Client client;
    UA_ClientConfig* config = UA_Client_getConfig(client.client);
    UA_ClientConfig_setDefault(config);
    config->logging->context = reinterpret_cast<void*>(static_cast<std::uintptr_t>(UA_LOGLEVEL_ERROR));
    expect(fatal(eq(UA_Client_connect(client.client, server.url.c_str()), UA_STATUSCODE_GOOD)));

    char name[] = "answer", adder[] = "add";
    const UA_NodeId node = UA_NODEID_STRING(1, name);
    UA_Variant value;
    UA_Variant_init(&value);
    expect(fatal(eq(UA_Client_readValueAttribute(client.client, node, &value), UA_STATUSCODE_GOOD)));
    expect(fatal(UA_Variant_hasScalarType(&value, &UA_TYPES[UA_TYPES_INT32])));
    expect(eq(*static_cast<UA_Int32*>(value.data), 42));
    UA_Variant_clear(&value);

    std::vector<UA_Int32> changes;
    const UA_CreateSubscriptionRequest request = UA_CreateSubscriptionRequest_default();
    UA_CreateSubscriptionResponse subscription =
        UA_Client_Subscriptions_create(client.client, request, nullptr, nullptr, nullptr);
    expect(fatal(eq(subscription.responseHeader.serviceResult, UA_STATUSCODE_GOOD)));
    const UA_MonitoredItemCreateRequest monitor = UA_MonitoredItemCreateRequest_default(node);
    UA_MonitoredItemCreateResult monitored = UA_Client_MonitoredItems_createDataChange(
        client.client, subscription.subscriptionId, UA_TIMESTAMPSTORETURN_BOTH, monitor, &changes, &count_change, nullptr);
    expect(fatal(eq(monitored.statusCode, UA_STATUSCODE_GOOD)));

    UA_Int32 seven = 7;
    UA_Variant next;
    UA_Variant_setScalar(&next, &seven, &UA_TYPES[UA_TYPES_INT32]);
    expect(eq(UA_Client_writeValueAttribute(client.client, node, &next), UA_STATUSCODE_GOOD));
    const auto deadline = std::chrono::steady_clock::now() + std::chrono::seconds(10);
    while ((changes.empty() || changes.back() != 7) && std::chrono::steady_clock::now() < deadline)
        UA_Client_run_iterate(client.client, 100);
    expect(fatal(!changes.empty()));
    expect(eq(changes.back(), 7));

    UA_Int32 a = 20, b = 22;
    UA_Variant input[2];
    UA_Variant_setScalar(&input[0], &a, &UA_TYPES[UA_TYPES_INT32]);
    UA_Variant_setScalar(&input[1], &b, &UA_TYPES[UA_TYPES_INT32]);
    std::size_t count = 0;
    UA_Variant* output = nullptr;
    expect(fatal(eq(UA_Client_call(client.client, UA_NS0ID(OBJECTSFOLDER), UA_NODEID_STRING(1, adder), 2, input, &count,
                                   &output),
                    UA_STATUSCODE_GOOD)));
    expect(fatal(eq(count, std::size_t{1})));
    expect(eq(*static_cast<UA_Int32*>(output[0].data), 42));
    UA_Array_delete(output, count, &UA_TYPES[UA_TYPES_VARIANT]);

    char missing[] = "missing";
    expect(eq(UA_Client_readValueAttribute(client.client, UA_NODEID_STRING(1, missing), &value),
              UA_STATUSCODE_BADNODEIDUNKNOWN));
    UA_Client_disconnect(client.client);
}};

UTest open62541_encrypted{"certificates made with Mbed TLS carry a signed and encrypted session", tag{"crypto"}, [] {
    UA_String subject[] = {UA_STRING_STATIC("C=DE"), UA_STRING_STATIC("O=test"), UA_STRING_STATIC("CN=test@localhost")};
    UA_String server_names[] = {UA_STRING_STATIC("DNS:localhost"), UA_STRING_STATIC("URI:urn:open62541.server.application")};
    UA_String client_names[] = {UA_STRING_STATIC("DNS:localhost"), UA_STRING_STATIC("URI:urn:open62541.client.application")};
    UA_ByteString server_key = UA_BYTESTRING_NULL, server_certificate = UA_BYTESTRING_NULL;
    UA_ByteString client_key = UA_BYTESTRING_NULL, client_certificate = UA_BYTESTRING_NULL;
    expect(fatal(eq(UA_CreateCertificate(UA_Log_Stdout, subject, 3, server_names, 2, UA_CERTIFICATEFORMAT_DER, nullptr,
                                         &server_key, &server_certificate),
                    UA_STATUSCODE_GOOD)));
    expect(fatal(eq(UA_CreateCertificate(UA_Log_Stdout, subject, 3, client_names, 2, UA_CERTIFICATEFORMAT_DER, nullptr,
                                         &client_key, &client_certificate),
                    UA_STATUSCODE_GOOD)));
    {
        Server server{[&](UA_ServerConfig* config, UA_UInt16 port) {
                          config->logging = UA_Log_Stdout_new(UA_LOGLEVEL_ERROR);
                          UA_ServerConfig_setDefaultWithSecurityPolicies(config, port, &server_certificate, &server_key,
                                                                         nullptr, 0, nullptr, 0, nullptr, 0);
                          UA_CertificateGroup_AcceptAll(&config->secureChannelPKI);
                          UA_CertificateGroup_AcceptAll(&config->sessionPKI);
                          // The URI of the application is the one its certificate names.
                          UA_String_clear(&config->applicationDescription.applicationUri);
                          config->applicationDescription.applicationUri =
                              UA_STRING_ALLOC("urn:open62541.server.application");
                      },
                      add_nodes};
        expect(fatal(server.server != nullptr)) << "no port could be opened";
        Client client;
        UA_ClientConfig* config = UA_Client_getConfig(client.client);
        expect(fatal(eq(UA_ClientConfig_setDefaultEncryption(config, client_certificate, client_key, nullptr, 0, nullptr, 0),
                        UA_STATUSCODE_GOOD)));
        UA_CertificateGroup_AcceptAll(&config->certificateVerification);
        UA_String_clear(&config->clientDescription.applicationUri);
        config->clientDescription.applicationUri = UA_STRING_ALLOC("urn:open62541.client.application");
        config->securityMode = UA_MESSAGESECURITYMODE_SIGNANDENCRYPT;
        config->securityPolicyUri = UA_STRING_ALLOC("http://opcfoundation.org/UA/SecurityPolicy#Basic256Sha256");
        expect(fatal(eq(UA_Client_connect(client.client, server.url.c_str()), UA_STATUSCODE_GOOD)));
        char name[] = "answer";
        UA_Variant value;
        UA_Variant_init(&value);
        expect(eq(UA_Client_readValueAttribute(client.client, UA_NODEID_STRING(1, name), &value), UA_STATUSCODE_GOOD));
        expect(value.data != nullptr && *static_cast<UA_Int32*>(value.data) == 42);
        UA_Variant_clear(&value);
        UA_Client_disconnect(client.client);
    }
    UA_ByteString_clear(&server_key);
    UA_ByteString_clear(&server_certificate);
    UA_ByteString_clear(&client_key);
    UA_ByteString_clear(&client_certificate);
}};
