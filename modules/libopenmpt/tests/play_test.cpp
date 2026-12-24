// A module built in memory, read and rendered through the C++ and the C interfaces.
import std;
import mcpplibs.mwrap.libopenmpt;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

std::vector<std::uint8_t> tiny_mod() {
    std::vector<std::uint8_t> out(1084 + 1024 + 64, 0);
    const std::string_view title = "mwrap";
    std::ranges::copy(title, out.begin());
    std::uint8_t* sample = out.data() + 20;  // the first of 31 sample headers of 30 bytes
    sample[23] = 32;                         // length in words
    sample[25] = 64;                         // volume
    sample[29] = 32;                         // loop length in words
    out[950] = 1;                            // song length in orders
    out[951] = 127;
    std::ranges::copy(std::string_view{"M.K."}, out.begin() + 1080);
    std::uint8_t* row = out.data() + 1084;  // pattern 0, row 0, channel 1: period 428, sample 1
    row[0] = 0x01;
    row[1] = 0xac;
    row[2] = 0x10;
    for (std::size_t i = 0; i < 64; ++i) out[1084 + 1024 + i] = i < 32 ? 100 : 156;
    return out;
}

}  // namespace

UTest cxx{"the module's structure and its sound", tag{"api"}, [] {
    const std::vector<std::uint8_t> data = tiny_mod();
    openmpt::module mod(data);
    expect(eq(mod.get_metadata("title"), std::string{"mwrap"}));
    expect(eq(mod.get_metadata("type"), std::string{"mod"}));
    expect(eq(mod.get_num_channels(), 4));
    expect(eq(mod.get_num_patterns(), 1));
    expect(eq(mod.get_num_orders(), 1));
    expect(eq(mod.get_pattern_num_rows(0), 64));
    // 64 rows of 6 ticks of 20 ms.
    expect(lt(std::abs(mod.get_duration_seconds() - 7.68), 0.01));
    std::vector<float> left(4800);
    expect(eq(mod.read(48000, left.size(), left.data()), left.size()));
    expect(std::ranges::any_of(left, [](float v) { return std::abs(v) > 0.01f; }));
}};

UTest error{"bytes that are not a module throw", tag{"api"}, [] {
    const std::vector<std::uint8_t> junk(64, 0x5a);
    bool thrown = false;
    try {
        openmpt::module mod(junk);
    } catch (const openmpt::exception&) {
        thrown = true;
    }
    expect(thrown);
}};

UTest ext{"the interactive extension mutes a channel", tag{"api"}, [] {
    const std::vector<std::uint8_t> data = tiny_mod();
    openmpt::module_ext mod(data);
    auto* control = static_cast<openmpt::ext::interactive*>(mod.get_interface(mcpplibs::mwrap::libopenmpt::ext::interactive_id));
    expect(fatal(control != nullptr));
    control->set_channel_mute_status(0, true);
    expect(control->get_channel_mute_status(0));
    std::vector<float> left(4800);
    mod.read(48000, left.size(), left.data());
    expect(std::ranges::all_of(left, [](float v) { return std::abs(v) < 0.001f; }));
}};

UTest c_api{"the C interface over the buffer callbacks", tag{"api"}, [] {
    namespace helpers = mcpplibs::mwrap::libopenmpt;
    const std::vector<std::uint8_t> data = tiny_mod();
    openmpt_stream_buffer buffer{};
    helpers::openmpt_stream_buffer_init(&buffer, data.data(), static_cast<std::int64_t>(data.size()));
    openmpt_module* mod = openmpt_module_create2(helpers::openmpt_stream_get_buffer_callbacks(), &buffer, nullptr,
                                                 nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);
    expect(fatal(mod != nullptr));
    expect(eq(openmpt_module_get_num_channels(mod), 4));
    std::vector<std::int16_t> stereo(2 * 480);
    expect(eq(openmpt_module_read_interleaved_stereo(mod, 48000, 480, stereo.data()), std::size_t{480}));
    openmpt_module_destroy(mod);
}};
