// compat.libjuice through <juice/juice.h>: an agent gathers its host candidate on loopback.
#include <juice/juice.h>

#include <chrono>
#include <cstring>
#include <thread>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest test_juice_linked{"an ICE agent gathers candidates", tag{"compat"}, [] {
    juice_config_t config{};
    config.bind_address = "127.0.0.1";
    juice_agent_t* agent = juice_create(&config);
    expect(fatal(agent != nullptr));
    expect(eq(juice_gather_candidates(agent), JUICE_ERR_SUCCESS));
    for (int i = 0; i < 1000 && juice_get_state(agent) == JUICE_STATE_DISCONNECTED; ++i)
        std::this_thread::sleep_for(std::chrono::milliseconds(2));
    char sdp[JUICE_MAX_SDP_STRING_LEN] = {};
    expect(eq(juice_get_local_description(agent, sdp, sizeof sdp), JUICE_ERR_SUCCESS));
    expect(std::strstr(sdp, "a=ice-ufrag:") != nullptr);
    juice_destroy(agent);
}};
