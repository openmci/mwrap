// Connect with the asynchronous client, subscribe, publish at QoS 1, receive the message back, disconnect. Included
// after the imports.
#pragma once

struct async_events {
    std::mutex mutex;
    std::condition_variable changed;
    bool connected = false, subscribed = false, arrived = false, disconnected = false, failed = false;
    int code = 0;
    std::string topic, payload;

    void set(bool async_events::*flag) {
        {
            std::lock_guard lock{mutex};
            this->*flag = true;
        }
        changed.notify_all();
    }
    // True when the flag was set, false after a failure or 20 seconds.
    bool wait(bool async_events::*flag) {
        std::unique_lock lock{mutex};
        changed.wait_for(lock, std::chrono::seconds(20), [&] { return this->*flag || failed; });
        return this->*flag;
    }
};

inline void on_connected(void* context, MQTTAsync_successData*) {
    static_cast<async_events*>(context)->set(&async_events::connected);
}
inline void on_subscribed(void* context, MQTTAsync_successData*) {
    static_cast<async_events*>(context)->set(&async_events::subscribed);
}
inline void on_disconnected(void* context, MQTTAsync_successData*) {
    static_cast<async_events*>(context)->set(&async_events::disconnected);
}
inline void on_failure(void* context, MQTTAsync_failureData* data) {
    auto* events = static_cast<async_events*>(context);
    events->code = data ? data->code : -1;
    events->set(&async_events::failed);
}
inline int on_message(void* context, char* topic, int, MQTTAsync_message* message) {
    auto* events = static_cast<async_events*>(context);
    events->topic = topic;
    events->payload.assign(static_cast<const char*>(message->payload), static_cast<std::size_t>(message->payloadlen));
    MQTTAsync_freeMessage(&message);
    MQTTAsync_free(topic);
    events->set(&async_events::arrived);
    return 1;
}

// `options` without its context and callbacks. Returns false when the connection was refused.
inline bool async_round_trip(const std::string& uri, MQTTAsync_connectOptions options, async_events& events) {
    namespace macros = mcpplibs::mwrap::paho_mqtt_c::macros;
    MQTTAsync client = nullptr;
    if (MQTTAsync_create(&client, uri.c_str(), "mwrap", macros::MQTTCLIENT_PERSISTENCE_NONE, nullptr) !=
        macros::MQTTASYNC_SUCCESS)
        return false;
    MQTTAsync_setCallbacks(client, &events, nullptr, on_message, nullptr);
    options.context = &events;
    options.onSuccess = on_connected;
    options.onFailure = on_failure;
    bool ok = MQTTAsync_connect(client, &options) == macros::MQTTASYNC_SUCCESS && events.wait(&async_events::connected);
    if (ok) {
        MQTTAsync_responseOptions subscribe = macros::MQTTAsync_responseOptions_initializer;
        subscribe.context = &events;
        subscribe.onSuccess = on_subscribed;
        subscribe.onFailure = on_failure;
        ok = MQTTAsync_subscribe(client, "mwrap/test", 1, &subscribe) == macros::MQTTASYNC_SUCCESS &&
             events.wait(&async_events::subscribed);
    }
    if (ok) {
        MQTTAsync_message message = macros::MQTTAsync_message_initializer;
        char text[] = "over the loopback";
        message.payload = text;
        message.payloadlen = static_cast<int>(std::strlen(text));
        message.qos = 1;
        ok = MQTTAsync_sendMessage(client, "mwrap/test", &message, nullptr) == macros::MQTTASYNC_SUCCESS &&
             events.wait(&async_events::arrived);
    }
    if (ok) {
        MQTTAsync_disconnectOptions disconnect = macros::MQTTAsync_disconnectOptions_initializer;
        disconnect.context = &events;
        disconnect.onSuccess = on_disconnected;
        ok = MQTTAsync_disconnect(client, &disconnect) == macros::MQTTASYNC_SUCCESS &&
             events.wait(&async_events::disconnected);
    }
    MQTTAsync_destroy(&client);
    return ok;
}
