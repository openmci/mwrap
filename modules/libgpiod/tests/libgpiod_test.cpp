// libgpiod through the module, as far as it goes without GPIO hardware and without privileges: the
// configuration objects, the buffers, and the refusal of paths that are not GPIO chips. A machine with a
// chip this user may open runs one more case.
#include <cerrno>
#include <cstdio>
#include <cstring>
#include <string>
#include <string_view>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

import mcpplibs.mwrap.libgpiod;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest version{"the API version is the release's", tag{"api"}, [] {
    expect(eq(std::string_view{gpiod_api_version()}, std::string_view{"2.2.1"}));
}};

UTest paths{"what is not a GPIO chip is refused", tag{"chip"}, [] {
    expect(!gpiod_is_gpiochip_device("/dev/null"));
    expect(!gpiod_is_gpiochip_device("/nonexistent/gpiochip0"));
    errno = 0;
    expect(gpiod_chip_open("/nonexistent/gpiochip0") == nullptr);
    expect(eq(errno, ENOENT));
    errno = 0;
    expect(gpiod_chip_open("/dev/null") == nullptr);
    expect(eq(errno, ENODEV));
    char path[] = "/tmp/libgpiod-test-XXXXXX";
    const int fd = mkstemp(path);
    expect(fatal(fd >= 0));
    errno = 0;
    expect(gpiod_chip_open(path) == nullptr);
    expect(eq(errno, ENOTTY));
    close(fd);
    unlink(path);
}};

UTest settings{"line settings keep what is set and refuse what is not a value", tag{"config"}, [] {
    gpiod_line_settings* s = gpiod_line_settings_new();
    expect(fatal(s != nullptr));
    expect(gpiod_line_settings_get_direction(s) == GPIOD_LINE_DIRECTION_AS_IS);
    expect(gpiod_line_settings_get_edge_detection(s) == GPIOD_LINE_EDGE_NONE);
    expect(!gpiod_line_settings_get_active_low(s));

    expect(eq(gpiod_line_settings_set_direction(s, GPIOD_LINE_DIRECTION_OUTPUT), 0));
    expect(eq(gpiod_line_settings_set_edge_detection(s, GPIOD_LINE_EDGE_BOTH), 0));
    expect(eq(gpiod_line_settings_set_bias(s, GPIOD_LINE_BIAS_PULL_UP), 0));
    expect(eq(gpiod_line_settings_set_drive(s, GPIOD_LINE_DRIVE_OPEN_DRAIN), 0));
    expect(eq(gpiod_line_settings_set_event_clock(s, GPIOD_LINE_CLOCK_REALTIME), 0));
    expect(eq(gpiod_line_settings_set_output_value(s, GPIOD_LINE_VALUE_ACTIVE), 0));
    gpiod_line_settings_set_active_low(s, true);
    gpiod_line_settings_set_debounce_period_us(s, 5000);

    gpiod_line_settings* copy = gpiod_line_settings_copy(s);
    expect(fatal(copy != nullptr));
    expect(gpiod_line_settings_get_direction(copy) == GPIOD_LINE_DIRECTION_OUTPUT);
    expect(gpiod_line_settings_get_edge_detection(copy) == GPIOD_LINE_EDGE_BOTH);
    expect(gpiod_line_settings_get_bias(copy) == GPIOD_LINE_BIAS_PULL_UP);
    expect(gpiod_line_settings_get_drive(copy) == GPIOD_LINE_DRIVE_OPEN_DRAIN);
    expect(gpiod_line_settings_get_event_clock(copy) == GPIOD_LINE_CLOCK_REALTIME);
    expect(gpiod_line_settings_get_output_value(copy) == GPIOD_LINE_VALUE_ACTIVE);
    expect(gpiod_line_settings_get_active_low(copy));
    expect(eq(gpiod_line_settings_get_debounce_period_us(copy), 5000ul));

    errno = 0;
    expect(eq(gpiod_line_settings_set_direction(s, static_cast<gpiod_line_direction>(99)), -1));
    expect(eq(errno, EINVAL));
    expect(gpiod_line_settings_get_direction(s) == GPIOD_LINE_DIRECTION_AS_IS);
    gpiod_line_settings_reset(copy);
    expect(gpiod_line_settings_get_direction(copy) == GPIOD_LINE_DIRECTION_AS_IS);
    expect(eq(gpiod_line_settings_get_debounce_period_us(copy), 0ul));
    gpiod_line_settings_free(copy);
    gpiod_line_settings_free(s);
}};

