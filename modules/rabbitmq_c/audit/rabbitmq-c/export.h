/* Export audit only: what compat.rabbitmq-c's <rabbitmq-c/export.h> declares, for the library as it is read. */
#ifndef RABBITMQ_C_EXPORT_H
#define RABBITMQ_C_EXPORT_H
#define AMQP_EXPORT
#define AMQP_NO_EXPORT
#define AMQP_DEPRECATED __attribute__((__deprecated__))
#define AMQP_DEPRECATED_EXPORT AMQP_EXPORT AMQP_DEPRECATED
#define AMQP_DEPRECATED_NO_EXPORT AMQP_NO_EXPORT AMQP_DEPRECATED
#endif
