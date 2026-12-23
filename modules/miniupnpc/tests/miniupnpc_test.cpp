// MiniUPnPc through the module: the parsers on fixed XML, and the whole exchange with an Internet Gateway
// Device that this test plays itself on the loopback address. Nothing is sent to the network.
#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <ws2tcpip.h>
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/select.h>
#include <sys/socket.h>
#include <unistd.h>
#endif
#include <atomic>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <string>
#include <string_view>
#include <thread>
#include <vector>

import mcpplibs.mwrap.miniupnpc;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::miniupnpc::macros;

static_assert(macros::MINIUPNPC_API_VERSION == 21);
static_assert(macros::UPNP_CONNECTED_IGD == 1 && macros::UPNPCOMMAND_HTTP_ERROR == -3);
static_assert(sizeof(macros::UNSIGNED_INTEGER) == 8);
static_assert(sizeof(PortMapping::leaseTime) == 8);

namespace {

#if defined(_WIN32)
using socket_type = SOCKET;
void close_socket(socket_type s) { closesocket(s); }
const bool winsock = [] {
    WSADATA data;
    return WSAStartup(MAKEWORD(2, 2), &data) == 0;
}();
#else
using socket_type = int;
void close_socket(socket_type s) { close(s); }
#endif

constexpr const char* WANIP = "urn:schemas-upnp-org:service:WANIPConnection:1";

const std::string description = R"(<?xml version="1.0"?>
<root xmlns="urn:schemas-upnp-org:device-1-0">
<device>
<deviceType>urn:schemas-upnp-org:device:InternetGatewayDevice:1</deviceType>
<serviceList><service>
<serviceType>urn:schemas-upnp-org:service:Layer3Forwarding:1</serviceType>
<controlURL>/ctl/l3</controlURL>
</service></serviceList>
<deviceList><device>
<serviceList><service>
<serviceType>urn:schemas-upnp-org:service:WANCommonInterfaceConfig:1</serviceType>
<controlURL>/ctl/common</controlURL>
</service></serviceList>
<deviceList><device>
<serviceList><service>
<serviceType>urn:schemas-upnp-org:service:WANIPConnection:1</serviceType>
<controlURL>/ctl/ip</controlURL>
<eventSubURL>/evt/ip</eventSubURL>
<SCPDURL>/ip.xml</SCPDURL>
</service></serviceList>
</device></deviceList>
</device></deviceList>
<presentationURL>http://192.168.0.1/</presentationURL>
</device>
</root>)";

std::string soap(std::string_view action, std::string_view body) {
    return "<?xml version=\"1.0\"?><s:Envelope xmlns:s=\"http://schemas.xmlsoap.org/soap/envelope/\"><s:Body>"
           "<u:" + std::string(action) + "Response xmlns:u=\"" + WANIP + "\">" + std::string(body) +
           "</u:" + std::string(action) + "Response></s:Body></s:Envelope>";
}

// What the gateway answers to one request.
std::string answer(const std::string& request, std::string& status) {
    status = "200 OK";
    auto has = [&](std::string_view s) { return request.find(s) != std::string::npos; };
    if (has("GET /desc.xml ")) return description;
    if (has("#GetStatusInfo\""))
        return soap("GetStatusInfo", "<NewConnectionStatus>Connected</NewConnectionStatus>"
                    "<NewLastConnectionError>ERROR_NONE</NewLastConnectionError><NewUptime>3600</NewUptime>");
    if (has("#GetExternalIPAddress\""))
        return soap("GetExternalIPAddress", "<NewExternalIPAddress>8.8.4.4</NewExternalIPAddress>");
    if (has("#GetTotalBytesSent\""))
        return soap("GetTotalBytesSent", "<NewTotalBytesSent>4294967295</NewTotalBytesSent>");
    if (has("#AddPortMapping\"") && has("<NewExternalPort>4000</NewExternalPort>")) return soap("AddPortMapping", "");
    if (has("#GetSpecificPortMappingEntry\""))
        return soap("GetSpecificPortMappingEntry", "<NewInternalPort>4001</NewInternalPort>"
                    "<NewInternalClient>192.168.0.2</NewInternalClient><NewEnabled>1</NewEnabled>"
                    "<NewPortMappingDescription>game</NewPortMappingDescription>"
                    "<NewLeaseDuration>600</NewLeaseDuration>");
    status = "500 Internal Server Error";
    return "<?xml version=\"1.0\"?><s:Envelope xmlns:s=\"http://schemas.xmlsoap.org/soap/envelope/\"><s:Body><s:Fault>"
           "<faultcode>s:Client</faultcode><faultstring>UPnPError</faultstring><detail>"
           "<UPnPError xmlns=\"urn:schemas-upnp-org:control-1-0\"><errorCode>718</errorCode>"
           "<errorDescription>ConflictInMappingEntry</errorDescription></UPnPError></detail></s:Fault></s:Body></s:Envelope>";
}

