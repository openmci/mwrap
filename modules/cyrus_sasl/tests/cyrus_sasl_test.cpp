// Cyrus SASL through the module: a client and a server in one process authenticate by the built-in mechanisms, the
// password given by an auxprop plugin of the test; base64 and the version.

#include <cstddef>
#include <cstring>
#include <string>
#include <vector>

import mcpplibs.mwrap.cyrus_sasl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::cyrus_sasl::macros;
namespace macros = mcpplibs::mwrap::cyrus_sasl::macros;

static_assert(macros::SASL_VERSION_MAJOR == 2 && macros::SASL_VERSION_STEP == 28);

namespace {
constexpr const char* user = "mwrap";
constexpr const char* word = "a passphrase";

int get_option(void* context, const char*, const char* option, const char** result, unsigned* length) {
    const auto* mechanism = static_cast<const char*>(context);
    const char* value = nullptr;
    if (std::strcmp(option, "mech_list") == 0) value = mechanism;
    else if (std::strcmp(option, "auxprop_plugin") == 0) value = "mwrap";
    else if (std::strcmp(option, "pwcheck_method") == 0) value = "auxprop";
    if (!value) return SASL_FAIL;
    *result = value;
    if (length) *length = static_cast<unsigned>(std::strlen(value));
    return SASL_OK;
}

int get_name(void*, int, const char** result, unsigned* length) {
    *result = user;
    if (length) *length = static_cast<unsigned>(std::strlen(user));
    return SASL_OK;
}

int get_secret(sasl_conn_t*, void* context, int, sasl_secret_t** secret) {
    const std::string& text = *static_cast<const std::string*>(context);
    static std::vector<std::max_align_t> storage(64);  // the secret stays the application's
    auto* out = reinterpret_cast<sasl_secret_t*>(storage.data());
    out->len = static_cast<unsigned long>(text.size());
    std::memcpy(out->data, text.c_str(), text.size() + 1);
    *secret = out;
    return SASL_OK;
}

template <class F>
sasl_callback_t callback(unsigned long id, F function, const void* context) {
    return {id, reinterpret_cast<sasl_callback_ft>(function), const_cast<void*>(context)};
}

void look_up(void*, sasl_server_params_t* params, unsigned flags, const char* name, unsigned length) {
    if (std::string(name, length).find(user) == std::string::npos) return;
    for (const propval* wanted = params->utils->prop_get(params->propctx); wanted && wanted->name; ++wanted) {
        const bool of_authentication = wanted->name[0] == '*';
        if ((flags & SASL_AUXPROP_AUTHZID) && of_authentication) continue;
        if (std::strcmp(wanted->name + of_authentication, SASL_AUX_PASSWORD_PROP) == 0)
            params->utils->prop_set(params->propctx, wanted->name, word, 0);
    }
}

int look_up_and_report(void* context, sasl_server_params_t* params, unsigned flags, const char* name, unsigned length) {
    look_up(context, params, flags, name, length);
    return SASL_OK;
}

sasl_auxprop_plug_t store{0, 0, nullptr, nullptr, look_up_and_report, const_cast<char*>("mwrap"), nullptr};

int start_store(const sasl_utils_t*, int, int* version, sasl_auxprop_plug_t** plugin, const char*) {
    *version = SASL_AUXPROP_PLUG_VERSION;
    *plugin = &store;
    return SASL_OK;
}

struct outcome {
    int result = SASL_FAIL;
    std::string name;
    std::string detail;
};

// Authenticates `user` with `secret` by `mechanism`; the server's answer and the name it saw.
outcome authenticate(const char* mechanism, const std::string& secret) {
    const sasl_callback_t client_callbacks[] = {callback(SASL_CB_USER, get_name, nullptr),
                                                callback(SASL_CB_AUTHNAME, get_name, nullptr),
                                                callback(SASL_CB_PASS, get_secret, &secret),
                                                {SASL_CB_LIST_END, nullptr, nullptr}};
    const sasl_callback_t server_callbacks[] = {callback(SASL_CB_GETOPT, get_option, mechanism),
                                                {SASL_CB_LIST_END, nullptr, nullptr}};
    outcome out;
    sasl_conn_t* client = nullptr;
    sasl_conn_t* server = nullptr;
    if (sasl_client_new("test", "localhost", nullptr, nullptr, client_callbacks, 0, &client) == SASL_OK &&
        sasl_server_new("test", "localhost", nullptr, nullptr, nullptr, server_callbacks, 0, &server) == SASL_OK) {
        const char* message = nullptr;
        const char* reply = nullptr;
        const char* chosen = nullptr;
        unsigned size = 0;
        unsigned reply_size = 0;
        int client_result = sasl_client_start(client, mechanism, nullptr, &message, &size, &chosen);
        if (client_result == SASL_OK || client_result == SASL_CONTINUE) {
            int result = sasl_server_start(server, chosen, message, size, &reply, &reply_size);
            for (int round = 0; result == SASL_CONTINUE && round < 8; ++round) {
                client_result = sasl_client_step(client, reply, reply_size, nullptr, &message, &size);
                if (client_result != SASL_OK && client_result != SASL_CONTINUE) break;
                result = sasl_server_step(server, message, size, &reply, &reply_size);
            }
            out.result = result;
        } else {
            out.result = client_result;
        }
        const void* name = nullptr;
        if (out.result == SASL_OK && sasl_getprop(server, SASL_USERNAME, &name) == SASL_OK)
            out.name = static_cast<const char*>(name);
        out.detail = std::string(sasl_errdetail(client)) + " / " + sasl_errdetail(server);
    }
    sasl_dispose(&client);
    sasl_dispose(&server);
    return out;
}

bool start(const sasl_callback_t* callbacks) {
    static const bool started = sasl_client_init(nullptr) == SASL_OK &&
                                sasl_server_init(callbacks, "mwrap-test") == SASL_OK &&
                                sasl_auxprop_add_plugin("mwrap", start_store) == SASL_OK;
    return started;
}
}  // namespace

UTest mechanisms{"PLAIN, CRAM-MD5 and DIGEST-MD5 authenticate, and refuse a wrong password",
                 tag{"cyrus_sasl"}, [] {
    static const sasl_callback_t none[] = {{SASL_CB_LIST_END, nullptr, nullptr}};
    expect(fatal(start(none)));
    for (const char* mechanism : {"PLAIN", "CRAM-MD5", "DIGEST-MD5"}) {
        const outcome good = authenticate(mechanism, word);
        expect(eq(good.result, SASL_OK)) << mechanism << good.detail;
        expect(eq(good.name.substr(0, 5), std::string("mwrap"))) << mechanism;
        const outcome bad = authenticate(mechanism, "not it");
        expect(bad.result != SASL_OK) << mechanism;
    }
}};

UTest utilities{"base64, the version and the error texts", tag{"cyrus_sasl"}, [] {
    char encoded[32]{};
    unsigned size = 0;
    expect(eq(sasl_encode64("mwrap", 5, encoded, sizeof encoded, &size), SASL_OK));
    expect(eq(std::string(encoded, size), std::string("bXdyYXA=")));
    const char* implementation = nullptr;
    int version = 0;
    sasl_version(&implementation, &version);
    expect(eq(version >> 24, 2));
    expect(std::string(sasl_errstring(SASL_BADAUTH, nullptr, nullptr)).size() > 0u);
}};
