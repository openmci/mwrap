// compat.cyrus-sasl by itself, through <sasl/sasl.h>: the version and the mechanisms linked in.
#include <sasl/sasl.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"the built library: version and mechanisms", tag{"compat"}, [] {
    const char* implementation = nullptr;
    int version = 0;
    sasl_version(&implementation, &version);
    expect(eq(version >> 24, SASL_VERSION_MAJOR));
    expect(fatal(eq(sasl_client_init(nullptr), SASL_OK)));
    std::string all;
    for (const char** mechanism = sasl_global_listmech(); mechanism && *mechanism; ++mechanism)
        all += std::string(*mechanism) + " ";
    expect(all.find("PLAIN") != std::string::npos) << all;
    expect(all.find("CRAM-MD5") != std::string::npos) << all;
    sasl_client_done();
}};
