// A self-signed certificate made in memory, its PEM file for the client's trust store, and the server's side of TLS
// for the loopback broker. Included after the OpenSSL headers and "loopback_broker.hpp".
#pragma once

struct tls_server {
    SSL_CTX* context = SSL_CTX_new(TLS_server_method());
    std::filesystem::path trust_store;

    explicit tls_server(const char* name) {
        trust_store = std::filesystem::temp_directory_path() / name;
        EVP_PKEY* key = EVP_EC_gen("P-256");
        X509* cert = X509_new();
        ASN1_INTEGER_set(X509_get_serialNumber(cert), 1);
        X509_gmtime_adj(X509_getm_notBefore(cert), -3600);
        X509_gmtime_adj(X509_getm_notAfter(cert), 3600);
        X509_NAME* subject = X509_get_subject_name(cert);
        X509_NAME_add_entry_by_txt(subject, "CN", MBSTRING_ASC, reinterpret_cast<const unsigned char*>("localhost"),
                                   -1, -1, 0);
        X509_set_issuer_name(cert, subject);
        X509_set_pubkey(cert, key);
        X509_sign(cert, key, EVP_sha256());
        SSL_CTX_use_certificate(context, cert);
        SSL_CTX_use_PrivateKey(context, key);
        BIO* file = BIO_new_file(trust_store.string().c_str(), "w");
        PEM_write_bio_X509(file, cert);
        BIO_free(file);
        X509_free(cert);
        EVP_PKEY_free(key);
    }
    tls_server(const tls_server&) = delete;
    ~tls_server() {
        SSL_CTX_free(context);
        std::filesystem::remove(trust_store);
    }

    struct stream : byte_stream {
        SSL* ssl;
        explicit stream(SSL* s) : ssl(s) {}
        ~stream() override {
            SSL_shutdown(ssl);
            SSL_free(ssl);
        }
        bool read(unsigned char* out, std::size_t n) override {
            while (n > 0) {
                const int got = SSL_read(ssl, out, static_cast<int>(n));
                if (got <= 0) return false;
                out += got;
                n -= static_cast<std::size_t>(got);
            }
            return true;
        }
        bool write(const std::string& bytes) override {
            return SSL_write(ssl, bytes.data(), static_cast<int>(bytes.size())) == static_cast<int>(bytes.size());
        }
    };

    loopback_broker::wrapper wrap() {
        return [this](socket_type fd) -> std::unique_ptr<byte_stream> {
            SSL* ssl = SSL_new(context);
            SSL_set_fd(ssl, static_cast<int>(fd));
            if (SSL_accept(ssl) != 1) {
                SSL_free(ssl);
                return nullptr;
            }
            return std::make_unique<stream>(ssl);
        };
    }
};
