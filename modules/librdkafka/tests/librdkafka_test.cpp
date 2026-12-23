// librdkafka through the module against its own mock cluster, on the loopback address: messages with keys and
// headers produced with every compression codec and consumed again, and the configuration's answers.
#include <mwrap/librdkafka/macros.hpp>

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

import mcpplibs.mwrap.librdkafka;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::librdkafka::macros;
using macros::RD_KAFKA_V_END;

static_assert(macros::RD_KAFKA_VERSION == 0x021000ff);
static_assert(macros::RD_KAFKA_PARTITION_UA == -1 && macros::RD_KAFKA_OFFSET_BEGINNING == -2);
static_assert(macros::RD_KAFKA_OFFSET_TAIL(10) == -2010 && macros::RD_KAFKA_MSG_F_COPY == 2);

namespace {
struct delivery {
    int done = 0;
    int failed = 0;
};

void delivered(rd_kafka_t*, const rd_kafka_message_t* message, void* opaque) {
    auto* count = static_cast<delivery*>(opaque);
    ++count->done;
    if (message->err) ++count->failed;
}

bool set(rd_kafka_conf_t* conf, const char* name, const char* value) {
    char error[512];
    return rd_kafka_conf_set(conf, name, value, error, sizeof error) == RD_KAFKA_CONF_OK;
}

std::string builtin_features() {
    rd_kafka_conf_t* conf = rd_kafka_conf_new();
    char text[256]{};
    std::size_t size = sizeof text;
    rd_kafka_conf_get(conf, "builtin.features", text, &size);
    rd_kafka_conf_destroy(conf);
    return text;
}
}  // namespace

