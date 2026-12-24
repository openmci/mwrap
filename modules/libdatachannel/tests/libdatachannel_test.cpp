// libdatachannel over loopback: data channels, a media track through DTLS-SRTP with the H.264 packetizer, a WebSocket
// server and client, the C API, and the SDP and candidate classes.
import std;
import mcpplibs.mwrap.libdatachannel;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace std::chrono_literals;
namespace macros = mcpplibs::mwrap::libdatachannel::macros;
namespace ldc = mcpplibs::mwrap::libdatachannel;

static_assert(macros::RTC_VERSION_MAJOR == 0 && macros::RTC_VERSION_MINOR == 25);
static_assert(macros::RTC_ERR_SUCCESS == 0 && macros::RTC_ERR_INVALID == -1);
static_assert(macros::RTC_DEFAULT_MTU == 1280);
static_assert(ldc::H264_NAL_HEADER_SIZE == 1 && ldc::H265_NAL_HEADER_SIZE == 2);

namespace {

// What callbacks report, waited for with a time limit so that a failure does not hang.
class Events {
public:
    void put(std::string text) {
        {
            std::lock_guard lock(mutex_);
            seen_.insert(std::move(text));
        }
        changed_.notify_all();
    }
    bool wait(const std::string& text) {
        std::unique_lock lock(mutex_);
        return changed_.wait_for(lock, 20s, [&] { return seen_.contains(text); });
    }

private:
    std::mutex mutex_;
    std::condition_variable changed_;
    std::multiset<std::string> seen_;
};

rtc::Configuration loopback() {
    rtc::Configuration config;
    config.bindAddress = "127.0.0.1";
    return config;
}

// Offer, answer and candidates go straight from one peer to the other.
void signal(rtc::PeerConnection& from, rtc::PeerConnection& to) {
    from.onLocalDescription([&to](rtc::Description description) { to.setRemoteDescription(std::move(description)); });
    from.onLocalCandidate([&to](rtc::Candidate candidate) { to.addRemoteCandidate(std::move(candidate)); });
}

}  // namespace

UTest version{"the library's version and its plain helpers", tag{"api"}, [] {
    expect(eq(std::string_view(macros::RTC_VERSION), std::string_view("0.25.0")));
    const rtc::binary bytes{rtc::byte{1}, rtc::byte{2}};
    expect(eq(bytes.size(), 2uz));
    expect(eq(rtc::DEFAULT_H264_VIDEO_PROFILE.substr(0, 16), std::string("profile-level-id")));
    expect(contains(std::string_view(rtc::DEFAULT_OPUS_AUDIO_PROFILE), "stereo=1"));
}};

UTest descriptions{"SDP and candidates are built and parsed", tag{"api"}, [] {
    rtc::Description::Video video("video", rtc::Description::Direction::SendOnly);
    video.addH264Codec(96);  // the default profile argument
    video.addSSRC(42, "camera");
    rtc::Description::Audio audio("audio", rtc::Description::Direction::RecvOnly);
    audio.addOpusCodec(111);
    expect(video.hasPayloadType(96));
    expect(audio.hasPayloadType(111));
    const std::string sdp = video.generateSdp();
    expect(contains(std::string_view(sdp), "a=rtpmap:96 H264/90000"));
    expect(contains(std::string_view(sdp), "packetization-mode=1"));
    expect(contains(std::string_view(audio.generateSdp()), "a=rtpmap:111 opus/48000/2"));

    rtc::Candidate candidate("candidate:1 1 UDP 2122317823 127.0.0.1 40000 typ host", "0");
    expect(candidate.type() == rtc::Candidate::Type::Host);
    expect(candidate.transportType() == rtc::Candidate::TransportType::Udp);
    expect(eq(candidate.mid(), std::string("0")));
    expect(throws([] { rtc::Candidate bad("not a candidate"); }));

    const rtc::IceServer turn("turn:user:secret@example.invalid:3478?transport=tcp");
    expect(turn.type == rtc::IceServer::Type::Turn);
    expect(turn.relayType == rtc::IceServer::RelayType::TurnTcp);
    expect(eq(turn.port, std::uint16_t{3478}));
    expect(eq(turn.username, std::string("user")));
}};

