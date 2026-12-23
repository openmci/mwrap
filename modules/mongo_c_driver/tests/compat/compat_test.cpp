// compat.mongo-c-driver by itself, through <mongoc/mongoc.h>: the versions, BSON and a client that is not connected.
#include <mongoc/mongoc.h>

#include <string>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest library{"the built library: versions, a document and a client", tag{"compat"}, [] {
    mongoc_init();
    expect(std::string(mongoc_get_version()) == MONGOC_VERSION_S);
    expect(std::string(bson_get_version()) == BSON_VERSION_S);
    bson_t* document = BCON_NEW("a", BCON_INT32(1));
    expect(eq(bson_count_keys(document), 1u));
    bson_destroy(document);
    mongoc_client_t* client = mongoc_client_new("mongodb://127.0.0.1:1/?compressors=zlib,zstd");
    expect(fatal(client != nullptr));
    mongoc_client_destroy(client);
}};
