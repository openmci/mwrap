// cyrus_sasl-sasldb: a password stored in a sasldb file (compat.lmdb) is what PLAIN and CRAM-MD5 check against.

#include <cstddef>
#include <cstring>
#include <string>
#include <vector>

#include <cstdio>

import mcpplibs.mwrap.cyrus_sasl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::cyrus_sasl::macros;

namespace {
constexpr const char* file = "mwrap-sasldb2";

int get_option(void*, const char*, const char* option, const char** result, unsigned*) {
    const char* value = nullptr;
    if (std::strcmp(option, "sasldb_path") == 0) value = file;
    else if (std::strcmp(option, "auxprop_plugin") == 0) value = "sasldb";
    else if (std::strcmp(option, "pwcheck_method") == 0) value = "auxprop";
    if (!value) return SASL_FAIL;
    *result = value;
    return SASL_OK;
}
}  // namespace

UTest sasldb{"a password set in the database is checked", tag{"cyrus_sasl"}, [] {
    static const sasl_callback_t callbacks[] = {
        {SASL_CB_GETOPT, reinterpret_cast<sasl_callback_ft>(get_option), nullptr},
        {SASL_CB_LIST_END, nullptr, nullptr}};
    expect(fatal(eq(sasl_server_init(callbacks, "mwrap-test"), SASL_OK)));
    sasl_conn_t* server = nullptr;
    expect(fatal(eq(sasl_server_new("test", "localhost", nullptr, nullptr, nullptr, nullptr, 0, &server), SASL_OK)));
    expect(eq(sasl_setpass(server, "mwrap", "a passphrase", 12, nullptr, 0, SASL_SET_CREATE), SASL_OK))
        << sasl_errdetail(server);
    expect(eq(sasl_checkpass(server, "mwrap", 5, "a passphrase", 12), SASL_OK)) << sasl_errdetail(server);
    expect(sasl_checkpass(server, "mwrap", 5, "not it", 6) != SASL_OK);
    sasl_dispose(&server);
    sasl_server_done();
    ::remove(file);
    ::remove("mwrap-sasldb2-lock");
}};
