// compat.openldap through its own headers: a URL parsed, a filter encoded to BER and decoded, the library's info.
#include <lber.h>
#include <ldap.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest openldap_headers{"a URL, a BER sequence and the vendor information", tag{"compat.openldap"}, [] {
    LDAPURLDesc* url = nullptr;
    expect(fatal(ldap_url_parse("ldap://directory.example:3890/dc=example,dc=org?cn,mail?sub?(uid=a*)", &url) == 0));
    expect(eq(std::string(url->lud_host), std::string("directory.example")));
    expect(eq(url->lud_port, 3890));
    expect(eq(std::string(url->lud_dn), std::string("dc=example,dc=org")));
    expect(url->lud_scope == LDAP_SCOPE_SUBTREE);
    ldap_free_urldesc(url);

    BerElement* ber = ber_alloc_t(LBER_USE_DER);
    expect(ber_printf(ber, "{is}", 42, "mwrap") != -1);
    berval* flat = nullptr;
    expect(fatal(ber_flatten(ber, &flat) == 0));
    ber_free(ber, 1);
    ber = ber_init(flat);
    ber_int_t number = 0;
    char* text = nullptr;
    expect(ber_scanf(ber, "{ia}", &number, &text) != LBER_ERROR);
    expect(eq(number, 42));
    expect(eq(std::string(text), std::string("mwrap")));
    ber_memfree(text);
    ber_free(ber, 1);
    ber_bvfree(flat);

    LDAPAPIInfo info{};
    info.ldapai_info_version = LDAP_API_INFO_VERSION;
    expect(ldap_get_option(nullptr, LDAP_OPT_API_INFO, &info) == LDAP_OPT_SUCCESS);
    expect(eq(info.ldapai_vendor_version, 20616));
    ldap_memfree(info.ldapai_vendor_name);
    ber_memvfree(reinterpret_cast<void**>(info.ldapai_extensions));

    int tls = 0;
    expect(ldap_get_option(nullptr, LDAP_OPT_X_TLS_REQUIRE_CERT, &tls) == LDAP_OPT_SUCCESS);
    expect(eq(tls, LDAP_OPT_X_TLS_DEMAND));
}};
