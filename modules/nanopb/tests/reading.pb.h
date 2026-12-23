// What nanopb_generator 0.4.9.3 writes into a .pb.h for this message:
//
//     message Reading {
//         required int32 id = 1;
//         optional string name = 2 [(nanopb).max_size = 16];
//         repeated uint32 values = 3 [(nanopb).max_count = 8];
//     }
#pragma once
#include <pb.h>

typedef struct _Reading {
    int32_t id;
    bool has_name;
    char name[16];
    pb_size_t values_count;
    uint32_t values[8];
} Reading;

#define Reading_init_zero {0, false, "", 0, {0, 0, 0, 0, 0, 0, 0, 0}}

#define Reading_FIELDLIST(X, a) \
X(a, STATIC,   REQUIRED, INT32,    id,                1) \
X(a, STATIC,   OPTIONAL, STRING,   name,              2) \
X(a, STATIC,   REPEATED, UINT32,   values,            3)
#define Reading_CALLBACK NULL
#define Reading_DEFAULT NULL

extern const pb_msgdesc_t Reading_msg;
#define Reading_fields &Reading_msg
