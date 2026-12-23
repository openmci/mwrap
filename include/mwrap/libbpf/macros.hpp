// <mwrap/libbpf/macros.hpp> -- the macros of libbpf that declare variables or open loops, for a unit that imports
// mcpplibs.mwrap.libbpf: LIBBPF_OPTS, LIBBPF_OPTS_RESET and the loops over an object's programs and maps. They are
// upstream's definitions (libbpf_common.h, libbpf_legacy.h and libbpf.h, LGPL-2.1 OR BSD-2-Clause), copied here so that the unit needs
// no <bpf/libbpf.h>. Include it before the first import.
#pragma once

#include <string.h>

#define LIBBPF_OPTS(TYPE, NAME, ...)                                    \
    struct TYPE NAME = ({                                               \
        memset(&NAME, 0, sizeof(struct TYPE));                          \
        (struct TYPE) {                                                 \
            .sz = sizeof(struct TYPE),                                  \
            __VA_ARGS__                                                 \
        };                                                              \
    })
#define DECLARE_LIBBPF_OPTS LIBBPF_OPTS

#define LIBBPF_OPTS_RESET(NAME, ...)                                    \
    do {                                                                \
        typeof(NAME) ___##NAME = ({                                     \
            memset(&___##NAME, 0, sizeof(NAME));                        \
            (typeof(NAME)) {                                            \
                .sz = sizeof(NAME),                                     \
                __VA_ARGS__                                             \
            };                                                          \
        });                                                             \
        memcpy(&NAME, &___##NAME, sizeof(NAME));                        \
    } while (0)

#define bpf_object__for_each_program(pos, obj)                  \
    for ((pos) = bpf_object__next_program((obj), NULL);         \
         (pos) != NULL;                                         \
         (pos) = bpf_object__next_program((obj), (pos)))

#define bpf_object__for_each_map(pos, obj)                      \
    for ((pos) = bpf_object__next_map((obj), NULL);             \
         (pos) != NULL;                                         \
         (pos) = bpf_object__next_map((obj), (pos)))
#define bpf_map__for_each bpf_object__for_each_map
