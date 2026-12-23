// nghttp3 through the module: QUIC variable integers, QPACK, and a request and its response between a
// client and a server connection whose streams are carried in memory.
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <map>
#include <string>
#include <vector>

import mcpplibs.mwrap.nghttp3;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::nghttp3::macros;

static_assert(macros::NGHTTP3_VERSION_NUM == 0x011300 && macros::NGHTTP3_H3_NO_ERROR == 0x0100);
static_assert(macros::NGHTTP3_SECONDS == 1000000000ULL);

namespace {
nghttp3_nv field(const char* name, const char* value) {
    return {reinterpret_cast<const std::uint8_t*>(name), reinterpret_cast<const std::uint8_t*>(value),
            std::strlen(name), std::strlen(value), static_cast<std::uint8_t>(macros::NGHTTP3_NV_FLAG_NONE)};
}

std::string text(nghttp3_rcbuf* buffer) {
    const nghttp3_vec view = nghttp3_rcbuf_get_buf(buffer);
    return std::string(reinterpret_cast<const char*>(view.base), view.len);
}

// What one end received on stream 0.
struct End {
    nghttp3_conn* conn = nullptr;
    std::map<std::string, std::string> headers;
    std::string body;
    bool complete = false;
};

int on_header(nghttp3_conn*, std::int64_t, std::int32_t, nghttp3_rcbuf* name, nghttp3_rcbuf* value, std::uint8_t,
              void* user, void*) {
    static_cast<End*>(user)->headers[text(name)] = text(value);
    return 0;
}
int on_data(nghttp3_conn*, std::int64_t, const std::uint8_t* data, std::size_t length, void* user, void*) {
    static_cast<End*>(user)->body.append(reinterpret_cast<const char*>(data), length);
    return 0;
}
int on_end(nghttp3_conn*, std::int64_t, void* user, void*) {
    static_cast<End*>(user)->complete = true;
    return 0;
}

const std::string response_body = "hello over HTTP/3";

nghttp3_ssize give_body(nghttp3_conn*, std::int64_t, nghttp3_vec* vec, std::size_t, std::uint32_t* flags, void*, void*) {
    vec[0].base = reinterpret_cast<std::uint8_t*>(const_cast<char*>(response_body.data()));
    vec[0].len = response_body.size();
    *flags |= macros::NGHTTP3_DATA_FLAG_EOF;
    return 1;
}

// Everything `from` has to send is read by `to`, stream by stream, as a QUIC transport would carry it.
void carry(End& from, End& to) {
    for (;;) {
        std::int64_t stream = -1;
        int fin = 0;
        nghttp3_vec vec[8];
        const nghttp3_ssize count = nghttp3_conn_writev_stream(from.conn, &stream, &fin, vec, 8);
        expect(fatal(ge(count, nghttp3_ssize{0})));
        if (stream < 0) return;
        std::vector<std::uint8_t> bytes;
        for (nghttp3_ssize i = 0; i < count; ++i) bytes.insert(bytes.end(), vec[i].base, vec[i].base + vec[i].len);
        expect(fatal(eq(nghttp3_conn_add_write_offset(from.conn, stream, bytes.size()), 0)));
        expect(fatal(ge(nghttp3_conn_read_stream(to.conn, stream, bytes.data(), bytes.size(), fin), nghttp3_ssize{0})));
    }
}
}  // namespace

UTest integers{"QUIC variable-length integers have the bytes of RFC 9000", tag{"nghttp3"}, [] {
    std::uint8_t out[8] = {};
    expect(eq(nghttp3_put_uvarint(out, 15293) - out, std::ptrdiff_t{2}));
    expect(out[0] == 0x7b && out[1] == 0xbd);
    expect(eq(nghttp3_put_uvarintlen(494878333), std::size_t{4}));
    const std::uint8_t eight[] = {0xc2, 0x19, 0x7c, 0x5e, 0xff, 0x14, 0xe8, 0x8c};
    std::uint64_t value = 0;
    nghttp3_get_uvarint(&value, eight);
    expect(eq(value, std::uint64_t{151288809941952652ULL}));
    expect(eq(std::string(nghttp3_version(0)->version_str), std::string(macros::NGHTTP3_VERSION)));
}};

