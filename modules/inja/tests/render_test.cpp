// Templates from an importer: variables, loops, conditions, set statements, the built-in functions, callbacks
// of the caller's own, included and inherited templates, files, escaping and errors.
import std;
import mcpplibs.mwrap.inja;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
inja::json data() {
    inja::json d;
    d["name"] = "mwrap";
    d["count"] = 3;
    d["items"] = std::vector<std::string>{"a", "b", "c"};
    d["user"] = inja::json::parse(R"({"admin": true, "score": 2.5})");
    return d;
}
}  // namespace

UTest variables{"variables, pointers into objects and arithmetic", tag{"api"}, [] {
    expect(eq(inja::render("Hello {{ name }}!", data()), std::string{"Hello mwrap!"}));
    expect(eq(inja::render("{{ user.admin }} {{ items.1 }} {{ count * 14 }}", data()),
              std::string{"true b 42"}));
    expect(eq(inja::render("{{ upper(name) }} {{ length(items) }} {{ join(items, \"+\") }}", data()),
              std::string{"MWRAP 3 a+b+c"}));
    expect(eq(inja::render("{{ default(missing, \"none\") }} {{ round(user.score * 3.0, 1) }}", data()),
              std::string{"none 7.5"}));
}};

UTest statements{"loops, conditions, set and whitespace control", tag{"api"}, [] {
    expect(eq(inja::render("{% for item in items %}{{ loop.index1 }}{{ item }}{% if not loop.is_last %},{% endif %}{% endfor %}",
                           data()),
              std::string{"1a,2b,3c"}));
    expect(eq(inja::render("{% if count > 2 and user.admin %}yes{% else %}no{% endif %}", data()),
              std::string{"yes"}));
    expect(eq(inja::render("{% set total = count + 39 %}{{ total }}", data()), std::string{"42"}));
    // "{%-" strips the blanks before a tag back to the start of its line, "-%}" all whitespace after it.
    expect(eq(inja::render("a\n   {%- if true %} b {% endif -%}   c", data()), std::string{"a\n b c"}));
    inja::Environment env;
    env.set_line_statement("::");
    env.set_expression("<<", ">>");
    expect(eq(env.render(":: for i in range(3)\n<< i >>\n:: endfor\n", data()), std::string{"0\n1\n2\n"}));
}};

UTest callbacks{"a callback of the caller's own", tag{"api"}, [] {
    inja::Environment env;
    env.add_callback("twice", 1, [](inja::Arguments& args) { return args.at(0)->get<int>() * 2; });
    int seen = 0;
    env.add_void_callback("note", 1, [&](inja::Arguments& args) { seen = args.at(0)->get<int>(); });
    expect(eq(env.render("{{ twice(count) }}{{ note(count) }}", data()), std::string{"6"}));
    expect(eq(seen, 3));
}};

UTest includes{"included and inherited templates, parsed once", tag{"api"}, [] {
    inja::Environment env;
    env.include_template("greeting", env.parse("hi {{ name }}"));
    expect(eq(env.render("[{% include \"greeting\" %}]", data()), std::string{"[hi mwrap]"}));
    env.include_template("page", env.parse("<{% block body %}default{% endblock %}>"));
    const inja::Template child = env.parse("{% extends \"page\" %}{% block body %}{{ count }}{% endblock %}");
    expect(eq(env.render(child, data()), std::string{"<3>"}));
    std::ostringstream out;
    env.render_to(out, child, data());
    expect(eq(out.str(), std::string{"<3>"}));
    expect(eq(child.count_variables(), 1));
}};

UTest files{"templates and data from files", tag{"api"}, [] {
    const auto dir = std::filesystem::temp_directory_path() /
                     ("mwrap-inja-" + std::to_string(std::random_device{}()));
    std::filesystem::create_directories(dir);
    std::ofstream{dir / "t.txt"} << "{{ name }}={{ count }}";
    std::ofstream{dir / "d.json"} << data().dump();
    inja::Environment env{dir.string() + "/"};
    expect(eq(env.render_file("t.txt", data()), std::string{"mwrap=3"}));
    expect(eq(env.render_file_with_json_file("t.txt", (dir / "d.json").string()), std::string{"mwrap=3"}));
    expect(eq(env.load_json((dir / "d.json").string()), data()));
    std::filesystem::remove_all(dir);
}};

UTest escaping{"HTML escaping is off until asked for", tag{"api"}, [] {
    inja::json d;
    d["v"] = "<a&b>";
    inja::Environment env;
    expect(eq(env.render("{{ v }}", d), std::string{"<a&b>"}));
    env.set_html_autoescape(true);
    expect(eq(env.render("{{ v }}", d), std::string{"&lt;a&amp;b&gt;"}));
}};

UTest errors{"errors carry their kind and place", tag{"api"}, [] {
    bool missing = false, unclosed = false;
    try {
        inja::render("a\n{{ nothing }}", data());
    } catch (const inja::RenderError& e) {
        missing = true;
        expect(eq(e.type, std::string{"render_error"}));
        expect(eq(e.location.line, 2u));
        expect(contains(e.message, "nothing"));
    }
    try {
        inja::render("{% if true %}", data());
    } catch (const inja::InjaError& e) {
        unclosed = true;
        expect(eq(e.type, std::string{"parser_error"}));
    }
    expect(missing and unclosed);
}};
