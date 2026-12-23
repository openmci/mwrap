// compat.mpdecimal by itself, through its header: what the descriptor builds, linked and called.
#include <string.h>

#include <mpdecimal.h>

import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest compat_mpdecimal{"2 to the power of 100", tag{"compat"}, [] {
    mpd_context_t context;
    mpd_maxcontext(&context);
    mpd_t* base = mpd_new(&context);
    mpd_t* exponent = mpd_new(&context);
    mpd_t* result = mpd_new(&context);
    mpd_set_string(base, "2", &context);
    mpd_set_string(exponent, "100", &context);
    mpd_pow(result, base, exponent, &context);
    char* text = mpd_to_sci(result, 1);
    expect(strcmp(text, "1267650600228229401496703205376") == 0);
    mpd_free(text);
    mpd_del(base);
    mpd_del(exponent);
    mpd_del(result);
}};
