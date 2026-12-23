// Connect with the classic client, subscribe, publish at QoS 1, receive the message back, disconnect. Included after
// the imports.
#pragma once

// Returns the failing call's result, 0 when the message came back.
inline int client_round_trip(const std::string& uri, MQTTClient_connectOptions options, std::string& topic_out,
                             std::string& payload_out) {
    namespace macros = mcpplibs::mwrap::paho_mqtt_c::macros;
    MQTTClient client = nullptr;
    int rc = MQTTClient_create(&client, uri.c_str(), "mwrap", macros::MQTTCLIENT_PERSISTENCE_NONE, nullptr);
    if (rc != macros::MQTTCLIENT_SUCCESS) return rc;
    rc = MQTTClient_connect(client, &options);
    if (rc == macros::MQTTCLIENT_SUCCESS) rc = MQTTClient_subscribe(client, "mwrap/test", 1);
    MQTTClient_deliveryToken token = 0;
    if (rc == macros::MQTTCLIENT_SUCCESS) {
        const std::string text = "over the loopback";
        rc = MQTTClient_publish(client, "mwrap/test", static_cast<int>(text.size()), text.data(), 1, 0, &token);
    }
    if (rc == macros::MQTTCLIENT_SUCCESS) rc = MQTTClient_waitForCompletion(client, token, 20000);
    if (rc == macros::MQTTCLIENT_SUCCESS) {
        char* topic = nullptr;
        int length = 0;
        MQTTClient_message* message = nullptr;
        rc = MQTTClient_receive(client, &topic, &length, &message, 20000);
        if (message) {
            topic_out = topic;
            payload_out.assign(static_cast<const char*>(message->payload), static_cast<std::size_t>(message->payloadlen));
            MQTTClient_freeMessage(&message);
            MQTTClient_free(topic);
        } else if (rc == macros::MQTTCLIENT_SUCCESS) {
            rc = macros::MQTTCLIENT_FAILURE;  // nothing within the time
        }
        if (rc == macros::MQTTCLIENT_SUCCESS) rc = MQTTClient_disconnect(client, 2000);
    }
    MQTTClient_destroy(&client);
    return rc;
}
