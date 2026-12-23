// A directory client against a server written with liblber, over the loopback interface and a local socket:
// a simple bind, a search and its entry, and a SASL EXTERNAL bind (Cyrus SASL).
#include <arpa/inet.h>
#include <netinet/in.h>
#include <poll.h>
#include <sys/socket.h>
#include <sys/un.h>
#include <unistd.h>

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <functional>
#include <string>
#include <thread>

import mcpplibs.mwrap.openldap;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::openldap::macros;

namespace {
// What the server saw of one connection.
struct seen {
    std::string bind_name, secret, mechanism, base;
};

bool readable(int fd) {
    pollfd wait{fd, POLLIN, 0};
    return ::poll(&wait, 1, 10000) == 1;
}

// Answers bind, search and unbind requests of one client; every other request ends the connection.
void serve(int listener, seen& request) {
    if (!readable(listener)) return;
    int fd = ::accept(listener, nullptr, nullptr);
    if (fd < 0) return;
    Sockbuf* socket = ber_sockbuf_alloc();
    ber_sockbuf_add_io(socket, &ber_sockbuf_io_tcp, LBER_SBIOD_LEVEL_PROVIDER, nullptr);
    ber_sockbuf_ctrl(socket, LBER_SB_OPT_SET_FD, &fd);
    for (bool open = true; open && readable(fd);) {
        BerElement* in = ber_alloc_t(0);
        ber_len_t length = 0;
        ber_tag_t tag = LBER_DEFAULT;
        while ((tag = ber_get_next(socket, &length, in)) == LBER_DEFAULT && readable(fd) && in != nullptr) {
        }
        ber_int_t id = 0;
        if (tag == LBER_DEFAULT || ber_scanf(in, "i", &id) == LBER_ERROR) {
            ber_free(in, 1);
            break;
        }
        const ber_tag_t operation = ber_peek_tag(in, &length);
        BerElement* out = ber_alloc_t(LBER_USE_DER);
        if (operation == LDAP_REQ_BIND) {
            ber_int_t version = 0;
            char* name = nullptr;
            ber_scanf(in, "{ia", &version, &name);
            request.bind_name = name;
            ber_memfree(name);
            if (ber_peek_tag(in, &length) == LDAP_AUTH_SIMPLE) {
                char* secret = nullptr;
                ber_scanf(in, "a", &secret);
                request.secret = secret;
                ber_memfree(secret);
            } else {
                char* mechanism = nullptr;
                ber_scanf(in, "{a", &mechanism);
                request.mechanism = mechanism;
                ber_memfree(mechanism);
            }
            ber_printf(out, "{it{ess}}", id, static_cast<ber_tag_t>(LDAP_RES_BIND), LDAP_SUCCESS, "", "");
            ber_flush2(socket, out, LBER_FLUSH_FREE_ON_SUCCESS);
        } else if (operation == LDAP_REQ_SEARCH) {
            char* base = nullptr;
            ber_scanf(in, "{a", &base);
            request.base = base;
            ber_memfree(base);
            ber_printf(out, "{it{s{{s[s]}{s[ss]}}}}", id, static_cast<ber_tag_t>(LDAP_RES_SEARCH_ENTRY),
                       "uid=ada,dc=example,dc=org", "cn", "Ada Lovelace", "mail", "ada@example.org",
                       "ada@example.net");
            ber_flush2(socket, out, LBER_FLUSH_FREE_ON_SUCCESS);
            out = ber_alloc_t(LBER_USE_DER);
            ber_printf(out, "{it{ess}}", id, static_cast<ber_tag_t>(LDAP_RES_SEARCH_RESULT), LDAP_SUCCESS, "", "");
            ber_flush2(socket, out, LBER_FLUSH_FREE_ON_SUCCESS);
        } else {
            ber_free(out, 1);
            open = false;
        }
        ber_free(in, 1);
    }
    ber_sockbuf_free(socket);  // closes the connection
}

int no_prompt(LDAP*, unsigned, void*, void*) { return LDAP_SUCCESS; }

LDAP* client(const char* url) {
    // No ldap.conf of the machine.
    ::setenv("LDAPNOINIT", "1", 1);
    LDAP* ld = nullptr;
    if (ldap_initialize(&ld, url) != LDAP_SUCCESS) return nullptr;
    const int version = LDAP_VERSION3;
    ldap_set_option(ld, LDAP_OPT_PROTOCOL_VERSION, &version);
    const timeval limit{10, 0};
    ldap_set_option(ld, LDAP_OPT_NETWORK_TIMEOUT, &limit);
    ldap_set_option(ld, LDAP_OPT_TIMEOUT, &limit);
    return ld;
}
}  // namespace

