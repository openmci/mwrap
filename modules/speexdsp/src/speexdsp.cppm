// mcpplibs.mwrap.speexdsp — SpeexDSP as a C++ module. Every exported name is the upstream global of the
// headers in <speex/>, unchanged; the request numbers and result codes are in
// mcpplibs.mwrap.speexdsp.macros, re-exported here.
module;
#include <speex/speexdsp_types.h>
#include <speex/speex_resampler.h>
#include <speex/speex_echo.h>
#include <speex/speex_preprocess.h>
#include <speex/speex_jitter.h>
#include <speex/speex_buffer.h>

export module mcpplibs.mwrap.speexdsp;

export import mcpplibs.mwrap.speexdsp.macros;

// types
export using ::JitterBuffer;
export using ::JitterBufferPacket;
export using ::JitterBuffer_;
export using ::SpeexBuffer;
export using ::SpeexBuffer_;
export using ::SpeexDecorrState;
export using ::SpeexDecorrState_;
export using ::SpeexEchoState;
export using ::SpeexEchoState_;
export using ::SpeexPreprocessState;
export using ::SpeexPreprocessState_;
export using ::SpeexResamplerState;
export using ::SpeexResamplerState_;
export using ::_JitterBufferPacket;
export using ::spx_int16_t;
export using ::spx_int32_t;
export using ::spx_uint16_t;
export using ::spx_uint32_t;

// enumerators
export using ::RESAMPLER_ERR_ALLOC_FAILED;
export using ::RESAMPLER_ERR_BAD_STATE;
export using ::RESAMPLER_ERR_INVALID_ARG;
export using ::RESAMPLER_ERR_MAX_ERROR;
export using ::RESAMPLER_ERR_OVERFLOW;
export using ::RESAMPLER_ERR_PTR_OVERLAP;
export using ::RESAMPLER_ERR_SUCCESS;

// functions
export using ::jitter_buffer_ctl;
export using ::jitter_buffer_destroy;
export using ::jitter_buffer_get;
export using ::jitter_buffer_get_another;
export using ::jitter_buffer_get_pointer_timestamp;
export using ::jitter_buffer_init;
export using ::jitter_buffer_put;
export using ::jitter_buffer_remaining_span;
export using ::jitter_buffer_reset;
export using ::jitter_buffer_tick;
export using ::jitter_buffer_update_delay;
export using ::speex_buffer_destroy;
export using ::speex_buffer_get_available;
export using ::speex_buffer_init;
export using ::speex_buffer_read;
export using ::speex_buffer_resize;
export using ::speex_buffer_write;
export using ::speex_buffer_writezeros;
export using ::speex_decorrelate;
export using ::speex_decorrelate_destroy;
export using ::speex_decorrelate_new;
export using ::speex_echo_cancel;
export using ::speex_echo_cancellation;
export using ::speex_echo_capture;
export using ::speex_echo_ctl;
export using ::speex_echo_playback;
export using ::speex_echo_state_destroy;
export using ::speex_echo_state_init;
export using ::speex_echo_state_init_mc;
export using ::speex_echo_state_reset;
export using ::speex_preprocess;
export using ::speex_preprocess_ctl;
export using ::speex_preprocess_estimate_update;
export using ::speex_preprocess_run;
export using ::speex_preprocess_state_destroy;
export using ::speex_preprocess_state_init;
export using ::speex_resampler_destroy;
export using ::speex_resampler_get_input_latency;
export using ::speex_resampler_get_input_stride;
export using ::speex_resampler_get_output_latency;
export using ::speex_resampler_get_output_stride;
export using ::speex_resampler_get_quality;
export using ::speex_resampler_get_rate;
export using ::speex_resampler_get_ratio;
export using ::speex_resampler_init;
export using ::speex_resampler_init_frac;
export using ::speex_resampler_process_float;
export using ::speex_resampler_process_int;
export using ::speex_resampler_process_interleaved_float;
export using ::speex_resampler_process_interleaved_int;
export using ::speex_resampler_reset_mem;
export using ::speex_resampler_set_input_stride;
export using ::speex_resampler_set_output_stride;
export using ::speex_resampler_set_quality;
export using ::speex_resampler_set_rate;
export using ::speex_resampler_set_rate_frac;
export using ::speex_resampler_skip_zeros;
export using ::speex_resampler_strerror;
