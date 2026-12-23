// mcpplibs.mwrap.paho_mqtt_c.async — the asynchronous client (MQTTAsync, upstream's paho-mqtt3a), <MQTTAsync.h>: the upstream
// globals, unchanged; its macros are with the others in mcpplibs::mwrap::paho_mqtt_c::macros. Feature
// paho_mqtt_c-async, on by default.
module;
#include <MQTTAsync.h>  // compat.paho-mqtt-c

export module mcpplibs.mwrap.paho_mqtt_c.async;

export import mcpplibs.mwrap.paho_mqtt_c;

// types
export using ::MQTTASYNC_TRACE_LEVELS;
export using ::MQTTAsync;
export using ::MQTTAsync_SSLOptions;
export using ::MQTTAsync_callOptions;
export using ::MQTTAsync_connectData;
export using ::MQTTAsync_connectOptions;
export using ::MQTTAsync_connected;
export using ::MQTTAsync_connectionLost;
export using ::MQTTAsync_createOptions;
export using ::MQTTAsync_deliveryComplete;
export using ::MQTTAsync_disconnectOptions;
export using ::MQTTAsync_disconnected;
export using ::MQTTAsync_failureData;
export using ::MQTTAsync_failureData5;
export using ::MQTTAsync_init_options;
export using ::MQTTAsync_message;
export using ::MQTTAsync_messageArrived;
export using ::MQTTAsync_nameValue;
export using ::MQTTAsync_onFailure;
export using ::MQTTAsync_onFailure5;
export using ::MQTTAsync_onSuccess;
export using ::MQTTAsync_onSuccess5;
export using ::MQTTAsync_responseOptions;
export using ::MQTTAsync_successData;
export using ::MQTTAsync_successData5;
export using ::MQTTAsync_token;
export using ::MQTTAsync_traceCallback;
export using ::MQTTAsync_updateConnectOptions;
export using ::MQTTAsync_willOptions;

// enumerators
export using ::MQTTASYNC_TRACE_ERROR;
export using ::MQTTASYNC_TRACE_FATAL;
export using ::MQTTASYNC_TRACE_MAXIMUM;
export using ::MQTTASYNC_TRACE_MEDIUM;
export using ::MQTTASYNC_TRACE_MINIMUM;
export using ::MQTTASYNC_TRACE_PROTOCOL;
export using ::MQTTASYNC_TRACE_SEVERE;

// functions
export using ::MQTTAsync_connect;
export using ::MQTTAsync_create;
export using ::MQTTAsync_createWithOptions;
export using ::MQTTAsync_destroy;
export using ::MQTTAsync_disconnect;
export using ::MQTTAsync_free;
export using ::MQTTAsync_freeMessage;
export using ::MQTTAsync_getPendingTokens;
export using ::MQTTAsync_getVersionInfo;
export using ::MQTTAsync_global_init;
export using ::MQTTAsync_isComplete;
export using ::MQTTAsync_isConnected;
export using ::MQTTAsync_malloc;
export using ::MQTTAsync_reconnect;
export using ::MQTTAsync_send;
export using ::MQTTAsync_sendMessage;
export using ::MQTTAsync_setAfterPersistenceRead;
export using ::MQTTAsync_setBeforePersistenceWrite;
export using ::MQTTAsync_setCallbacks;
export using ::MQTTAsync_setConnected;
export using ::MQTTAsync_setConnectionLostCallback;
export using ::MQTTAsync_setDeliveryCompleteCallback;
export using ::MQTTAsync_setDisconnected;
export using ::MQTTAsync_setMessageArrivedCallback;
export using ::MQTTAsync_setTraceCallback;
export using ::MQTTAsync_setTraceLevel;
export using ::MQTTAsync_setUpdateConnectOptions;
export using ::MQTTAsync_strerror;
export using ::MQTTAsync_subscribe;
export using ::MQTTAsync_subscribeMany;
export using ::MQTTAsync_unsubscribe;
export using ::MQTTAsync_unsubscribeMany;
export using ::MQTTAsync_waitForCompletion;
