// compat.librdkafka by itself, through <librdkafka/*.h>: the version, and a mock cluster that starts and stops.
#include <librdkafka/rdkafka.h>
#include <librdkafka/rdkafka_mock.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest version{"the version of the built library and a mock cluster", tag{"compat"}, [] {
    expect(eq(rd_kafka_version(), RD_KAFKA_VERSION));
    char error[512]{};
    rd_kafka_t* handle = rd_kafka_new(RD_KAFKA_PRODUCER, rd_kafka_conf_new(), error, sizeof error);
    expect(fatal(handle != nullptr)) << error;
    rd_kafka_mock_cluster_t* cluster = rd_kafka_mock_cluster_new(handle, 1);
    expect(fatal(cluster != nullptr));
    expect(rd_kafka_mock_cluster_bootstraps(cluster) != nullptr);
    rd_kafka_mock_cluster_destroy(cluster);
    rd_kafka_destroy(handle);
}};
