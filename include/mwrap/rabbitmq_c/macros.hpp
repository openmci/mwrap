// <mwrap/rabbitmq_c/macros.hpp> — the macros of <rabbitmq-c/amqp.h> that stringify a token, for a unit that
// imports mcpplibs.mwrap.rabbitmq_c. Include it before the first import. The definitions are upstream's
// (identical redefinitions, so a unit may include <rabbitmq-c/amqp.h> as well).
#ifndef MWRAP_RABBITMQ_C_MACROS_HPP
#define MWRAP_RABBITMQ_C_MACROS_HPP

#define AMQ_STRINGIFY(s) AMQ_STRINGIFY_HELPER(s)
#define AMQ_STRINGIFY_HELPER(s) #s

#endif
