// trantor-openssl: TLS on the loopback address. The server's certificate is made in memory by the test; a client
// that trusts it and asks for "localhost" talks to the server, a client that trusts only the system's store does not.
#include <cstddef>
#include <filesystem>
#include <fstream>
#include <memory>
#include <optional>
#include <string>

#include <openssl/bio.h>
#include <openssl/evp.h>
#include <openssl/pem.h>
#include <openssl/x509.h>
#include <openssl/x509v3.h>

import mcpplibs.mwrap.trantor;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

struct Identity {
    std::string certificate;
    std::string key;
};

std::string drain(BIO* bio) {
    char* data = nullptr;
    const long size = BIO_get_mem_data(bio, &data);
    std::string text(data, static_cast<std::size_t>(size));
    BIO_free(bio);
    return text;
}

// A self-signed certificate for "localhost", good for an hour.
Identity make_identity() {
    EVP_PKEY* key = EVP_EC_gen("P-256");
    X509* cert = X509_new();
    X509_set_version(cert, 2);
    ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
    X509_gmtime_adj(X509_getm_notBefore(cert), -60);
    X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
    X509_NAME* name = X509_get_subject_name(cert);
    X509_NAME_add_entry_by_txt(name, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("localhost"), -1, -1, 0);
    X509_set_issuer_name(cert, name);
    X509_set_pubkey(cert, key);
    X509_EXTENSION* names = X509V3_EXT_conf_nid(nullptr, nullptr, NID_subject_alt_name, "DNS:localhost");
    X509_add_ext(cert, names, -1);
    X509_EXTENSION_free(names);
    X509_sign(cert, key, EVP_sha256());

    BIO* certificate = BIO_new(BIO_s_mem());
    PEM_write_bio_X509(certificate, cert);
    BIO* secret = BIO_new(BIO_s_mem());
    PEM_write_bio_PrivateKey(secret, key, nullptr, nullptr, 0, nullptr, nullptr);
    X509_free(cert);
    EVP_PKEY_free(key);
    return {drain(certificate), drain(secret)};
}

struct Outcome {
    std::string received;
    std::optional<trantor::SSLError> error;
};

// One client against a TLS echo server: what came back, or the TLS error the client met.
Outcome talk(const Identity& identity, const std::shared_ptr<trantor::TLSPolicy>& client_policy) {
    Outcome outcome;
    trantor::EventLoop loop;
    trantor::TcpServer server(&loop, trantor::InetAddress("127.0.0.1", 0), "tls-echo");
    auto server_policy = trantor::TLSPolicy::defaultServerPolicy("", "");
    server_policy->setCertificatePem(identity.certificate, identity.key);
    server.enableSSL(server_policy);
    server.setConnectionCallback([](const trantor::TcpConnectionPtr&) {});
    server.setRecvMessageCallback([](const trantor::TcpConnectionPtr& connection, trantor::MsgBuffer* buffer) {
        connection->send(buffer->read(buffer->readableBytes()));
    });
    server.start();

    const std::string sent = "hello over TLS";
    auto client = std::make_shared<trantor::TcpClient>(&loop, server.address(), "tls-client");
    client->enableSSL(client_policy);
    client->setConnectionCallback([&](const trantor::TcpConnectionPtr& connection) {
        if (connection->connected()) connection->send(sent);
    });
    client->setMessageCallback([&](const trantor::TcpConnectionPtr&, trantor::MsgBuffer* buffer) {
        outcome.received += buffer->read(buffer->readableBytes());
        if (outcome.received.size() >= sent.size()) loop.quit();
    });
    client->setSSLErrorCallback([&](trantor::SSLError error) {
        outcome.error = error;
        loop.quit();
    });
    client->connect();
    loop.runAfter(10.0, [&] { loop.quit(); });
    loop.loop();
    return outcome;
}

}  // namespace

UTest trusted{"a client that trusts the certificate exchanges data over TLS", tag{"api"}, [] {
    expect(trantor::utils::tlsBackend() == "OpenSSL") << trantor::utils::tlsBackend();
    const Identity identity = make_identity();
    const auto authority = std::filesystem::temp_directory_path() / "mwrap-trantor-openssl-test-ca.pem";
    std::ofstream(authority, std::ios::binary) << identity.certificate;

    auto policy = trantor::TLSPolicy::defaultClientPolicy("localhost");
    policy->setUseSystemCertStore(false).setCaPath(authority.string());
    const Outcome outcome = talk(identity, policy);
    std::filesystem::remove(authority);

    expect(!outcome.error.has_value());
    expect(outcome.received == "hello over TLS") << outcome.received;
}};

UTest untrusted{"a client that does not trust the certificate refuses it", tag{"api"}, [] {
    const Outcome outcome = talk(make_identity(), trantor::TLSPolicy::defaultClientPolicy("localhost"));
    expect(fatal(outcome.error.has_value()));
    expect(*outcome.error == trantor::SSLError::kSSLInvalidCertificate);
    expect(outcome.received.empty()) << outcome.received;
}};
