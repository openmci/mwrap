#include <nats/nats.h>

#include <string_view>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest header_api{"compat.nats-c builds a message", tag{"compat"}, [] {
    expect(eq(std::string_view{nats_GetVersion()}, std::string_view{NATS_VERSION_STRING}));
    // A message is destroyed by the library\'s own collector thread, so the library is opened first.
    expect(fatal(nats_Open(-1) == NATS_OK));
    natsMsg* message = nullptr;
    expect(fatal(natsMsg_Create(&message, "subject", nullptr, "data", 4) == NATS_OK));
    expect(eq(std::string_view{natsMsg_GetSubject(message)}, std::string_view{"subject"}));
    expect(eq(natsMsg_GetDataLength(message), 4));
    natsMsg_Destroy(message);
    nats_Close();
}};
