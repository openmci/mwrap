// mcpplibs.mwrap.paho_mqtt_c.client — the classic client (MQTTClient, upstream's paho-mqtt3c), <MQTTClient.h>: the upstream
// globals, unchanged; its macros are with the others in mcpplibs::mwrap::paho_mqtt_c::macros. Feature
// paho_mqtt_c-client, in place of the asynchronous one.
module;
#include <MQTTClient.h>

export module mcpplibs.mwrap.paho_mqtt_c.client;

export import mcpplibs.mwrap.paho_mqtt_c;

// types
export using ::MQTTCLIENT_TRACE_LEVELS;
export using ::MQTTClient;
export using ::MQTTClient_SSLOptions;
export using ::MQTTClient_connectOptions;
export using ::MQTTClient_connectionLost;
export using ::MQTTClient_createOptions;
export using ::MQTTClient_deliveryComplete;
export using ::MQTTClient_deliveryToken;
export using ::MQTTClient_disconnected;
export using ::MQTTClient_init_options;
export using ::MQTTClient_message;
export using ::MQTTClient_messageArrived;
export using ::MQTTClient_nameValue;
export using ::MQTTClient_published;
export using ::MQTTClient_token;
export using ::MQTTClient_traceCallback;
export using ::MQTTClient_willOptions;
export using ::MQTTResponse;

// enumerators
export using ::MQTTCLIENT_TRACE_ERROR;
export using ::MQTTCLIENT_TRACE_FATAL;
export using ::MQTTCLIENT_TRACE_MAXIMUM;
export using ::MQTTCLIENT_TRACE_MEDIUM;
export using ::MQTTCLIENT_TRACE_MINIMUM;
export using ::MQTTCLIENT_TRACE_PROTOCOL;
export using ::MQTTCLIENT_TRACE_SEVERE;

// functions
export using ::MQTTClient_connect;
export using ::MQTTClient_connect5;
export using ::MQTTClient_create;
export using ::MQTTClient_createWithOptions;
export using ::MQTTClient_destroy;
export using ::MQTTClient_disconnect;
export using ::MQTTClient_disconnect5;
export using ::MQTTClient_free;
export using ::MQTTClient_freeMessage;
export using ::MQTTClient_getPendingDeliveryTokens;
export using ::MQTTClient_getVersionInfo;
export using ::MQTTClient_global_init;
export using ::MQTTClient_isConnected;
export using ::MQTTClient_malloc;
export using ::MQTTClient_publish;
export using ::MQTTClient_publish5;
export using ::MQTTClient_publishMessage;
export using ::MQTTClient_publishMessage5;
export using ::MQTTClient_receive;
export using ::MQTTClient_setCallbacks;
export using ::MQTTClient_setCommandTimeout;
export using ::MQTTClient_setDisconnected;
export using ::MQTTClient_setPublished;
export using ::MQTTClient_setTraceCallback;
export using ::MQTTClient_setTraceLevel;
export using ::MQTTClient_strerror;
export using ::MQTTClient_subscribe;
export using ::MQTTClient_subscribe5;
export using ::MQTTClient_subscribeMany;
export using ::MQTTClient_subscribeMany5;
export using ::MQTTClient_unsubscribe;
export using ::MQTTClient_unsubscribe5;
export using ::MQTTClient_unsubscribeMany;
export using ::MQTTClient_unsubscribeMany5;
export using ::MQTTClient_waitForCompletion;
export using ::MQTTClient_yield;
export using ::MQTTResponse_free;
