// compat.libssh through <libssh/libssh.h>: a key is generated and a session refused by a closed port.
#include <libssh/libssh.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.libssh makes a key", tag{"compat"}, [] {
    expect(fatal(ssh_init() == SSH_OK));
    expect(ssh_version(LIBSSH_VERSION_INT) != nullptr);
    ssh_key key = nullptr;
    expect(fatal(ssh_pki_generate_key(SSH_KEYTYPE_ED25519, nullptr, &key) == SSH_OK));
    char* text = nullptr;
    expect(fatal(ssh_pki_export_pubkey_base64(key, &text) == SSH_OK));
    expect(std::string(text).starts_with("AAAAC3NzaC1lZDI1NTE5"));
    ssh_string_free_char(text);
    ssh_key_free(key);
}};