// An HTTP server on 127.0.0.1 that answers one request per connection until it is destroyed.
class gateway {
public:
    gateway() {
        listener_ = socket(AF_INET, SOCK_STREAM, 0);
        sockaddr_in address{};
        address.sin_family = AF_INET;
        address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
        bind(listener_, reinterpret_cast<sockaddr*>(&address), sizeof(address));
        listen(listener_, 8);
        socklen_t length = sizeof(address);
        getsockname(listener_, reinterpret_cast<sockaddr*>(&address), &length);
        port_ = ntohs(address.sin_port);
        thread_ = std::thread([this] { serve(); });
    }
    ~gateway() {
        stop_ = true;
        thread_.join();
        close_socket(listener_);
    }
    std::string url(std::string_view path) const {
        return "http://127.0.0.1:" + std::to_string(port_) + std::string(path);
    }
    std::string last_request() {
        std::lock_guard lock(mutex_);
        return last_;
    }

private:
    void serve() {
        while (!stop_) {
            fd_set ready;
            FD_ZERO(&ready);
            FD_SET(listener_, &ready);
            timeval wait{0, 50'000};
            if (select(static_cast<int>(listener_) + 1, &ready, nullptr, nullptr, &wait) <= 0) continue;
            const socket_type client = accept(listener_, nullptr, nullptr);
            std::string request;
            char buffer[2048];
            for (;;) {
                const auto end = request.find("\r\n\r\n");
                if (end != std::string::npos) {
                    const auto at = request.find("Content-Length: ");
                    const std::size_t body = at < end ? std::strtoul(request.c_str() + at + 16, nullptr, 10) : 0;
                    if (request.size() >= end + 4 + body) break;
                }
                const auto n = recv(client, buffer, sizeof(buffer), 0);
                if (n <= 0) break;
                request.append(buffer, static_cast<std::size_t>(n));
            }
            {
                std::lock_guard lock(mutex_);
                last_ = request;
            }
            std::string status;
            const std::string body = answer(request, status);
            const std::string reply = "HTTP/1.1 " + status + "\r\nContent-Type: text/xml\r\nContent-Length: " +
                                      std::to_string(body.size()) + "\r\nConnection: close\r\n\r\n" + body;
            send(client, reply.data(), static_cast<int>(reply.size()), 0);
            close_socket(client);
        }
    }

    socket_type listener_{};
    int port_{};
    std::atomic<bool> stop_{false};
    std::mutex mutex_;
    std::string last_;
    std::thread thread_;
};

}  // namespace

UTest errors{"error codes have their texts", tag{"api"}, [] {
    expect(std::string_view{strupnperror(718)} == "ConflictInMappingEntry");
    expect(std::string_view{strupnperror(macros::UPNPCOMMAND_HTTP_ERROR)} == "Miniupnpc HTTP error");
    expect(strupnperror(12345) == std::string_view{"UnknownError"});
}};

UTest description_parsing{"a device description gives the services and their URLs", tag{"api"}, [] {
    IGDdatas data{};
    parserootdesc(description.data(), static_cast<int>(description.size()), &data);
    expect(std::string_view{data.first.servicetype} == WANIP);
    expect(std::string_view{data.first.controlurl} == "/ctl/ip");
    expect(std::string_view{data.first.eventsuburl} == "/evt/ip");
    expect(std::string_view{data.CIF.controlurl} == "/ctl/common");
    expect(std::string_view{data.presentationurl} == "http://192.168.0.1/");

    UPNPUrls urls{};
    GetUPNPUrls(&urls, &data, "http://10.0.0.1:5000/desc.xml", 0);
    expect(std::string_view{urls.controlURL} == "http://10.0.0.1:5000/ctl/ip");
    expect(std::string_view{urls.ipcondescURL} == "http://10.0.0.1:5000/ip.xml");
    expect(std::string_view{urls.rootdescURL} == "http://10.0.0.1:5000/desc.xml");
    FreeUPNPUrls(&urls);
    expect(urls.controlURL == nullptr);
}};

