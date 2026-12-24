// mcpplibs.mwrap.uwebsockets — uWebSockets (HTTP and WebSocket servers on uSockets) as a C++ module. Every
// exported name is the upstream uWS:: entity, unchanged.
module;
#include <App.h>
#include <ClientApp.h>
#include <Multipart.h>

export module mcpplibs.mwrap.uwebsockets;

export import mcpplibs.mwrap.uwebsockets.macros;
export import mcpplibs.mwrap.usockets;

export namespace uWS {
// types
using ::uWS::App;
using ::uWS::AsyncSocket;
using ::uWS::AsyncSocketData;
using ::uWS::BackPressure;
using ::uWS::BloomFilter;
using ::uWS::ChunkIterator;
using ::uWS::ClientApp;
using ::uWS::CompressFlags;
using ::uWS::CompressOptions;
using ::uWS::DeflationStream;
using ::uWS::ExtensionTokens;
using ::uWS::ExtensionsParser;
using ::uWS::HttpContext;
using ::uWS::HttpContextData;
using ::uWS::HttpError;
using ::uWS::HttpParser;
using ::uWS::HttpRequest;
using ::uWS::HttpResponse;
using ::uWS::HttpResponseData;
using ::uWS::HttpRouter;
using ::uWS::InflationStream;
using ::uWS::Loop;
using ::uWS::LoopData;
using ::uWS::MoveOnlyFunction;
using ::uWS::MultipartParser;
using ::uWS::OpCode;
using ::uWS::ParameterParser;
using ::uWS::PreparedMessage;
using ::uWS::SSLApp;
using ::uWS::SendBufferAttribute;
using ::uWS::SocketContextOptions;
using ::uWS::Subscriber;
using ::uWS::TemplatedApp;
using ::uWS::Topic;
using ::uWS::TopicTree;
using ::uWS::TopicTreeBigMessage;
using ::uWS::TopicTreeMessage;
using ::uWS::WebSocket;
using ::uWS::WebSocketClientBehavior;
using ::uWS::WebSocketContext;
using ::uWS::WebSocketContextData;
using ::uWS::WebSocketData;
using ::uWS::WebSocketHandshake;
using ::uWS::WebSocketProtocol;
using ::uWS::WebSocketState;
using ::uWS::ZlibContext;
// enumerators
using ::uWS::ALREADY_COMPRESSED;
using ::uWS::BINARY;
using ::uWS::CLIENT;
using ::uWS::CLOSE;
using ::uWS::COMPRESS;
using ::uWS::CONTINUATION;
using ::uWS::DEDICATED_COMPRESSOR;
using ::uWS::DEDICATED_COMPRESSOR_128KB;
using ::uWS::DEDICATED_COMPRESSOR_16KB;
using ::uWS::DEDICATED_COMPRESSOR_256KB;
using ::uWS::DEDICATED_COMPRESSOR_32KB;
using ::uWS::DEDICATED_COMPRESSOR_3KB;
using ::uWS::DEDICATED_COMPRESSOR_4KB;
using ::uWS::DEDICATED_COMPRESSOR_64KB;
using ::uWS::DEDICATED_COMPRESSOR_8KB;
using ::uWS::DEDICATED_DECOMPRESSOR;
using ::uWS::DEDICATED_DECOMPRESSOR_16KB;
using ::uWS::DEDICATED_DECOMPRESSOR_1KB;
using ::uWS::DEDICATED_DECOMPRESSOR_2KB;
using ::uWS::DEDICATED_DECOMPRESSOR_32KB;
using ::uWS::DEDICATED_DECOMPRESSOR_4KB;
using ::uWS::DEDICATED_DECOMPRESSOR_512B;
using ::uWS::DEDICATED_DECOMPRESSOR_8KB;
using ::uWS::DISABLED;
using ::uWS::HTTP_ERROR_400_BAD_REQUEST;
using ::uWS::HTTP_ERROR_431_REQUEST_HEADER_FIELDS_TOO_LARGE;
using ::uWS::HTTP_ERROR_505_HTTP_VERSION_NOT_SUPPORTED;
using ::uWS::NEEDS_DRAIN;
using ::uWS::NEEDS_NOTHING;
using ::uWS::NEEDS_UNCORK;
using ::uWS::NO_ACTION;
using ::uWS::PING;
using ::uWS::PONG;
using ::uWS::SERVER;
using ::uWS::SHARED_COMPRESSOR;
using ::uWS::SHARED_DECOMPRESSOR;
using ::uWS::TEXT;
using ::uWS::TOK_CLIENT_MAX_WINDOW_BITS;
using ::uWS::TOK_CLIENT_NO_CONTEXT_TAKEOVER;
using ::uWS::TOK_MAX_WINDOW_BITS;
using ::uWS::TOK_NO_CONTEXT_TAKEOVER;
using ::uWS::TOK_PERMESSAGE_DEFLATE;
using ::uWS::TOK_SERVER_MAX_WINDOW_BITS;
using ::uWS::TOK_SERVER_NO_CONTEXT_TAKEOVER;
using ::uWS::TOK_X_WEBKIT_DEFLATE_FRAME;
using ::uWS::_COMPRESSOR_MASK;
using ::uWS::_DECOMPRESSOR_MASK;
// functions
using ::uWS::chunkSize;
using ::uWS::consumeHexNumber;
using ::uWS::decChunkSize;
using ::uWS::hasBrokenCompression;
using ::uWS::hasChunkSize;
using ::uWS::isParsingChunkedEncoding;
using ::uWS::isParsingInvalidChunkedEncoding;
using ::uWS::optional_ptr;
using ::uWS::run;
// variables
using ::uWS::ERR_INVALID_CLOSE_PAYLOAD;
using ::uWS::ERR_INVALID_TEXT;
using ::uWS::ERR_PROTOCOL;
using ::uWS::ERR_TCP_FIN;
using ::uWS::ERR_TOO_BIG_MESSAGE;
using ::uWS::ERR_TOO_BIG_MESSAGE_INFLATION;
using ::uWS::ERR_WEBSOCKET_TIMEOUT;
using ::uWS::STATE_HAS_SIZE;
using ::uWS::STATE_IS_CHUNKED;
using ::uWS::STATE_IS_ERROR;
using ::uWS::STATE_SIZE_MASK;
using ::uWS::STATE_SIZE_OVERFLOW;
}

export namespace uWS::protocol {
// types
using ::uWS::protocol::CloseFrame;
// enumerators
using ::uWS::protocol::SND_COMPRESSED;
using ::uWS::protocol::SND_CONTINUATION;
using ::uWS::protocol::SND_NO_FIN;
// functions
using ::uWS::protocol::bit_cast;
using ::uWS::protocol::cond_byte_swap;
using ::uWS::protocol::formatMessage;
}

export namespace uWS::utils {
// functions
using ::uWS::utils::u32toaHex;
using ::uWS::utils::u64toa;
}

// `static` upstream and `inline` by modules/uwebsockets/patches.
export namespace uWS {
using ::uWS::getDecodedQueryValue;
}
