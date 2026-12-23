// mcpplibs.mwrap.portaudio — PortAudio, audio input and output streams, as a C++ module (<portaudio.h>). Every
// exported name is the upstream global, unchanged; the macros are in the .macros module, re-exported here. What
// the host APIs add is in mcpplibs.mwrap.portaudio.native.
module;
#include <portaudio.h>

export module mcpplibs.mwrap.portaudio;

export import mcpplibs.mwrap.portaudio.macros;

// types
export using ::PaDeviceIndex;
export using ::PaDeviceInfo;
export using ::PaError;
export using ::PaErrorCode;
export using ::PaHostApiIndex;
export using ::PaHostApiInfo;
export using ::PaHostApiTypeId;
export using ::PaHostErrorInfo;
export using ::PaSampleFormat;
export using ::PaStream;
export using ::PaStreamCallback;
export using ::PaStreamCallbackFlags;
export using ::PaStreamCallbackResult;
export using ::PaStreamCallbackTimeInfo;
export using ::PaStreamFinishedCallback;
export using ::PaStreamFlags;
export using ::PaStreamInfo;
export using ::PaStreamParameters;
export using ::PaTime;
export using ::PaVersionInfo;

// enumerators
export using ::paAL;
export using ::paALSA;
export using ::paASIO;
export using ::paAbort;
export using ::paAudioScienceHPI;
export using ::paBadBufferPtr;
export using ::paBadIODeviceCombination;
export using ::paBadStreamPtr;
export using ::paBeOS;
export using ::paBufferTooBig;
export using ::paBufferTooSmall;
export using ::paCanNotReadFromACallbackStream;
export using ::paCanNotReadFromAnOutputOnlyStream;
export using ::paCanNotWriteToACallbackStream;
export using ::paCanNotWriteToAnInputOnlyStream;
export using ::paComplete;
export using ::paContinue;
export using ::paCoreAudio;
export using ::paDeviceUnavailable;
export using ::paDirectSound;
export using ::paHostApiNotFound;
export using ::paInDevelopment;
export using ::paIncompatibleHostApiSpecificStreamInfo;
export using ::paIncompatibleStreamHostApi;
export using ::paInputOverflowed;
export using ::paInsufficientMemory;
export using ::paInternalError;
export using ::paInvalidChannelCount;
export using ::paInvalidDevice;
export using ::paInvalidFlag;
export using ::paInvalidHostApi;
export using ::paInvalidSampleRate;
export using ::paJACK;
export using ::paMME;
export using ::paNoError;
export using ::paNotInitialized;
export using ::paNullCallback;
export using ::paOSS;
export using ::paOutputUnderflowed;
export using ::paSampleFormatNotSupported;
export using ::paSoundManager;
export using ::paStreamIsNotStopped;
export using ::paStreamIsStopped;
export using ::paTimedOut;
export using ::paUnanticipatedHostError;
export using ::paWASAPI;
export using ::paWDMKS;

// functions
export using ::Pa_AbortStream;
export using ::Pa_CloseStream;
export using ::Pa_GetDefaultHostApi;
export using ::Pa_GetDefaultInputDevice;
export using ::Pa_GetDefaultOutputDevice;
export using ::Pa_GetDeviceCount;
export using ::Pa_GetDeviceInfo;
export using ::Pa_GetErrorText;
export using ::Pa_GetHostApiCount;
export using ::Pa_GetHostApiInfo;
export using ::Pa_GetLastHostErrorInfo;
export using ::Pa_GetSampleSize;
export using ::Pa_GetStreamCpuLoad;
export using ::Pa_GetStreamInfo;
export using ::Pa_GetStreamReadAvailable;
export using ::Pa_GetStreamTime;
export using ::Pa_GetStreamWriteAvailable;
export using ::Pa_GetVersion;
export using ::Pa_GetVersionInfo;
export using ::Pa_GetVersionText;
export using ::Pa_HostApiDeviceIndexToDeviceIndex;
export using ::Pa_HostApiTypeIdToHostApiIndex;
export using ::Pa_Initialize;
export using ::Pa_IsFormatSupported;
export using ::Pa_IsStreamActive;
export using ::Pa_IsStreamStopped;
export using ::Pa_OpenDefaultStream;
export using ::Pa_OpenStream;
export using ::Pa_ReadStream;
export using ::Pa_SetStreamFinishedCallback;
export using ::Pa_Sleep;
export using ::Pa_StartStream;
export using ::Pa_StopStream;
export using ::Pa_Terminate;
export using ::Pa_WriteStream;