UTest codecs{"messages cross a mock cluster with every codec", tag{"librdkafka"}, [] {
    char error[512]{};
    rd_kafka_t* control = rd_kafka_new(RD_KAFKA_PRODUCER, rd_kafka_conf_new(), error, sizeof error);
    expect(fatal(control != nullptr)) << error;
    rd_kafka_mock_cluster_t* cluster = rd_kafka_mock_cluster_new(control, 3);
    expect(fatal(cluster != nullptr));
    const char* brokers = rd_kafka_mock_cluster_bootstraps(cluster);

    const std::vector<std::string> codecs{"none", "gzip", "snappy", "lz4", "zstd"};
    std::string text;
    for (int i = 0; i < 200; ++i) text += "the same words again and again; ";
    // Then words in no order, so that matches end at every offset within a word of eight bytes: a compressor that
    // measures one wrongly sends other bytes than it was given.
    const std::vector<std::string> words{"alpha ", "bravo, ", "char ", "delta-delta ", "echo. ", "fox "};
    std::uint32_t state = 1;
    for (int i = 0; i < 1000; ++i) {
        state = state * 1103515245u + 12345u;
        text += words[(state >> 16) % words.size()];
    }

    expect(eq(rd_kafka_mock_topic_create(cluster, "codecs", static_cast<int>(codecs.size()), 1),
              RD_KAFKA_RESP_ERR_NO_ERROR));
    for (std::size_t partition = 0; partition < codecs.size(); ++partition) {
        delivery count;
        rd_kafka_conf_t* conf = rd_kafka_conf_new();
        expect(set(conf, "bootstrap.servers", brokers));
        expect(fatal(set(conf, "compression.codec", codecs[partition].c_str()))) << codecs[partition];
        rd_kafka_conf_set_dr_msg_cb(conf, delivered);
        rd_kafka_conf_set_opaque(conf, &count);
        rd_kafka_t* producer = rd_kafka_new(RD_KAFKA_PRODUCER, conf, error, sizeof error);
        expect(fatal(producer != nullptr)) << error;
        const rd_kafka_resp_err_t sent = rd_kafka_producev(
            producer, RD_KAFKA_V_TOPIC("codecs"), RD_KAFKA_V_PARTITION(static_cast<std::int32_t>(partition)),
            RD_KAFKA_V_KEY("key", 3), RD_KAFKA_V_VALUE(text.data(), text.size()),
            RD_KAFKA_V_MSGFLAGS(macros::RD_KAFKA_MSG_F_COPY), RD_KAFKA_V_HEADER("codec", codecs[partition].c_str(), -1),
            RD_KAFKA_V_END);
        expect(fatal(eq(sent, RD_KAFKA_RESP_ERR_NO_ERROR)));
        expect(eq(rd_kafka_flush(producer, 20000), RD_KAFKA_RESP_ERR_NO_ERROR));
        expect(count.done == 1 && count.failed == 0) << codecs[partition];
        rd_kafka_destroy(producer);
    }

    rd_kafka_conf_t* conf = rd_kafka_conf_new();
    expect(set(conf, "bootstrap.servers", brokers));
    expect(set(conf, "group.id", "mwrap"));
    rd_kafka_t* consumer = rd_kafka_new(RD_KAFKA_CONSUMER, conf, error, sizeof error);
    expect(fatal(consumer != nullptr)) << error;
    rd_kafka_poll_set_consumer(consumer);
    rd_kafka_topic_partition_list_t* wanted = rd_kafka_topic_partition_list_new(5);
    for (std::size_t partition = 0; partition < codecs.size(); ++partition)
        rd_kafka_topic_partition_list_add(wanted, "codecs", static_cast<std::int32_t>(partition))->offset =
            macros::RD_KAFKA_OFFSET_BEGINNING;
    expect(eq(rd_kafka_assign(consumer, wanted), RD_KAFKA_RESP_ERR_NO_ERROR));
    rd_kafka_topic_partition_list_destroy(wanted);

    std::size_t received = 0;
    for (int tries = 0; tries < 300 && received < codecs.size(); ++tries) {
        rd_kafka_message_t* message = rd_kafka_consumer_poll(consumer, 100);
        if (message == nullptr) continue;
        if (!message->err) {
            ++received;
            expect(std::string(static_cast<const char*>(message->payload), message->len) == text);
            expect(std::string(static_cast<const char*>(message->key), message->key_len) == "key");
            rd_kafka_headers_t* headers = nullptr;
            expect(fatal(eq(rd_kafka_message_headers(message, &headers), RD_KAFKA_RESP_ERR_NO_ERROR)));
            const void* value = nullptr;
            std::size_t size = 0;
            expect(eq(rd_kafka_header_get_last(headers, "codec", &value, &size), RD_KAFKA_RESP_ERR_NO_ERROR));
            expect(std::string(static_cast<const char*>(value), size) == codecs[message->partition]);
        }
        rd_kafka_message_destroy(message);
    }
    expect(eq(received, codecs.size()));

    rd_kafka_consumer_close(consumer);
    rd_kafka_destroy(consumer);
    rd_kafka_mock_cluster_destroy(cluster);
    rd_kafka_destroy(control);
}};

UTest configuration{"properties, error names and the built-in features", tag{"librdkafka"}, [] {
    expect(eq(std::string(rd_kafka_version_str()), std::string("2.16.0")));
    expect(eq(std::string(rd_kafka_err2name(RD_KAFKA_RESP_ERR_UNKNOWN_TOPIC_OR_PART)),
              std::string("UNKNOWN_TOPIC_OR_PART")));
    rd_kafka_conf_t* conf = rd_kafka_conf_new();
    char error[512];
    expect(eq(rd_kafka_conf_set(conf, "no.such.property", "1", error, sizeof error), RD_KAFKA_CONF_UNKNOWN));
    expect(eq(rd_kafka_conf_set(conf, "linger.ms", "many", error, sizeof error), RD_KAFKA_CONF_INVALID));
    rd_kafka_conf_destroy(conf);
    const std::string features = builtin_features();
    for (const char* name : {"gzip", "snappy", "lz4", "zstd", "sasl_plain"})
        expect(features.find(name) != std::string::npos) << name << " in " << features;
}};

UTest no_tls{"without the openssl feature TLS is refused", tag{"librdkafka"}, [] {
    const std::string features = builtin_features();
    expect(features.find("ssl") == std::string::npos) << features;
    rd_kafka_conf_t* conf = rd_kafka_conf_new();
    char error[512];
    expect(ne(rd_kafka_conf_set(conf, "security.protocol", "ssl", error, sizeof error), RD_KAFKA_CONF_OK));
    rd_kafka_conf_destroy(conf);
}};
