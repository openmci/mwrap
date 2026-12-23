// mcpplibs.mwrap.rabbitmq_c.openssl — the TLS socket of rabbitmq-c, <rabbitmq-c/ssl_socket.h>, over OpenSSL: the
// upstream globals, unchanged. Feature rabbitmq_c-openssl.
module;
#include <rabbitmq-c/ssl_socket.h>

export module mcpplibs.mwrap.rabbitmq_c.openssl;

export import mcpplibs.mwrap.rabbitmq_c;

export using ::amqp_tls_version_t;
export using ::AMQP_TLSv1;
export using ::AMQP_TLSv1_1;
export using ::AMQP_TLSv1_2;
export using ::AMQP_TLSv1_3;
export using ::AMQP_TLSvLATEST;
export using ::amqp_initialize_ssl_library;
export using ::amqp_set_initialize_ssl_library;
export using ::amqp_set_ssl_engine;
export using ::amqp_ssl_socket_enable_default_verify_paths;
export using ::amqp_ssl_socket_get_context;
export using ::amqp_ssl_socket_new;
export using ::amqp_ssl_socket_set_cacert;
export using ::amqp_ssl_socket_set_key;
export using ::amqp_ssl_socket_set_key_buffer;
export using ::amqp_ssl_socket_set_key_engine;
export using ::amqp_ssl_socket_set_key_passwd;
export using ::amqp_ssl_socket_set_ssl_versions;
export using ::amqp_ssl_socket_set_verify;
export using ::amqp_ssl_socket_set_verify_hostname;
export using ::amqp_ssl_socket_set_verify_peer;
export using ::amqp_uninitialize_ssl_library;