UTest data_channel{"a data channel carries text and binary messages both ways", tag{"api"}, [] {
    Events events;
    std::shared_ptr<rtc::DataChannel> incoming;
    rtc::PeerConnection first(loopback()), second(loopback());
    signal(first, second);
    signal(second, first);

    second.onDataChannel([&](std::shared_ptr<rtc::DataChannel> channel) {
        incoming = channel;
        channel->onMessage([&events, weak = std::weak_ptr(channel)](rtc::binary data) {
                               if (data.size() == 100000 && data[99999] == rtc::byte{0x5a}) events.put("binary");
                           },
                           [&events, weak = std::weak_ptr(channel)](std::string text) {
                               events.put("second got " + text);
                               if (auto channel = weak.lock()) channel->send(std::string("pong"));
                           });
        events.put("label " + channel->label() + " protocol " + channel->protocol());
    });

    rtc::DataChannelInit init;
    init.protocol = "demo";
    auto channel = first.createDataChannel("chat", init);
    channel->onOpen([&] { events.put("open"); });
    channel->onMessage([&](rtc::message_variant message) {
        if (auto text = std::get_if<std::string>(&message)) events.put("first got " + *text);
    });

    expect(fatal(events.wait("open")));
    expect(fatal(events.wait("label chat protocol demo")));
    expect(channel->isOpen());
    expect(channel->send(std::string("ping")));
    expect(events.wait("second got ping"));
    expect(events.wait("first got pong"));
    channel->send(rtc::binary(100000, rtc::byte{0x5a}));  // larger than one packet
    expect(events.wait("binary"));

    expect(first.state() == rtc::PeerConnection::State::Connected);
    rtc::Candidate local, remote;
    expect(first.getSelectedCandidatePair(&local, &remote));
    expect(eq(local.address().value_or("none"), std::string("127.0.0.1")));
    expect(ge(first.bytesSent(), 100000uz));

    first.close();
    second.close();
}};

UTest media_track{"a video track carries an H.264 frame over DTLS-SRTP", tag{"api"}, [] {
    Events events;
    std::shared_ptr<rtc::Track> received;
    rtc::PeerConnection sender(loopback()), receiver(loopback());
    signal(sender, receiver);
    signal(receiver, sender);

    // One IDR slice with a long start code, larger than the MTU, so that it is sent in several packets.
    rtc::binary frame{rtc::byte{0}, rtc::byte{0}, rtc::byte{0}, rtc::byte{1}, rtc::byte{0x65}};
    frame.resize(5000, rtc::byte{0xab});

    receiver.onTrack([&](std::shared_ptr<rtc::Track> track) {
        received = track;
        track->setMediaHandler(
            std::make_shared<rtc::H264RtpDepacketizer>(rtc::NalUnit::Separator::LongStartSequence));
        track->onFrame([&events, &frame](rtc::binary data, rtc::FrameInfo info) {
            if (data == frame && info.payloadType == 96 && info.timestamp == 9000) events.put("frame");
            else events.put("another frame");
        });
        track->onOpen([&events] { events.put("receiver open"); });
    });

    rtc::Description::Video media("video", rtc::Description::Direction::SendOnly);
    media.addH264Codec(96);
    media.addSSRC(42, "camera");
    auto track = sender.addTrack(media);
    auto config = std::make_shared<rtc::RtpPacketizationConfig>(42, "camera", 96, rtc::H264RtpPacketizer::ClockRate);
    auto packetizer =
        std::make_shared<rtc::H264RtpPacketizer>(rtc::NalUnit::Separator::LongStartSequence, config);
    packetizer->addToChain(std::make_shared<rtc::RtcpSrReporter>(config));
    track->setMediaHandler(packetizer);
    track->onOpen([&events] { events.put("sender open"); });
    sender.setLocalDescription();

    expect(fatal(events.wait("sender open")));
    expect(fatal(events.wait("receiver open")));
    expect(eq(received->mid(), std::string("video")));
    expect(received->direction() == rtc::Description::Direction::RecvOnly);
    rtc::FrameInfo info(9000u);
    info.payloadType = 96;
    track->sendFrame(frame, info);
    expect(events.wait("frame"));

    sender.close();
    receiver.close();
}};