UTest lines{"a line configuration holds the settings of each offset", tag{"config"}, [] {
    gpiod_line_config* config = gpiod_line_config_new();
    gpiod_line_settings* out = gpiod_line_settings_new();
    gpiod_line_settings* in = gpiod_line_settings_new();
    expect(fatal(config && out && in));
    gpiod_line_settings_set_direction(out, GPIOD_LINE_DIRECTION_OUTPUT);
    gpiod_line_settings_set_direction(in, GPIOD_LINE_DIRECTION_INPUT);
    const unsigned int outputs[] = {3, 5};
    const unsigned int inputs[] = {7};
    expect(eq(gpiod_line_config_add_line_settings(config, outputs, 2, out), 0));
    expect(eq(gpiod_line_config_add_line_settings(config, inputs, 1, in), 0));
    expect(eq(gpiod_line_config_get_num_configured_offsets(config), std::size_t{3}));
    unsigned int offsets[8] = {};
    expect(eq(gpiod_line_config_get_configured_offsets(config, offsets, 8), std::size_t{3}));
    expect(eq(offsets[0] + offsets[1] + offsets[2], 15u));

    const gpiod_line_value values[] = {GPIOD_LINE_VALUE_ACTIVE, GPIOD_LINE_VALUE_INACTIVE};
    expect(eq(gpiod_line_config_set_output_values(config, values, 2), 0));
    gpiod_line_settings* seven = gpiod_line_config_get_line_settings(config, 7);
    expect(fatal(seven != nullptr));
    expect(gpiod_line_settings_get_direction(seven) == GPIOD_LINE_DIRECTION_INPUT);
    gpiod_line_settings_free(seven);
    gpiod_line_settings* three = gpiod_line_config_get_line_settings(config, 3);
    expect(fatal(three != nullptr));
    expect(gpiod_line_settings_get_output_value(three) == GPIOD_LINE_VALUE_ACTIVE);
    gpiod_line_settings_free(three);
    expect(gpiod_line_config_get_line_settings(config, 4) == nullptr);

    errno = 0;
    expect(eq(gpiod_line_config_add_line_settings(config, inputs, 0, in), -1));
    expect(eq(errno, EINVAL));
    gpiod_line_config_reset(config);
    expect(eq(gpiod_line_config_get_num_configured_offsets(config), std::size_t{0}));
    gpiod_line_settings_free(in);
    gpiod_line_settings_free(out);
    gpiod_line_config_free(config);
}};

UTest request{"a request configuration and an edge event buffer", tag{"config"}, [] {
    gpiod_request_config* config = gpiod_request_config_new();
    expect(fatal(config != nullptr));
    expect(gpiod_request_config_get_consumer(config) == nullptr);
    gpiod_request_config_set_consumer(config, "mwrap-test");
    expect(eq(std::string_view{gpiod_request_config_get_consumer(config)}, std::string_view{"mwrap-test"}));
    gpiod_request_config_set_event_buffer_size(config, 128);
    expect(eq(gpiod_request_config_get_event_buffer_size(config), std::size_t{128}));
    gpiod_request_config_free(config);

    gpiod_edge_event_buffer* buffer = gpiod_edge_event_buffer_new(16);
    expect(fatal(buffer != nullptr));
    expect(eq(gpiod_edge_event_buffer_get_capacity(buffer), std::size_t{16}));
    expect(eq(gpiod_edge_event_buffer_get_num_events(buffer), std::size_t{0}));
    errno = 0;
    expect(gpiod_edge_event_buffer_get_event(buffer, 0) == nullptr);
    expect(eq(errno, EINVAL));
    gpiod_edge_event_buffer_free(buffer);
}};

UTest chip{"a GPIO chip of this machine describes its lines", tag{"chip"}, [] {
    gpiod_chip* c = gpiod_chip_open("/dev/gpiochip0");
    if (!c) {
        skip("no GPIO chip that this user may open");
        return;
    }
    gpiod_chip_info* info = gpiod_chip_get_info(c);
    expect(fatal(info != nullptr));
    expect(gpiod_chip_info_get_num_lines(info) > 0u);
    gpiod_line_info* line = gpiod_chip_get_line_info(c, 0);
    expect(fatal(line != nullptr));
    expect(eq(gpiod_line_info_get_offset(line), 0u));
    gpiod_line_info_free(line);
    gpiod_chip_info_free(info);
    gpiod_chip_close(c);
}};
