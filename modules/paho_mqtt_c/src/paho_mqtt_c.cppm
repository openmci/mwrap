// mcpplibs.mwrap.paho_mqtt_c — Eclipse Paho MQTT C, what its two client APIs share: MQTT 5 properties and reason codes,
// subscribe options and the persistence interface. Every exported name is the upstream global, unchanged; the macros
// are in the .macros module, re-exported here (the headers are compat.paho-mqtt-c's). The client is in mcpplibs.mwrap.paho_mqtt_c.async (MQTTAsync, the
// default) or mcpplibs.mwrap.paho_mqtt_c.client (MQTTClient, feature paho_mqtt_c-client): a build has one of the two.
module;
#include <MQTTClientPersistence.h>
#include <MQTTProperties.h>
#include <MQTTReasonCodes.h>
#include <MQTTSubscribeOpts.h>

export module mcpplibs.mwrap.paho_mqtt_c;

export import mcpplibs.mwrap.paho_mqtt_c.macros;

// types
export using ::MQTTClient_persistence;
export using ::MQTTLenString;
export using ::MQTTPersistence_afterRead;
export using ::MQTTPersistence_beforeWrite;
export using ::MQTTProperties;
export using ::MQTTProperty;
export using ::MQTTPropertyCodes;
export using ::MQTTPropertyTypes;
export using ::MQTTReasonCodes;
export using ::MQTTSubscribe_options;
export using ::Persistence_clear;
export using ::Persistence_close;
export using ::Persistence_containskey;
export using ::Persistence_get;
export using ::Persistence_keys;
export using ::Persistence_open;
export using ::Persistence_put;
export using ::Persistence_remove;

