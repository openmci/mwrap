// A small X server for the tests, on a loopback TCP port: it answers the connection setup and the requests the tests
// send (atoms, properties, geometry, events). No display, no font, nothing drawn. It ends when the client closes, and
// the accept gives up after a few seconds when no client arrives.
#pragma once
#include <arpa/inet.h>
#include <cstdint>
#include <cstring>
#include <map>
#include <netinet/in.h>
#include <poll.h>
#include <string>
#include <sys/socket.h>
#include <thread>
#include <unistd.h>
#include <utility>
#include <vector>

namespace fake_x {

struct Server {
    int listener = -1;
    int display = -1;  // the display number: the port is 6000 + display
    std::thread thread;

    Server() {
        listener = ::socket(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        socklen_t size = sizeof address;
        if (listener < 0 || ::bind(listener, reinterpret_cast<sockaddr*>(&address), size) != 0 ||
            ::listen(listener, 4) != 0 || ::getsockname(listener, reinterpret_cast<sockaddr*>(&address), &size) != 0)
            return;
        display = ntohs(address.sin_port) - 6000;
        thread = std::thread([this] { serve(); });
    }
    ~Server() {
        if (thread.joinable()) thread.join();
        if (listener >= 0) ::close(listener);
    }
    std::string name() const { return "127.0.0.1:" + std::to_string(display); }

    static void put16(std::vector<unsigned char>& out, unsigned v) {
        out.push_back(v & 0xff);
        out.push_back((v >> 8) & 0xff);
    }
    static void put32(std::vector<unsigned char>& out, std::uint32_t v) {
        put16(out, v & 0xffff);
        put16(out, v >> 16);
    }
    static unsigned get16(const unsigned char* p) { return p[0] | (p[1] << 8); }
    static std::uint32_t get32(const unsigned char* p) { return get16(p) | (std::uint32_t(get16(p + 2)) << 16); }
    static bool read_all(int fd, unsigned char* p, std::size_t n) {
        while (n > 0) {
            const auto got = ::recv(fd, p, n, 0);
            if (got <= 0) return false;
            p += got;
            n -= static_cast<std::size_t>(got);
        }
        return true;
    }
    static void write_all(int fd, const std::vector<unsigned char>& out) {
        std::size_t done = 0;
        while (done < out.size()) {
            const auto sent = ::send(fd, out.data() + done, out.size() - done, MSG_NOSIGNAL);
            if (sent <= 0) return;
            done += static_cast<std::size_t>(sent);
        }
    }

    void serve() {
        // The library may connect more than once (a failed first attempt), so serve until no client comes.
        pollfd wait{listener, POLLIN, 0};
        if (::poll(&wait, 1, 10000) <= 0) return;
        const int fd = ::accept(listener, nullptr, nullptr);
        if (fd < 0) return;
        client(fd);
        ::close(fd);
    }

    void client(int fd) {
        unsigned char head[12];
        if (!read_all(fd, head, sizeof head) || head[0] != 'l') return;
        const std::size_t auth = ((get16(head + 6) + 3) & ~3u) + ((get16(head + 8) + 3) & ~3u);
        std::vector<unsigned char> skip(auth);
        if (auth && !read_all(fd, skip.data(), auth)) return;

        std::vector<unsigned char> setup;
        put32(setup, 12101013);            // release number
        put32(setup, 0x00200000);          // resource id base
        put32(setup, 0x001fffff);          // resource id mask
        put32(setup, 256);                 // motion buffer size
        put16(setup, 4);                   // vendor length
        put16(setup, 65535);               // maximum request length
        setup.insert(setup.end(), {1, 1, 0, 0, 32, 32, 8, 255, 0, 0, 0, 0});  // 1 screen, 1 format, LSB, keycodes
        setup.insert(setup.end(), {'f', 'a', 'k', 'e'});
        setup.insert(setup.end(), {24, 32, 32, 0, 0, 0, 0, 0});              // pixmap format: depth 24
        put32(setup, 0x100);       // root window
        put32(setup, 0x101);       // default colormap
        put32(setup, 0x00ffffff);  // white
        put32(setup, 0);           // black
        put32(setup, 0);           // current input masks
        put16(setup, 1024);
        put16(setup, 768);
        put16(setup, 270);
        put16(setup, 203);
        put16(setup, 1);
        put16(setup, 1);
        put32(setup, 0x102);       // root visual
        setup.insert(setup.end(), {0, 0, 24, 1});  // backing stores, save unders, root depth, number of depths
        setup.insert(setup.end(), {24, 0});
        put16(setup, 1);
        put32(setup, 0);
        put32(setup, 0x102);
        setup.insert(setup.end(), {4, 8});  // TrueColor, 8 bits per channel
        put16(setup, 256);
        put32(setup, 0xff0000);
        put32(setup, 0x00ff00);
        put32(setup, 0x0000ff);
        put32(setup, 0);
        std::vector<unsigned char> reply{1, 0};
        put16(reply, 11);
        put16(reply, 0);
        put16(reply, static_cast<unsigned>(setup.size() / 4));
        reply.insert(reply.end(), setup.begin(), setup.end());
        write_all(fd, reply);

        std::map<std::uint32_t, std::string> atoms{{31, "STRING"}, {39, "WM_NAME"}};
        std::map<std::pair<std::uint32_t, std::uint32_t>, std::pair<std::uint32_t, std::vector<unsigned char>>> properties;
        std::uint32_t next_atom = 100;
        unsigned sequence = 0;
        for (;;) {
            unsigned char request[4];
            if (!read_all(fd, request, sizeof request)) return;
            std::size_t length = get16(request + 2) * 4u;
            if (length < 4) return;  // BIG-REQUESTS is not offered
            std::vector<unsigned char> body(length - 4);
            if (!body.empty() && !read_all(fd, body.data(), body.size())) return;
            ++sequence;

            std::vector<unsigned char> out;
            const auto start = [&](unsigned data, std::uint32_t extra_words) {
                out = {1, static_cast<unsigned char>(data)};
                put16(out, sequence);
                put32(out, extra_words);
            };
            const auto finish = [&] {
                while (out.size() < 32 || out.size() % 4) out.push_back(0);
                write_all(fd, out);
            };
            switch (request[0]) {
            case 98:  // QueryExtension: none
            case 99:  // ListExtensions: none
                start(0, 0);
                finish();
                break;
            case 16: {  // InternAtom
                const std::string name(body.begin() + 4, body.begin() + 4 + get16(body.data()));
                std::uint32_t atom = 0;
                for (const auto& [id, known] : atoms)
                    if (known == name) atom = id;
                if (atom == 0 && request[1] == 0) atoms[atom = next_atom++] = name;
                start(0, 0);
                put32(out, atom);
                finish();
                break;
            }
            case 17: {  // GetAtomName
                const std::string name = atoms[get32(body.data())];
                start(0, static_cast<std::uint32_t>((name.size() + 3) / 4));
                put16(out, static_cast<unsigned>(name.size()));
                while (out.size() < 32) out.push_back(0);
                out.insert(out.end(), name.begin(), name.end());
                finish();
                break;
            }
            case 18: {  // ChangeProperty, format 8 (replace)
                const auto window = get32(body.data());
                const auto property = get32(body.data() + 4);
                const auto type = get32(body.data() + 8);
                const std::uint32_t count = get32(body.data() + 16);
                properties[{window, property}] = {type, {body.begin() + 20, body.begin() + 20 + count}};
                break;
            }
            case 20: {  // GetProperty
                const auto found = properties.find({get32(body.data()), get32(body.data() + 4)});
                if (found == properties.end()) {
                    start(0, 0);
                    finish();
                    break;
                }
                const auto& [type, value] = found->second;
                start(8, static_cast<std::uint32_t>((value.size() + 3) / 4));
                put32(out, type);
                put32(out, 0);
                put32(out, static_cast<std::uint32_t>(value.size()));
                while (out.size() < 32) out.push_back(0);
                out.insert(out.end(), value.begin(), value.end());
                finish();
                break;
            }
            case 14:  // GetGeometry
                start(24, 0);
                put32(out, 0x100);
                put16(out, 10);
                put16(out, 20);
                put16(out, 320);
                put16(out, 200);
                put16(out, 2);
                finish();
                break;
            case 43:  // GetInputFocus, which XSync and xcb's synchronisation use
                start(0, 0);
                put32(out, 1);
                finish();
                break;
            case 25: {  // SendEvent: the event comes back with the send_event bit and this request's number
                std::vector<unsigned char> event(body.begin() + 8, body.begin() + 40);
                event[0] |= 0x80;
                event[2] = sequence & 0xff;
                event[3] = (sequence >> 8) & 0xff;
                write_all(fd, event);
                break;
            }
            default: break;  // requests with no reply (CreateWindow, MapWindow, CreateGC, ...)
            }
        }
    }
};

}  // namespace fake_x
