#pragma once
typedef struct ssl_st SSL;
typedef struct ssl_ctx_st SSL_CTX;
int SSL_CTX_up_ref(SSL_CTX *ctx);
void SSL_CTX_free(SSL_CTX *ctx);