// enumerators
export using ::MQTTPROPERTY_CODE_ASSIGNED_CLIENT_IDENTIFER;
export using ::MQTTPROPERTY_CODE_ASSIGNED_CLIENT_IDENTIFIER;
export using ::MQTTPROPERTY_CODE_AUTHENTICATION_DATA;
export using ::MQTTPROPERTY_CODE_AUTHENTICATION_METHOD;
export using ::MQTTPROPERTY_CODE_CONTENT_TYPE;
export using ::MQTTPROPERTY_CODE_CORRELATION_DATA;
export using ::MQTTPROPERTY_CODE_MAXIMUM_PACKET_SIZE;
export using ::MQTTPROPERTY_CODE_MAXIMUM_QOS;
export using ::MQTTPROPERTY_CODE_MESSAGE_EXPIRY_INTERVAL;
export using ::MQTTPROPERTY_CODE_PAYLOAD_FORMAT_INDICATOR;
export using ::MQTTPROPERTY_CODE_REASON_STRING;
export using ::MQTTPROPERTY_CODE_RECEIVE_MAXIMUM;
export using ::MQTTPROPERTY_CODE_REQUEST_PROBLEM_INFORMATION;
export using ::MQTTPROPERTY_CODE_REQUEST_RESPONSE_INFORMATION;
export using ::MQTTPROPERTY_CODE_RESPONSE_INFORMATION;
export using ::MQTTPROPERTY_CODE_RESPONSE_TOPIC;
export using ::MQTTPROPERTY_CODE_RETAIN_AVAILABLE;
export using ::MQTTPROPERTY_CODE_SERVER_KEEP_ALIVE;
export using ::MQTTPROPERTY_CODE_SERVER_REFERENCE;
export using ::MQTTPROPERTY_CODE_SESSION_EXPIRY_INTERVAL;
export using ::MQTTPROPERTY_CODE_SHARED_SUBSCRIPTION_AVAILABLE;
export using ::MQTTPROPERTY_CODE_SUBSCRIPTION_IDENTIFIER;
export using ::MQTTPROPERTY_CODE_SUBSCRIPTION_IDENTIFIERS_AVAILABLE;
export using ::MQTTPROPERTY_CODE_TOPIC_ALIAS;
export using ::MQTTPROPERTY_CODE_TOPIC_ALIAS_MAXIMUM;
export using ::MQTTPROPERTY_CODE_USER_PROPERTY;
export using ::MQTTPROPERTY_CODE_WILDCARD_SUBSCRIPTION_AVAILABLE;
export using ::MQTTPROPERTY_CODE_WILL_DELAY_INTERVAL;
export using ::MQTTPROPERTY_TYPE_BINARY_DATA;
export using ::MQTTPROPERTY_TYPE_BYTE;
export using ::MQTTPROPERTY_TYPE_FOUR_BYTE_INTEGER;
export using ::MQTTPROPERTY_TYPE_TWO_BYTE_INTEGER;
export using ::MQTTPROPERTY_TYPE_UTF_8_ENCODED_STRING;
export using ::MQTTPROPERTY_TYPE_UTF_8_STRING_PAIR;
export using ::MQTTPROPERTY_TYPE_VARIABLE_BYTE_INTEGER;
export using ::MQTTREASONCODE_ADMINISTRATIVE_ACTION;
export using ::MQTTREASONCODE_BAD_AUTHENTICATION_METHOD;
export using ::MQTTREASONCODE_BAD_USER_NAME_OR_PASSWORD;
export using ::MQTTREASONCODE_BANNED;
export using ::MQTTREASONCODE_CLIENT_IDENTIFIER_NOT_VALID;
export using ::MQTTREASONCODE_CONNECTION_RATE_EXCEEDED;
export using ::MQTTREASONCODE_CONTINUE_AUTHENTICATION;
export using ::MQTTREASONCODE_DISCONNECT_WITH_WILL_MESSAGE;
export using ::MQTTREASONCODE_GRANTED_QOS_0;
export using ::MQTTREASONCODE_GRANTED_QOS_1;
export using ::MQTTREASONCODE_GRANTED_QOS_2;
export using ::MQTTREASONCODE_IMPLEMENTATION_SPECIFIC_ERROR;
export using ::MQTTREASONCODE_KEEP_ALIVE_TIMEOUT;
export using ::MQTTREASONCODE_MALFORMED_PACKET;
export using ::MQTTREASONCODE_MAXIMUM_CONNECT_TIME;
export using ::MQTTREASONCODE_MESSAGE_RATE_TOO_HIGH;
export using ::MQTTREASONCODE_NORMAL_DISCONNECTION;
export using ::MQTTREASONCODE_NOT_AUTHORIZED;
export using ::MQTTREASONCODE_NO_MATCHING_SUBSCRIBERS;
export using ::MQTTREASONCODE_NO_SUBSCRIPTION_FOUND;
export using ::MQTTREASONCODE_PACKET_IDENTIFIER_IN_USE;
export using ::MQTTREASONCODE_PACKET_IDENTIFIER_NOT_FOUND;
export using ::MQTTREASONCODE_PACKET_TOO_LARGE;
export using ::MQTTREASONCODE_PAYLOAD_FORMAT_INVALID;
export using ::MQTTREASONCODE_PROTOCOL_ERROR;
export using ::MQTTREASONCODE_QOS_NOT_SUPPORTED;
export using ::MQTTREASONCODE_QUOTA_EXCEEDED;
export using ::MQTTREASONCODE_RECEIVE_MAXIMUM_EXCEEDED;
export using ::MQTTREASONCODE_RETAIN_NOT_SUPPORTED;
export using ::MQTTREASONCODE_RE_AUTHENTICATE;
export using ::MQTTREASONCODE_SERVER_BUSY;
export using ::MQTTREASONCODE_SERVER_MOVED;
export using ::MQTTREASONCODE_SERVER_SHUTTING_DOWN;
export using ::MQTTREASONCODE_SERVER_UNAVAILABLE;
export using ::MQTTREASONCODE_SESSION_TAKEN_OVER;
export using ::MQTTREASONCODE_SHARED_SUBSCRIPTIONS_NOT_SUPPORTED;
export using ::MQTTREASONCODE_SUBSCRIPTION_IDENTIFIERS_NOT_SUPPORTED;
export using ::MQTTREASONCODE_SUCCESS;
export using ::MQTTREASONCODE_TOPIC_ALIAS_INVALID;
export using ::MQTTREASONCODE_TOPIC_FILTER_INVALID;
export using ::MQTTREASONCODE_TOPIC_NAME_INVALID;
export using ::MQTTREASONCODE_UNSPECIFIED_ERROR;
export using ::MQTTREASONCODE_UNSUPPORTED_PROTOCOL_VERSION;
export using ::MQTTREASONCODE_USE_ANOTHER_SERVER;
export using ::MQTTREASONCODE_WILDCARD_SUBSCRIPTIONS_NOT_SUPPORTED;

// functions
export using ::MQTTProperties_add;
export using ::MQTTProperties_copy;
export using ::MQTTProperties_free;
export using ::MQTTProperties_getNumericValue;
export using ::MQTTProperties_getNumericValueAt;
export using ::MQTTProperties_getProperty;
export using ::MQTTProperties_getPropertyAt;
export using ::MQTTProperties_hasProperty;
export using ::MQTTProperties_len;
export using ::MQTTProperties_lengthsValid;
export using ::MQTTProperties_propertyCount;
export using ::MQTTProperties_read;
export using ::MQTTProperties_write;
export using ::MQTTPropertyName;
export using ::MQTTProperty_getType;
export using ::MQTTReasonCode_toString;