UTest reply_parsing{"a SOAP reply and a port listing are parsed", tag{"api"}, [] {
    const std::string reply = soap("GetExternalIPAddress", "<NewExternalIPAddress>203.0.113.9</NewExternalIPAddress>");
    NameValueParserData parsed{};
    ParseNameValue(reply.data(), static_cast<int>(reply.size()), &parsed);
    char* value = GetValueFromNameValueList(&parsed, "NewExternalIPAddress");
    expect(fatal(value != nullptr));
    expect(std::string_view{value} == "203.0.113.9");
    expect(GetValueFromNameValueList(&parsed, "NewUptime") == nullptr);
    ClearNameValueList(&parsed);

    const std::string listing = "<p:PortMappingList xmlns:p=\"urn:schemas-upnp-org:gw:WANIPConnection\">"
        "<p:PortMappingEntry><p:NewRemoteHost></p:NewRemoteHost><p:NewExternalPort>2345</p:NewExternalPort>"
        "<p:NewProtocol>TCP</p:NewProtocol><p:NewInternalPort>2346</p:NewInternalPort>"
        "<p:NewInternalClient>192.168.1.137</p:NewInternalClient><p:NewEnabled>1</p:NewEnabled>"
        "<p:NewDescription>ssh</p:NewDescription><p:NewLeaseTime>345</p:NewLeaseTime></p:PortMappingEntry>"
        "</p:PortMappingList>";
    PortMappingParserData ports{};
    ParsePortListing(listing.data(), static_cast<int>(listing.size()), &ports);
    expect(fatal(ports.l_head != nullptr));
    const PortMapping& entry = *ports.l_head;
    expect(eq(entry.externalPort, 2345) && eq(entry.internalPort, 2346) && eq(entry.leaseTime, 345u));
    expect(std::string_view{entry.protocol} == "TCP" && std::string_view{entry.internalClient} == "192.168.1.137");
    expect(std::string_view{entry.description} == "ssh" && entry.enabled == 1);
    FreePortListing(&ports);
}};

UTest gateway_exchange{"the commands against a gateway on the loopback address", tag{"api"}, [] {
    gateway igd;
    int size = 0, status = 0;
    char* fetched = static_cast<char*>(miniwget(igd.url("/desc.xml").c_str(), &size, 0, &status));
    expect(fatal(fetched != nullptr));
    expect(eq(status, 200));
    expect(std::string_view(fetched, static_cast<std::size_t>(size)) == description);
    std::free(fetched);

    UPNPUrls urls{};
    IGDdatas data{};
    char lan[64]{};
    expect(fatal(eq(UPNP_GetIGDFromUrl(igd.url("/desc.xml").c_str(), &urls, &data, lan, sizeof(lan)), 1)));
    expect(std::string_view{lan} == "127.0.0.1");
    expect(std::string(urls.controlURL) == igd.url("/ctl/ip"));
    expect(eq(UPNPIGD_IsConnected(&urls, &data), 1));

    char connection[64]{}, last_error[64]{};
    unsigned int uptime = 0;
    expect(eq(UPNP_GetStatusInfo(urls.controlURL, data.first.servicetype, connection, &uptime, last_error),
              macros::UPNPCOMMAND_SUCCESS));
    expect(std::string_view{connection} == "Connected" && uptime == 3600u);

    char external[40]{};
    expect(eq(UPNP_GetExternalIPAddress(urls.controlURL, data.first.servicetype, external), 0));
    expect(std::string_view{external} == "8.8.4.4");
    expect(eq(UPNP_GetTotalBytesSent(urls.controlURL_CIF, data.CIF.servicetype), 4294967295ull));

    expect(eq(UPNP_AddPortMapping(urls.controlURL, data.first.servicetype, "4000", "4001", "192.168.0.2",
                                  "game", "TCP", nullptr, "600"), macros::UPNPCOMMAND_SUCCESS));
    const std::string added = igd.last_request();
    expect(added.find("POST /ctl/ip ") == 0);
    expect(added.find("<NewInternalPort>4001</NewInternalPort>") != std::string::npos);
    expect(added.find("<NewPortMappingDescription>game</NewPortMappingDescription>") != std::string::npos);

    char client[40]{}, port[8]{}, text[80]{}, enabled[4]{}, lease[16]{};
    expect(eq(UPNP_GetSpecificPortMappingEntry(urls.controlURL, data.first.servicetype, "4000", "TCP", nullptr,
                                               client, port, text, enabled, lease), 0));
    expect(std::string_view{client} == "192.168.0.2" && std::string_view{port} == "4001");
    expect(std::string_view{text} == "game" && std::string_view{lease} == "600");

    // the gateway refuses every other command with UPnP error 718
    expect(eq(UPNP_DeletePortMapping(urls.controlURL, data.first.servicetype, "4000", "TCP", nullptr), 718));
    FreeUPNPUrls(&urls);
}};

UTest valid_igd{"the connected gateway is picked from a device list", tag{"api"}, [] {
    gateway igd;
    // a list of one device, built as upnpDiscover() builds it: one allocation, freed by freeUPNPDevlist
    const std::string url = igd.url("/desc.xml");
    auto* device = static_cast<UPNPDev*>(std::calloc(1, sizeof(UPNPDev) + url.size() + 1));
    device->descURL = reinterpret_cast<char*>(device) + sizeof(UPNPDev);
    std::memcpy(device->descURL, url.c_str(), url.size() + 1);

    UPNPUrls urls{};
    IGDdatas data{};
    char lan[64]{}, wan[64]{};
    expect(eq(UPNP_GetValidIGD(device, &urls, &data, lan, sizeof(lan), wan, sizeof(wan)),
              macros::UPNP_CONNECTED_IGD));
    expect(std::string_view{wan} == "8.8.4.4" && std::string_view{lan} == "127.0.0.1");
    FreeUPNPUrls(&urls);
    freeUPNPDevlist(device);
}};
