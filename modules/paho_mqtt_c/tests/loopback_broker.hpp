// A one-connection MQTT 3.1.1 broker on the loopback address for the tests: CONNECT, SUBSCRIBE, PUBLISH (QoS 0 and 1,
// each message sent back to the client at QoS 0), PINGREQ and DISCONNECT; over TCP, over WebSocket, or over whatever
// stream the test wraps the connection in (TLS). The including file includes the standard and the socket headers.
#pragma once

#if defined(_WIN32)
using socket_type = SOCKET;
inline void close_socket(socket_type s) { closesocket(s); }
#else
using socket_type = int;
inline void close_socket(socket_type s) { close(s); }
#endif

// A connection's bytes, both ways. `read` fills all n bytes or fails.
struct byte_stream {
    virtual ~byte_stream() = default;
    virtual bool read(unsigned char* out, std::size_t n) = 0;
    virtual bool write(const std::string& bytes) = 0;
};

struct socket_stream : byte_stream {
    socket_type fd;
    explicit socket_stream(socket_type s) : fd(s) {}
    bool read(unsigned char* out, std::size_t n) override {
        while (n > 0) {
            const auto got = recv(fd, reinterpret_cast<char*>(out), static_cast<int>(n), 0);
            if (got <= 0) return false;
            out += got;
            n -= static_cast<std::size_t>(got);
        }
        return true;
    }
    bool write(const std::string& bytes) override {
        return send(fd, bytes.data(), static_cast<int>(bytes.size()), 0) == static_cast<int>(bytes.size());
    }
};

// SHA-1 (FIPS 180-4), for the answer to a WebSocket upgrade only.
inline std::string sha1_digest(std::string data) {
    std::uint32_t h[5] = {0x67452301u, 0xEFCDAB89u, 0x98BADCFEu, 0x10325476u, 0xC3D2E1F0u};
    const std::uint64_t bits = static_cast<std::uint64_t>(data.size()) * 8;
    data.push_back('\x80');
    while (data.size() % 64 != 56) data.push_back('\0');
    for (int shift = 56; shift >= 0; shift -= 8) data.push_back(static_cast<char>(bits >> shift));
    for (std::size_t block = 0; block < data.size(); block += 64) {
        std::uint32_t w[80];
        for (int i = 0; i < 16; ++i) {
            w[i] = 0;
            for (int j = 0; j < 4; ++j) w[i] = (w[i] << 8) | static_cast<unsigned char>(data[block + 4 * i + j]);
        }
        for (int i = 16; i < 80; ++i) w[i] = std::rotl(w[i - 3] ^ w[i - 8] ^ w[i - 14] ^ w[i - 16], 1);
        std::uint32_t a = h[0], b = h[1], c = h[2], d = h[3], e = h[4];
        for (int i = 0; i < 80; ++i) {
            const std::uint32_t f = i < 20 ? (b & c) | (~b & d) : i < 40 ? b ^ c ^ d
                                  : i < 60 ? (b & c) | (b & d) | (c & d) : b ^ c ^ d;
            const std::uint32_t k = i < 20 ? 0x5A827999u : i < 40 ? 0x6ED9EBA1u : i < 60 ? 0x8F1BBCDCu : 0xCA62C1D6u;
            const std::uint32_t t = std::rotl(a, 5) + f + e + k + w[i];
            e = d, d = c, c = std::rotl(b, 30), b = a, a = t;
        }
        h[0] += a, h[1] += b, h[2] += c, h[3] += d, h[4] += e;
    }
    std::string digest;
    for (const std::uint32_t word : h)
        for (int shift = 24; shift >= 0; shift -= 8) digest.push_back(static_cast<char>(word >> shift));
    return digest;
}