UTest web_socket{"a WebSocket server echoes to a client", tag{"api"}, [] {
    Events events;
    std::shared_ptr<rtc::WebSocket> accepted;
    rtc::WebSocketServer::Configuration server_config;
    server_config.port = 0;  // a port the system picks
    server_config.bindAddress = "127.0.0.1";
    rtc::WebSocketServer server(server_config);
    server.onClient([&](std::shared_ptr<rtc::WebSocket> socket) {
        accepted = socket;
        socket->onMessage([weak = std::weak_ptr(socket)](rtc::message_variant message) {
            if (auto socket = weak.lock()) socket->send(std::move(message));
        });
        socket->onOpen([&events, weak = std::weak_ptr(socket)] {
            if (auto socket = weak.lock()) events.put("path " + socket->path().value_or("none"));
        });
    });
    expect(ne(server.port(), std::uint16_t{0}));

    rtc::WebSocket client;
    client.onOpen([&] { events.put("open"); });
    client.onMessage([&](rtc::message_variant message) {
        if (auto text = std::get_if<std::string>(&message)) events.put("echo " + *text);
        else events.put("echo of " + std::to_string(std::get<rtc::binary>(message).size()) + " bytes");
    });
    client.onClosed([&] { events.put("closed"); });
    client.open(std::format("ws://127.0.0.1:{}/chat", server.port()));
    expect(fatal(events.wait("open")));
    expect(client.readyState() == rtc::WebSocket::State::Open);
    expect(events.wait("path /chat"));
    client.send(std::string("hello"));
    expect(events.wait("echo hello"));
    client.send(rtc::binary(70000, rtc::byte{7}));
    expect(events.wait("echo of 70000 bytes"));
    client.close();
    expect(events.wait("closed"));
    server.stop();
}};

namespace {

struct CPeer {
    Events* events;
    int self = 0;
    int other = 0;
    int channel = 0;
};

}  // namespace

UTest c_api{"the C API connects two peers", tag{"api"}, [] {
    Events events;
    rtcConfiguration config{};
    config.bindAddress = "127.0.0.1";
    CPeer first{&events}, second{&events};
    first.self = rtcCreatePeerConnection(&config);
    second.self = rtcCreatePeerConnection(&config);
    expect(fatal(gt(first.self, 0)));
    expect(fatal(gt(second.self, 0)));
    first.other = second.self;
    second.other = first.self;
    for (CPeer* peer : {&first, &second}) {
        rtcSetUserPointer(peer->self, peer);
        rtcSetLocalDescriptionCallback(peer->self, [](int, const char* sdp, const char* type, void* user) {
            rtcSetRemoteDescription(static_cast<CPeer*>(user)->other, sdp, type);
        });
        rtcSetLocalCandidateCallback(peer->self, [](int, const char* candidate, const char* mid, void* user) {
            rtcAddRemoteCandidate(static_cast<CPeer*>(user)->other, candidate, mid);
        });
    }
    rtcSetDataChannelCallback(second.self, [](int, int channel, void* user) {
        auto& peer = *static_cast<CPeer*>(user);
        peer.channel = channel;
        rtcSetUserPointer(channel, user);
        rtcSetMessageCallback(channel, [](int, const char* data, int size, void* user) {
            if (size < 0)  // a text message, null-terminated
                static_cast<CPeer*>(user)->events->put(std::string("c got ") + data);
        });
        char label[32] = {};
        rtcGetDataChannelLabel(channel, label, sizeof label);
        peer.events->put(std::string("c label ") + label);
    });
    first.channel = rtcCreateDataChannel(first.self, "from-c");
    expect(fatal(gt(first.channel, 0)));
    rtcSetUserPointer(first.channel, &first);
    rtcSetOpenCallback(first.channel, [](int, void* user) { static_cast<CPeer*>(user)->events->put("c open"); });

    expect(fatal(events.wait("c open")));
    expect(fatal(events.wait("c label from-c")));
    expect(eq(rtcSendMessage(first.channel, "over C", -1), macros::RTC_ERR_SUCCESS));
    expect(events.wait("c got over C"));
    expect(eq(rtcSendMessage(123456, "nobody", -1), macros::RTC_ERR_INVALID));

    rtcDeletePeerConnection(first.self);
    rtcDeletePeerConnection(second.self);
    rtcCleanup();
}};
