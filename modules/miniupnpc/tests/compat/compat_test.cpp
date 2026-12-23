// compat.miniupnpc through its headers: the description parser and the error texts, with the header-only
// IGDstartelt family linked from C++ and the 64-bit UNSIGNED_INTEGER the library is built with.
#include <miniupnpc/miniupnpc.h>
#include <miniupnpc/portlistingparse.h>
#include <miniupnpc/upnpcommands.h>
#include <miniupnpc/upnperrors.h>

#include <cstring>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

static_assert(sizeof(UNSIGNED_INTEGER) == 8);

UTest header_api{"compat.miniupnpc parses a description", tag{"compat"}, [] {
    const char* xml = "<root><device><serviceList><service>"
                      "<serviceType>urn:schemas-upnp-org:service:WANIPConnection:1</serviceType>"
                      "<controlURL>/ip</controlURL></service></serviceList></device></root>";
    IGDdatas data{};
    parserootdesc(xml, static_cast<int>(std::strlen(xml)), &data);
    expect(std::strcmp(data.first.controlurl, "/ip") == 0);
    expect(std::strcmp(strupnperror(606), "Action not authorized") == 0);
    expect(&IGDstartelt != nullptr && &IGDendelt != nullptr && &IGDdata != nullptr);
}};