UTest qpack{"a field section is encoded from the static table and decoded", tag{"nghttp3"}, [] {
    nghttp3_qpack_encoder* encoder = nullptr;
    expect(fatal(eq(nghttp3_qpack_encoder_new(&encoder, 0, nghttp3_mem_default()), 0)));
    const nghttp3_nv fields[] = {field(":method", "GET"), field(":path", "/"), field(":scheme", "https")};
    nghttp3_buf prefix, request, stream;
    nghttp3_buf_init(&prefix);
    nghttp3_buf_init(&request);
    nghttp3_buf_init(&stream);
    expect(fatal(eq(nghttp3_qpack_encoder_encode(encoder, &prefix, &request, &stream, 0, fields, 3), 0)));
    std::string block(prefix.pos, prefix.last);
    block.append(request.pos, request.last);
    expect(eq(block, std::string("\x00\x00\xD1\xC1\xD7", 5)));  // indexed field lines 17, 1 and 23
    expect(eq(nghttp3_buf_len(&stream), std::size_t{0}));

    nghttp3_qpack_decoder* decoder = nullptr;
    nghttp3_qpack_stream_context* context = nullptr;
    expect(fatal(eq(nghttp3_qpack_decoder_new(&decoder, 0, 0, nghttp3_mem_default()), 0)));
    expect(fatal(eq(nghttp3_qpack_stream_context_new(&context, 0, nghttp3_mem_default()), 0)));
    const auto* at = reinterpret_cast<const std::uint8_t*>(block.data());
    std::size_t left = block.size();
    std::vector<std::string> decoded;
    for (;;) {
        nghttp3_qpack_nv nv;
        std::uint8_t flags = 0;
        const nghttp3_ssize used = nghttp3_qpack_decoder_read_request(decoder, context, &nv, &flags, at, left, 1);
        expect(fatal(ge(used, nghttp3_ssize{0})));
        at += used;
        left -= static_cast<std::size_t>(used);
        if (flags & macros::NGHTTP3_QPACK_DECODE_FLAG_EMIT) {
            decoded.push_back(text(nv.name) + "=" + text(nv.value));
            nghttp3_rcbuf_decref(nv.name);
            nghttp3_rcbuf_decref(nv.value);
        }
        if (flags & macros::NGHTTP3_QPACK_DECODE_FLAG_FINAL) break;
    }
    expect(eq(decoded, std::vector<std::string>{":method=GET", ":path=/", ":scheme=https"}));
    nghttp3_buf_free(&prefix, nghttp3_mem_default());
    nghttp3_buf_free(&request, nghttp3_mem_default());
    nghttp3_buf_free(&stream, nghttp3_mem_default());
    nghttp3_qpack_stream_context_del(context);
    nghttp3_qpack_decoder_del(decoder);
    nghttp3_qpack_encoder_del(encoder);
}};

UTest exchange{"a request and its response cross two connections", tag{"nghttp3"}, [] {
    nghttp3_callbacks callbacks{};
    callbacks.recv_header = on_header;
    callbacks.recv_data = on_data;
    callbacks.end_stream = on_end;
    nghttp3_settings settings;
    macros::nghttp3_settings_default(&settings);
    End client, server;
    expect(fatal(eq(macros::nghttp3_conn_client_new(&client.conn, &callbacks, &settings, nullptr, &client), 0)));
    expect(fatal(eq(macros::nghttp3_conn_server_new(&server.conn, &callbacks, &settings, nullptr, &server), 0)));
    expect(eq(nghttp3_conn_bind_control_stream(client.conn, 2), 0));
    expect(eq(nghttp3_conn_bind_qpack_streams(client.conn, 6, 10), 0));
    expect(eq(nghttp3_conn_bind_control_stream(server.conn, 3), 0));
    expect(eq(nghttp3_conn_bind_qpack_streams(server.conn, 7, 11), 0));
    nghttp3_conn_set_max_client_streams_bidi(server.conn, 100);

    const nghttp3_nv request[] = {field(":method", "GET"), field(":scheme", "https"),
                                  field(":authority", "example.test"), field(":path", "/greeting")};
    expect(fatal(eq(nghttp3_conn_submit_request(client.conn, 0, request, 4, nullptr, nullptr), 0)));
    carry(client, server);
    expect(fatal(server.complete));
    expect(eq(server.headers[":path"], std::string("/greeting")));
    expect(eq(server.headers[":authority"], std::string("example.test")));

    const nghttp3_nv response[] = {field(":status", "200"), field("content-type", "text/plain")};
    const nghttp3_data_reader reader{give_body};
    expect(fatal(eq(nghttp3_conn_submit_response(server.conn, 0, response, 2, &reader), 0)));
    carry(server, client);
    expect(client.complete);
    expect(eq(client.headers[":status"], std::string("200")));
    expect(eq(client.body, response_body));
    nghttp3_conn_del(client.conn);
    nghttp3_conn_del(server.conn);
}};

UTest priority{"the priority field of RFC 9218 is parsed", tag{"macros"}, [] {
    nghttp3_pri pri{};
    pri.urgency = macros::NGHTTP3_DEFAULT_URGENCY;
    const std::string value = "u=5, i";
    expect(eq(macros::nghttp3_pri_parse_priority(&pri, reinterpret_cast<const std::uint8_t*>(value.data()),
                                                 value.size()), 0));
    expect(eq(pri.urgency, 5u));
    expect(eq(static_cast<int>(pri.inc), 1));
    expect(eq(nghttp3_check_header_name(reinterpret_cast<const std::uint8_t*>("x-ok"), 4), 1));
    expect(eq(nghttp3_check_header_name(reinterpret_cast<const std::uint8_t*>("Bad Name"), 8), 0));
    expect(!std::string(nghttp3_strerror(macros::NGHTTP3_ERR_NOMEM)).empty());
}};
