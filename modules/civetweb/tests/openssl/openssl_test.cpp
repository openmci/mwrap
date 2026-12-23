// civetweb-openssl: HTTPS on the loopback address, the server's certificate made in memory by the test in
// the init_ssl callback, the client of the library asking.
#include <cstddef>
#include <cstring>
#include <string>

#include <openssl/evp.h>
#include <openssl/ssl.h>
#include <openssl/x509.h>

import mcpplibs.mwrap.civetweb;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

int use_certificate(void* ssl_context, void*) {
    auto* context = static_cast<SSL_CTX*>(ssl_context);
    EVP_PKEY* key = EVP_EC_gen("P-256");
    X509* cert = X509_new();
    ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
    X509_gmtime_adj(X509_getm_notBefore(cert), 0);
    X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
    X509_NAME* name = X509_get_subject_name(cert);
    X509_NAME_add_entry_by_txt(name, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("localhost"), -1, -1, 0);
    X509_set_issuer_name(cert, name);
    X509_set_pubkey(cert, key);
    const bool ok = X509_sign(cert, key, EVP_sha256()) > 0 && SSL_CTX_use_certificate(context, cert) == 1 &&
                    SSL_CTX_use_PrivateKey(context, key) == 1;
    X509_free(cert);
    EVP_PKEY_free(key);
    return ok ? 1 : -1;  // 1: the certificate is set, -1: fail
}

int secret(mg_connection* connection, void*) {
    const std::string answer = mg_get_request_info(connection)->is_ssl ? "over TLS" : "in the clear";
    mg_send_http_ok(connection, "text/plain", static_cast<long long>(answer.size()));
    mg_write(connection, answer.data(), answer.size());
    return 200;
}

}  // namespace

UTest https{"an HTTPS request over loopback", tag{"api"}, [] {
    expect(fatal(mg_init_library(MG_FEATURES_TLS) != 0u));
    expect(mg_check_feature(MG_FEATURES_TLS) != 0u);
    const char* options[] = {"listening_ports", "127.0.0.1:0s", "num_threads", "2", nullptr};
    mg_callbacks callbacks{};
    callbacks.init_ssl = use_certificate;
    mg_context* context = mg_start(&callbacks, nullptr, options);
    expect(fatal(context != nullptr));
    mg_set_request_handler(context, "/secret", secret, nullptr);
    mg_server_port ports[2]{};
    expect(fatal(mg_get_server_ports(context, 2, ports) > 0));
    expect(eq(ports[0].is_ssl, 1));

    char error[256]{};
    mg_connection* connection = mg_connect_client("127.0.0.1", ports[0].port, 1, error, sizeof(error));
    expect(fatal(connection != nullptr)) << error;
    mg_printf(connection, "GET /secret HTTP/1.1\r\nHost: 127.0.0.1\r\nConnection: close\r\n\r\n");
    expect(fatal(mg_get_response(connection, error, sizeof(error), 10000) >= 0)) << error;
    expect(eq(mg_get_response_info(connection)->status_code, 200));
    char body[64]{};
    expect(mg_read(connection, body, sizeof(body) - 1) > 0);
    expect(std::strcmp(body, "over TLS") == 0) << body;
    mg_close_connection(connection);
    mg_stop(context);
    mg_exit_library();
}};
