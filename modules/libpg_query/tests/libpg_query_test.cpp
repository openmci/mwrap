// libpg_query through the module: parse, normalize, fingerprint, split, scan, deparse and PL/pgSQL, with their errors,
// and parses on several threads at once (PostgreSQL's memory contexts are thread local).
import std;
import mcpplibs.mwrap.libpg_query;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::libpg_query;

namespace {

bool contains(const char* text, std::string_view part) { return std::string_view(text).contains(part); }

}  // namespace

UTest tree{"a query parses to PostgreSQL's parse tree as JSON", [] {
    PgQueryParseResult result = pg_query_parse("SELECT a, count(*) FROM t WHERE b > 1 GROUP BY a");
    expect(result.error == nullptr);
    expect(contains(result.parse_tree, "SelectStmt")) << result.parse_tree;
    expect(contains(result.parse_tree, "\"relname\":\"t\""));
    expect(contains(result.parse_tree, "\"version\":180"));
    pg_query_free_parse_result(result);
}};

UTest refusal{"a syntax error names its place", [] {
    PgQueryParseResult result = pg_query_parse("SELECT 1 FROM WHERE");
    expect(result.error != nullptr);
    if (result.error != nullptr) {
        expect(contains(result.error->message, "syntax error")) << result.error->message;
        expect(result.error->cursorpos == 15) << result.error->cursorpos;
    }
    pg_query_free_parse_result(result);
}};

UTest constants{"normalizing replaces the constants by parameters", [] {
    PgQueryNormalizeResult result = pg_query_normalize("SELECT * FROM t WHERE id = 42 AND name = 'ann'");
    expect(result.error == nullptr);
    expect(std::string_view(result.normalized_query) == "SELECT * FROM t WHERE id = $1 AND name = $2")
        << result.normalized_query;
    pg_query_free_normalize_result(result);
}};

UTest fingerprints{"queries that differ in constants alone have one fingerprint", [] {
    PgQueryFingerprintResult first = pg_query_fingerprint("SELECT * FROM users WHERE id = 1");
    PgQueryFingerprintResult second = pg_query_fingerprint("select * from users where id = 2");
    PgQueryFingerprintResult other = pg_query_fingerprint("SELECT * FROM orders WHERE id = 1");
    expect(first.error == nullptr && second.error == nullptr && other.error == nullptr);
    expect(first.fingerprint == second.fingerprint) << first.fingerprint_str << second.fingerprint_str;
    expect(first.fingerprint != other.fingerprint) << other.fingerprint_str;
    expect(std::string_view(first.fingerprint_str).size() == 16u);
    pg_query_free_fingerprint_result(first);
    pg_query_free_fingerprint_result(second);
    pg_query_free_fingerprint_result(other);
}};

UTest statements{"a script is split into its statements by the scanner and by the parser", [] {
    const std::string_view script = "SELECT 1; SELECT 'a;b'; DELETE FROM t";
    for (PgQuerySplitResult result : {pg_query_split_with_scanner(script.data()),
                                      pg_query_split_with_parser(script.data())}) {
        expect(result.error == nullptr);
        expect(result.n_stmts == 3) << result.n_stmts;
        if (result.n_stmts == 3) {
            const PgQuerySplitStmt* second = result.stmts[1];
            const std::string_view text = script.substr(second->stmt_location, second->stmt_len);
            expect(text.contains("SELECT 'a;b'")) << std::string(text);
        }
        pg_query_free_split_result(result);
    }
}};

UTest tokens{"the scanner gives the tokens with their kinds", [] {
    PgQueryScanTokensResult result = pg_query_scan_tokens("SELECT x + 10");
    expect(result.error == nullptr);
    expect(result.n_tokens == 4) << result.n_tokens;
    if (result.n_tokens == 4) {
        expect(std::string_view(pg_query_token_name(result.tokens[0].token)) == "SELECT");
        expect(std::string_view(pg_query_keyword_kind_name(result.tokens[0].keyword_kind)) == "RESERVED_KEYWORD")
            << pg_query_keyword_kind_name(result.tokens[0].keyword_kind);
        expect(result.tokens[2].token == PG_QUERY_TOKEN_ASCII_43);
        expect(result.tokens[3].start == 11 && result.tokens[3].end == 13);
    }
    pg_query_free_scan_tokens_result(result);

    PgQueryScanResult packed = pg_query_scan("SELECT 1");
    expect(packed.error == nullptr);
    expect(packed.pbuf.len > 0u);
    pg_query_free_scan_result(packed);
}};