inline std::string base64(const std::string& data) {
    static constexpr char table[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    std::string out;
    for (std::size_t i = 0; i < data.size(); i += 3) {
        const std::size_t rest = data.size() - i;
        std::uint32_t group = static_cast<std::uint32_t>(static_cast<unsigned char>(data[i])) << 16;
        if (rest > 1) group |= static_cast<std::uint32_t>(static_cast<unsigned char>(data[i + 1])) << 8;
        if (rest > 2) group |= static_cast<unsigned char>(data[i + 2]);
        out.push_back(table[group >> 18]);
        out.push_back(table[(group >> 12) & 63]);
        out.push_back(rest > 1 ? table[(group >> 6) & 63] : '=');
        out.push_back(rest > 2 ? table[group & 63] : '=');
    }
    return out;
}

// The server's side of WebSocket over another stream: the upgrade, then masked frames in and binary frames out.
struct websocket_stream : byte_stream {
    std::unique_ptr<byte_stream> inner;
    std::string pending;
    explicit websocket_stream(std::unique_ptr<byte_stream> s) : inner(std::move(s)) {}

    bool upgrade() {
        std::string request;
        while (request.find("\r\n\r\n") == std::string::npos) {
            unsigned char byte = 0;
            if (request.size() > 8192 || !inner->read(&byte, 1)) return false;
            request.push_back(static_cast<char>(byte));
        }
        const std::string field = "Sec-WebSocket-Key: ";
        const std::size_t at = request.find(field);
        if (at == std::string::npos) return false;
        const std::string key = request.substr(at + field.size(), request.find("\r\n", at) - at - field.size());
        return inner->write("HTTP/1.1 101 Switching Protocols\r\nUpgrade: websocket\r\nConnection: Upgrade\r\n"
                            "Sec-WebSocket-Protocol: mqtt\r\nSec-WebSocket-Accept: " +
                            base64(sha1_digest(key + "258EAFA5-E914-47DA-95CA-C5AB0DC85B11")) + "\r\n\r\n");
    }

    bool next_frame() {
        unsigned char head[2];
        if (!inner->read(head, 2) || (head[0] & 0x0F) == 0x8) return false;  // 0x8: close
        std::uint64_t length = head[1] & 0x7F;
        if (length >= 126) {
            unsigned char extended[8];
            const std::size_t count = length == 126 ? 2 : 8;
            if (!inner->read(extended, count)) return false;
            length = 0;
            for (std::size_t i = 0; i < count; ++i) length = (length << 8) | extended[i];
        }
        unsigned char mask[4] = {};
        if ((head[1] & 0x80) && !inner->read(mask, 4)) return false;
        std::string payload(static_cast<std::size_t>(length), '\0');
        if (length && !inner->read(reinterpret_cast<unsigned char*>(payload.data()), payload.size())) return false;
        for (std::size_t i = 0; i < payload.size(); ++i) payload[i] = static_cast<char>(payload[i] ^ mask[i % 4]);
        if ((head[0] & 0x0F) <= 0x2) pending += payload;  // continuation, text or binary
        return true;
    }

    bool read(unsigned char* out, std::size_t n) override {
        while (pending.size() < n)
            if (!next_frame()) return false;
        std::memcpy(out, pending.data(), n);
        pending.erase(0, n);
        return true;
    }

    bool write(const std::string& bytes) override {
        std::string frame{'\x82'};
        if (bytes.size() < 126) {
            frame.push_back(static_cast<char>(bytes.size()));
        } else {
            frame.push_back(126);
            frame.push_back(static_cast<char>(bytes.size() >> 8));
            frame.push_back(static_cast<char>(bytes.size()));
        }
        return inner->write(frame + bytes);
    }
};

class loopback_broker {
public:
    using wrapper = std::function<std::unique_ptr<byte_stream>(socket_type)>;

    explicit loopback_broker(bool websocket = false, wrapper wrap = {}) {
#if defined(_WIN32)
        WSADATA data;
        WSAStartup(MAKEWORD(2, 2), &data);
#endif
        listener_ = socket(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        bind(listener_, reinterpret_cast<sockaddr*>(&address), sizeof address);
        listen(listener_, 1);
        socklen_t length = sizeof address;
        getsockname(listener_, reinterpret_cast<sockaddr*>(&address), &length);
        port_ = ntohs(address.sin_port);
        thread_ = std::thread([this, websocket, wrap] { serve(websocket, wrap); });
    }
    loopback_broker(const loopback_broker&) = delete;
    ~loopback_broker() {
        thread_.join();
        close_socket(listener_);
    }

    // "127.0.0.1:<port>"
    std::string address() const { return "127.0.0.1:" + std::to_string(port_); }

private:
    socket_type listener_{};
    int port_{};
    std::thread thread_;

    // The waits are bounded, so that a failing client ends the test instead of stopping it.
    void serve(bool websocket, const wrapper& wrap) {
        fd_set ready;
        FD_ZERO(&ready);
        FD_SET(listener_, &ready);
        timeval limit{20, 0};
        if (select(static_cast<int>(listener_) + 1, &ready, nullptr, nullptr, &limit) <= 0) return;
        const socket_type peer = accept(listener_, nullptr, nullptr);
#if defined(_WIN32)
        const DWORD wait = 20000;
#else
        const timeval wait{20, 0};
#endif
        setsockopt(peer, SOL_SOCKET, SO_RCVTIMEO, reinterpret_cast<const char*>(&wait), sizeof wait);
        {
            std::unique_ptr<byte_stream> stream = wrap ? wrap(peer) : std::make_unique<socket_stream>(peer);
            if (stream && websocket) {
                auto upgraded = std::make_unique<websocket_stream>(std::move(stream));
                stream = upgraded->upgrade() ? std::move(upgraded) : nullptr;
            }
            if (stream) talk(*stream);
        }
        close_socket(peer);
    }

    static std::string packet(unsigned char type, const std::string& body) {
        std::string out{static_cast<char>(type)};
        std::size_t length = body.size();
        do {
            const unsigned char more = length > 127 ? 0x80 : 0;
            out.push_back(static_cast<char>((length % 128) | more));
            length /= 128;
        } while (length > 0);
        return out + body;
    }

    static void talk(byte_stream& stream) {
        for (;;) {
            unsigned char type = 0, byte = 0;
            if (!stream.read(&type, 1)) return;
            std::size_t length = 0;
            int shift = 0;
            do {
                if (shift > 21 || !stream.read(&byte, 1)) return;
                length |= static_cast<std::size_t>(byte & 0x7F) << shift;
                shift += 7;
            } while (byte & 0x80);
            std::string body(length, '\0');
            if (length && !stream.read(reinterpret_cast<unsigned char*>(body.data()), length)) return;
            switch (type >> 4) {
            case 1:  // CONNECT: accepted
                stream.write(packet(0x20, std::string(2, '\0')));
                break;
            case 3: {  // PUBLISH
                const std::size_t name = (static_cast<unsigned char>(body[0]) << 8) | static_cast<unsigned char>(body[1]);
                const int qos = (type >> 1) & 3;
                std::size_t payload = 2 + name;
                if (qos > 0) {
                    stream.write(packet(0x40, body.substr(payload, 2)));
                    payload += 2;
                }
                stream.write(packet(0x30, body.substr(0, 2 + name) + body.substr(payload)));
                break;
            }
            case 8:  // SUBSCRIBE: granted as asked
                stream.write(packet(0x90, body.substr(0, 2) + std::string(1, body.back())));
                break;
            case 12:  // PINGREQ
                stream.write(packet(0xD0, {}));
                break;
            case 14:  // DISCONNECT
                return;
            default:
                break;
            }
        }
    }
};
