// The constants and function-like macros of mcpplibs.mwrap.openldap.macros.
#include <string_view>

import mcpplibs.mwrap.openldap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::openldap::macros;

static_assert(LDAP_VENDOR_VERSION == 20616 && LDAP_VERSION3 == 3);
static_assert(LDAP_NAME_ERROR(LDAP_NO_SUCH_OBJECT) && !LDAP_NAME_ERROR(LDAP_SUCCESS));
static_assert(LDAP_API_ERROR(LDAP_SERVER_DOWN) && LDAP_ATTR_ERROR(LDAP_NO_SUCH_ATTRIBUTE));
static_assert(LDAP_OPT_X_TLS_PROTOCOL(3, 4) == LDAP_OPT_X_TLS_PROTOCOL_TLS1_3);
static_assert(LDIF_BASE64_LEN(12) == 19);

UTest openldap_macros{"strings, berval helpers and option values", tag{"openldap"}, [] {
    expect(std::string_view(LDAP_VENDOR_NAME) == "OpenLDAP");
    expect(std::string_view(LDAP_CONTROL_PAGEDRESULTS) == "1.2.840.113556.1.4.319");
    berval* first = ber_bvstr("abc");
    berval* second = ber_bvstrdup("abd");
    expect(ber_bvcmp(first, second) < 0);
    ber_memfree(first);  // ber_bvstr borrows the text
    ber_bvfree(second);
    expect(LDAP_OPT_ON != LDAP_OPT_OFF);
}};