UTest roundtrip{"a parse tree is written back as SQL", [] {
    const std::string_view query = "SELECT a, b FROM t WHERE a > 1 ORDER BY b DESC";
    PgQueryProtobufParseResult parsed = pg_query_parse_protobuf(query.data());
    expect(parsed.error == nullptr);
    PgQueryDeparseResult plain = pg_query_deparse_protobuf(parsed.parse_tree);
    expect(plain.error == nullptr);
    expect(std::string_view(plain.query) == query) << plain.query;
    pg_query_free_deparse_result(plain);

    PostgresDeparseOpts options{};
    options.pretty_print = true;
    options.indent_size = 4;
    options.max_line_length = 80;
    PgQueryDeparseResult pretty = pg_query_deparse_protobuf_opts(parsed.parse_tree, options);
    expect(pretty.error == nullptr);
    expect(std::string_view(pretty.query).contains('\n')) << pretty.query;
    pg_query_free_deparse_result(pretty);
    pg_query_free_protobuf_parse_result(parsed);
}};

UTest comments{"the comments of a query are collected for deparsing", [] {
    PgQueryDeparseCommentsResult result = pg_query_deparse_comments_for_query("SELECT 1 /* one */");
    expect(result.error == nullptr);
    expect(result.comment_count == 1u) << result.comment_count;
    if (result.comment_count == 1) {
        expect(std::string_view(result.comments[0]->str) == "/* one */");
    }
    pg_query_free_deparse_comments_result(result);
}};

UTest procedures{"a PL/pgSQL function parses", [] {
    PgQueryPlpgsqlParseResult result = pg_query_parse_plpgsql(
        "CREATE FUNCTION twice(x int) RETURNS int AS $$ BEGIN RETURN x * 2; END $$ LANGUAGE plpgsql");
    expect(result.error == nullptr);
    expect(contains(result.plpgsql_funcs, "PLpgSQL_function")) << result.plpgsql_funcs;
    expect(contains(result.plpgsql_funcs, "PLpgSQL_stmt_return"));
    pg_query_free_plpgsql_parse_result(result);
}};

UTest kinds{"utility statements are told from the others, and a summary is made", [] {
    PgQueryIsUtilityResult result = pg_query_is_utility_stmt("SELECT 1; CREATE TABLE t (a int)");
    expect(result.error == nullptr);
    expect(result.length == 2) << result.length;
    if (result.length == 2) {
        expect(!result.items[0] && result.items[1]);
    }
    pg_query_free_is_utility_result(result);

    PgQuerySummaryParseResult summary = pg_query_summary("SELECT * FROM t WHERE a = 1", PG_QUERY_PARSE_DEFAULT, -1);
    expect(summary.error == nullptr);
    expect(summary.summary.len > 0u);
    pg_query_free_summary_parse_result(summary);
}};

UTest threads{"threads parse at the same time", [] {
    std::atomic<int> parsed{0};
    {
        std::vector<std::jthread> workers;
        for (int worker = 0; worker < 4; ++worker) {
            workers.emplace_back([&parsed, worker] {
                for (int i = 0; i < 100; ++i) {
                    const std::string query = std::format("SELECT c{} FROM t{} WHERE x = {}", i, worker, i);
                    PgQueryParseResult result = pg_query_parse(query.c_str());
                    if (result.error == nullptr && contains(result.parse_tree, std::format("\"relname\":\"t{}\"", worker))) {
                        ++parsed;
                    }
                    pg_query_free_parse_result(result);
                }
            });
        }
    }
    expect(parsed == 400) << parsed.load();
}};
