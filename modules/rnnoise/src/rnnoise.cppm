// mcpplibs.mwrap.rnnoise — RNNoise, noise suppression for speech by a recurrent neural network, as a C++ module.
// Every exported name is the upstream global of <rnnoise.h>, unchanged.
module;
#include <rnnoise.h>

export module mcpplibs.mwrap.rnnoise;


// types
export using ::DenoiseState;
export using ::RNNModel;

// functions
export using ::rnnoise_create;
export using ::rnnoise_destroy;
export using ::rnnoise_get_frame_size;
export using ::rnnoise_get_size;
export using ::rnnoise_init;
export using ::rnnoise_model_free;
export using ::rnnoise_model_from_buffer;
export using ::rnnoise_model_from_file;
export using ::rnnoise_model_from_filename;
export using ::rnnoise_process_frame;
