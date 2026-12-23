// compat.rabbitmq-c through its headers: a table round trip and a URL.
#include <rabbitmq-c/amqp.h>
#include <rabbitmq-c/framing.h>
#include <rabbitmq-c/tcp_socket.h>

#include <cstddef>
#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.rabbitmq-c encodes a table and parses a URL", tag{"compat"}, [] {
    expect(std::strcmp(amqp_version(), "0.18.2") == 0);
    amqp_table_t empty = amqp_empty_table;
    char buffer[16];
    std::size_t written = 0;
    expect(eq(amqp_encode_table({sizeof(buffer), buffer}, &empty, &written), AMQP_STATUS_OK));
    expect(eq(written, std::size_t{4}));
    char url[] = "amqp://localhost/";
    amqp_connection_info info{};
    amqp_default_connection_info(&info);
    expect(eq(amqp_parse_url(url, &info), AMQP_STATUS_OK));
    expect(eq(info.port, 5672));
    amqp_connection_state_t connection = amqp_new_connection();
    expect(amqp_tcp_socket_new(connection) != nullptr);
    amqp_destroy_connection(connection);
}};
