// compat.libdatachannel through its headers: a data channel between two peers of one process.
#include <chrono>
#include <future>
#include <memory>
#include <string>
#include <rtc/rtc.hpp>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_compat_linked{"the library is linked", tag{"compat"}, [] {
    std::promise<std::string> got;
    auto result = got.get_future();
    std::shared_ptr<rtc::DataChannel> incoming;
    rtc::Configuration config;
    config.bindAddress = "127.0.0.1";
    rtc::PeerConnection first(config), second(config);
    first.onLocalDescription([&](rtc::Description d) { second.setRemoteDescription(d); });
    first.onLocalCandidate([&](rtc::Candidate c) { second.addRemoteCandidate(c); });
    second.onLocalDescription([&](rtc::Description d) { first.setRemoteDescription(d); });
    second.onLocalCandidate([&](rtc::Candidate c) { first.addRemoteCandidate(c); });
    second.onDataChannel([&](std::shared_ptr<rtc::DataChannel> channel) {
        incoming = channel;
        channel->onMessage([&](rtc::message_variant message) { got.set_value(std::get<std::string>(message)); });
    });
    auto channel = first.createDataChannel("compat");
    channel->onOpen([&] { channel->send(std::string("linked")); });
    expect(fatal(result.wait_for(std::chrono::seconds(20)) == std::future_status::ready));
    expect(eq(result.get(), std::string("linked")));
    first.close();
    second.close();
}};
