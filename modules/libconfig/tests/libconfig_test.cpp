// Parsing, lookups, editing, writing and reading back, and errors with their line.
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <string>

import mcpplibs.mwrap.libconfig;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libconfig::macros;

static_assert(LIBCONFIG_VER_MAJOR == 1 && LIBCONFIG_VER_MINOR == 8 && LIBCONFIG_VER_REVISION == 3);
static_assert(CONFIG_TYPE_GROUP == 1 && CONFIG_TYPE_ARRAY == 7 && CONFIG_TYPE_LIST == 8);

namespace {
const char* source = R"(
name = "mwrap";
server: { port = 8080; ratio = 0.25; debug = true; };
sizes = [1, 2, 3];
mixed = (1, "two", { three = 3L; });
)";

struct Config {
    config_t config;
    Config() { config_init(&config); }
    ~Config() { config_destroy(&config); }
};
std::string text(const char* value) { return value ? value : "(null)"; }
}  // namespace

UTest parse{"values are found by path with their types", tag{"libconfig"}, [] {
    Config c;
    expect(fatal(config_read_string(&c.config, source) == CONFIG_TRUE)) << text(config_error_text(&c.config));
    const char* name = nullptr;
    expect(config_lookup_string(&c.config, "name", &name) == CONFIG_TRUE);
    expect(eq(text(name), std::string("mwrap")));
    int port = 0, debug = 0;
    double ratio = 0;
    expect(config_lookup_int(&c.config, "server.port", &port) == CONFIG_TRUE);
    expect(config_lookup_float(&c.config, "server.ratio", &ratio) == CONFIG_TRUE);
    expect(config_lookup_bool(&c.config, "server.debug", &debug) == CONFIG_TRUE);
    expect(port == 8080 and ratio == 0.25 and debug == 1);
    expect(config_lookup_int(&c.config, "server.absent", &port) == CONFIG_FALSE);

    const config_setting_t* sizes = config_lookup(&c.config, "sizes");
    expect(fatal(sizes != nullptr));
    expect(config_setting_is_array(sizes) and !config_setting_is_list(sizes));
    expect(eq(config_setting_length(sizes), 3));
    expect(eq(config_setting_get_int_elem(sizes, 2), 3));
    const config_setting_t* three = config_lookup(&c.config, "mixed.[2].three");
    expect(fatal(three != nullptr));
    expect(config_setting_type(three) == CONFIG_TYPE_INT64 and config_setting_is_number(three));
    expect(config_setting_get_int64(three) == 3);
    expect(eq(text(config_setting_name(three)), std::string("three")));
    expect(config_setting_is_group(config_setting_parent(three)));
    expect(config_setting_is_root(config_root_setting(&c.config)));
    expect(eq(config_setting_source_line(sizes), 4u));
}};

UTest write_and_read{"settings added by hand are written to a file and read back", tag{"libconfig"}, [] {
    const std::string path = (std::filesystem::temp_directory_path() / "mwrap_libconfig_test.cfg").string();
    {
        Config c;
        config_set_default_format(&c.config, CONFIG_FORMAT_HEX);
        config_setting_t* root = config_root_setting(&c.config);
        config_setting_t* group = config_setting_add(root, "limits", CONFIG_TYPE_GROUP);
        expect(fatal(group != nullptr));
        expect(config_setting_set_int(config_setting_add(group, "mask", CONFIG_TYPE_INT), 255) == CONFIG_TRUE);
        expect(config_setting_set_float(config_setting_add(group, "scale", CONFIG_TYPE_FLOAT), 1.5) == CONFIG_TRUE);
        expect(config_setting_set_string(config_setting_add(group, "label", CONFIG_TYPE_STRING), "a \"b\"\n")
               == CONFIG_TRUE);
        // A second setting of a name is refused.
        expect(config_setting_add(group, "mask", CONFIG_TYPE_INT) == nullptr);
        expect(config_write_file(&c.config, path.c_str()) == CONFIG_TRUE);
    }
    Config c;
    expect(fatal(config_read_file(&c.config, path.c_str()) == CONFIG_TRUE)) << text(config_error_text(&c.config));
    int mask = 0;
    double scale = 0;
    const char* label = nullptr;
    expect(config_lookup_int(&c.config, "limits.mask", &mask) == CONFIG_TRUE);
    expect(config_lookup_float(&c.config, "limits.scale", &scale) == CONFIG_TRUE);
    expect(config_lookup_string(&c.config, "limits.label", &label) == CONFIG_TRUE);
    expect(mask == 255 and scale == 1.5);
    expect(eq(text(label), std::string("a \"b\"\n")));
    expect(eq(config_setting_remove(config_lookup(&c.config, "limits"), "mask"), CONFIG_TRUE));
    expect(config_lookup(&c.config, "limits.mask") == nullptr);
    ::remove(path.c_str());
}};

UTest errors{"a syntax error is reported with its line, a missing file as such", tag{"libconfig"}, [] {
    Config c;
    expect(config_read_string(&c.config, "a = 1;\nb = = 2;\n") == CONFIG_FALSE);
    expect(config_error_type(&c.config) == CONFIG_ERR_PARSE);
    expect(eq(config_error_line(&c.config), 2));
    expect(!text(config_error_text(&c.config)).empty());
    expect(config_read_file(&c.config, "mwrap-no-such-file.cfg") == CONFIG_FALSE);
    expect(config_error_type(&c.config) == CONFIG_ERR_FILE_IO);

    config_set_auto_convert(&c.config, CONFIG_TRUE);
    expect(config_get_auto_convert(&c.config) == CONFIG_TRUE);
    expect(config_read_string(&c.config, "x = 3;") == CONFIG_TRUE);
    double x = 0;
    expect(config_lookup_float(&c.config, "x", &x) == CONFIG_TRUE);
    expect(x == 3.0);
}};

namespace {
const char* included[] = {nullptr, nullptr};
std::string include_path;
const char** include_one(config_t*, const char*, const char*, const char**) {
    // The array and its string are freed by libconfig.
    auto files = static_cast<const char**>(std::malloc(2 * sizeof(const char*)));
    char* name = static_cast<char*>(std::malloc(include_path.size() + 1));
    std::memcpy(name, include_path.c_str(), include_path.size() + 1);
    files[0] = name;
    files[1] = nullptr;
    return files;
}
}  // namespace

UTest include_hook{"@include asks the program's include function for the file", tag{"libconfig"}, [] {
    include_path = (std::filesystem::temp_directory_path() / "mwrap_libconfig_included.cfg").string();
    std::FILE* file = std::fopen(include_path.c_str(), "w");
    expect(fatal(file != nullptr));
    std::fputs("answer = 42;\n", file);
    std::fclose(file);

    Config c;
    config_set_include_func(&c.config, include_one);
    expect(config_read_string(&c.config, "@include \"anything\"\n") == CONFIG_TRUE)
        << text(config_error_text(&c.config));
    int answer = 0;
    expect(config_lookup_int(&c.config, "answer", &answer) == CONFIG_TRUE);
    expect(eq(answer, 42));
    ::remove(include_path.c_str());
}};