UTest openldap_search{"a simple bind and a search over TCP", tag{"openldap"}, [] {
    const int listener = ::socket(AF_INET, SOCK_STREAM, 0);
    sockaddr_in address{};
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    expect(fatal(::bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof(address)) == 0));
    expect(fatal(::listen(listener, 1) == 0));
    socklen_t size = sizeof(address);
    ::getsockname(listener, reinterpret_cast<sockaddr*>(&address), &size);
    seen request;
    std::thread server(serve, listener, std::ref(request));

    const std::string url = "ldap://127.0.0.1:" + std::to_string(ntohs(address.sin_port));
    LDAP* ld = client(url.c_str());
    expect(ld != nullptr);
    char secret[] = "analytical";
    berval credentials{sizeof(secret) - 1, secret};
    expect(eq(ldap_sasl_bind_s(ld, "cn=admin,dc=example,dc=org", LDAP_SASL_SIMPLE, &credentials, nullptr,
                               nullptr, nullptr),
              LDAP_SUCCESS));
    LDAPMessage* result = nullptr;
    expect(eq(ldap_search_ext_s(ld, "dc=example,dc=org", LDAP_SCOPE_SUBTREE, "(uid=ada)", nullptr, 0, nullptr,
                                nullptr, nullptr, LDAP_NO_LIMIT, &result),
              LDAP_SUCCESS));
    expect(eq(ldap_count_entries(ld, result), 1));
    LDAPMessage* entry = ldap_first_entry(ld, result);
    if (entry != nullptr) {
        char* name = ldap_get_dn(ld, entry);
        expect(eq(std::string(name), std::string("uid=ada,dc=example,dc=org")));
        ldap_memfree(name);
        berval** mail = ldap_get_values_len(ld, entry, "mail");
        expect(eq(ldap_count_values_len(mail), 2));
        if (mail != nullptr)
            expect(eq(std::string(mail[0]->bv_val, mail[0]->bv_len), std::string("ada@example.org")));
        ldap_value_free_len(mail);
    }
    ldap_msgfree(result);
    ldap_unbind_ext_s(ld, nullptr, nullptr);
    server.join();
    ::close(listener);
    expect(eq(request.bind_name, std::string("cn=admin,dc=example,dc=org")));
    expect(eq(request.secret, std::string("analytical")));
    expect(eq(request.base, std::string("dc=example,dc=org")));
}};

UTest openldap_sasl{"a SASL EXTERNAL bind over a local socket", tag{"openldap"}, [] {
    const std::string path = "/tmp/mwrap-ldap-" + std::to_string(::getpid()) + ".sock";
    const int listener = ::socket(AF_UNIX, SOCK_STREAM, 0);
    sockaddr_un address{};
    address.sun_family = AF_UNIX;
    std::memcpy(address.sun_path, path.c_str(), path.size() + 1);
    ::unlink(path.c_str());
    expect(fatal(::bind(listener, reinterpret_cast<sockaddr*>(&address), sizeof(address)) == 0));
    expect(fatal(::listen(listener, 1) == 0));
    seen request;
    std::thread server(serve, listener, std::ref(request));

    std::string url = "ldapi://";
    for (const char c : path) url += c == '/' ? std::string("%2F") : std::string(1, c);
    LDAP* ld = client(url.c_str());
    expect(ld != nullptr);
    expect(eq(ldap_sasl_interactive_bind_s(ld, nullptr, "EXTERNAL", nullptr, nullptr, LDAP_SASL_QUIET, no_prompt,
                                           nullptr),
              LDAP_SUCCESS));
    ldap_unbind_ext_s(ld, nullptr, nullptr);
    server.join();
    ::close(listener);
    ::unlink(path.c_str());
    expect(eq(request.mechanism, std::string("EXTERNAL")));
}};

UTest openldap_parsing{"URLs, distinguished names, filters, LDIF and the TLS library", tag{"openldap"}, [] {
    LDAPURLDesc* url = nullptr;
    expect(fatal(ldap_url_parse("ldaps://directory.example/ou=people,dc=example?cn?one?(cn=A*)", &url) == 0));
    expect(eq(url->lud_port, LDAPS_PORT));
    expect(url->lud_scope == LDAP_SCOPE_ONELEVEL);
    expect(eq(std::string(url->lud_filter), std::string("(cn=A*)")));
    ldap_free_urldesc(url);

    LDAPDN dn = nullptr;
    expect(fatal(ldap_str2dn("cn=Ada+sn=Lovelace,dc=example", &dn, LDAP_DN_FORMAT_LDAPV3) == 0));
    char* text = nullptr;
    expect(ldap_dn2str(dn, &text, LDAP_DN_FORMAT_LDAPV3) == 0);
    expect(eq(std::string(text), std::string("cn=Ada+sn=Lovelace,dc=example")));
    ldap_memfree(text);
    ldap_dnfree(dn);

    int code = 0;
    const char* rest = nullptr;
    LDAPAttributeType* type = ldap_str2attributetype("( 2.5.4.3 NAME ( 'cn' 'commonName' ) SUP name )", &code, &rest,
                                                     LDAP_SCHEMA_ALLOW_ALL);
    expect(fatal(type != nullptr));
    expect(eq(std::string(type->at_oid), std::string("2.5.4.3")));
    expect(eq(std::string(ldap_attributetype2name(type)), std::string("cn")));
    ldap_attributetype_free(type);

    char line[] = "cn:: QWRhIExvdmVsYWNl";
    char *name = nullptr, *value = nullptr;
    ber_len_t value_length = 0;
    expect(ldif_parse_line(line, &name, &value, &value_length) == 0);
    expect(eq(std::string(value, value_length), std::string("Ada Lovelace")));
    ber_memfree(name);
    ber_memfree(value);

    char* package = nullptr;
    expect(ldap_get_option(nullptr, LDAP_OPT_X_TLS_PACKAGE, &package) == LDAP_OPT_SUCCESS);
    expect(eq(std::string(package), std::string("OpenSSL")));
    ldap_memfree(package);
    LDAP* ld = client("ldaps://127.0.0.1:1");
    const int server_side = 0;
    expect(eq(ldap_set_option(ld, LDAP_OPT_X_TLS_NEWCTX, &server_side), LDAP_SUCCESS));
    expect(ldap_simple_bind_s(ld, nullptr, nullptr) == LDAP_SERVER_DOWN);
    ldap_unbind_ext_s(ld, nullptr, nullptr);
}};
