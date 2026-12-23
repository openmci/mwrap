// mcpplibs.mwrap.portaudio.macros — the macros of <portaudio.h>, under their original names in
// mcpplibs::mwrap::portaudio::macros.
module;
#include <portaudio.h>
#include <pa_linux_alsa.h>

namespace mwrap_portaudio_capture {
inline constexpr auto value_paClipOff = (paClipOff);
inline constexpr auto value_paCustomFormat = (paCustomFormat);
inline constexpr auto value_paDitherOff = (paDitherOff);
inline constexpr auto value_paFloat32 = (paFloat32);
inline constexpr auto value_paFormatIsSupported = (paFormatIsSupported);
inline constexpr auto value_paFramesPerBufferUnspecified = (paFramesPerBufferUnspecified);
inline constexpr auto value_paInputOverflow = (paInputOverflow);
inline constexpr auto value_paInputUnderflow = (paInputUnderflow);
inline constexpr auto value_paInt16 = (paInt16);
inline constexpr auto value_paInt24 = (paInt24);
inline constexpr auto value_paInt32 = (paInt32);
inline constexpr auto value_paInt8 = (paInt8);
inline constexpr auto value_paNeverDropInput = (paNeverDropInput);
inline constexpr auto value_paNoDevice = (paNoDevice);
inline constexpr auto value_paNoFlag = (paNoFlag);
inline constexpr auto value_paNonInterleaved = (paNonInterleaved);
inline constexpr auto value_paOutputOverflow = (paOutputOverflow);
inline constexpr auto value_paOutputUnderflow = (paOutputUnderflow);
inline constexpr auto value_paPlatformSpecificFlags = (paPlatformSpecificFlags);
inline constexpr auto value_paPrimeOutputBuffersUsingStreamCallback = (paPrimeOutputBuffersUsingStreamCallback);
inline constexpr auto value_paPrimingOutput = (paPrimingOutput);
inline constexpr auto value_paUInt8 = (paUInt8);
inline constexpr auto value_paUseHostApiSpecificDeviceSpecification = (paUseHostApiSpecificDeviceSpecification);
inline constexpr int m_paMakeVersionNumber(int major, int minor, int subminor) {
    return paMakeVersionNumber(major, minor, subminor);
}
}  // namespace mwrap_portaudio_capture

#undef paClipOff
#undef paCustomFormat
#undef paDitherOff
#undef paFloat32
#undef paFormatIsSupported
#undef paFramesPerBufferUnspecified
#undef paInputOverflow
#undef paInputUnderflow
#undef paInt16
#undef paInt24
#undef paInt32
#undef paInt8
#undef paNeverDropInput
#undef paNoDevice
#undef paNoFlag
#undef paNonInterleaved
#undef paOutputOverflow
#undef paOutputUnderflow
#undef paPlatformSpecificFlags
#undef paPrimeOutputBuffersUsingStreamCallback
#undef paPrimingOutput
#undef paUInt8
#undef paUseHostApiSpecificDeviceSpecification

#undef paMakeVersionNumber

export module mcpplibs.mwrap.portaudio.macros;

export namespace mcpplibs::mwrap::portaudio::macros {
inline constexpr auto paClipOff = mwrap_portaudio_capture::value_paClipOff;
inline constexpr auto paCustomFormat = mwrap_portaudio_capture::value_paCustomFormat;
inline constexpr auto paDitherOff = mwrap_portaudio_capture::value_paDitherOff;
inline constexpr auto paFloat32 = mwrap_portaudio_capture::value_paFloat32;
inline constexpr auto paFormatIsSupported = mwrap_portaudio_capture::value_paFormatIsSupported;
inline constexpr auto paFramesPerBufferUnspecified = mwrap_portaudio_capture::value_paFramesPerBufferUnspecified;
inline constexpr auto paInputOverflow = mwrap_portaudio_capture::value_paInputOverflow;
inline constexpr auto paInputUnderflow = mwrap_portaudio_capture::value_paInputUnderflow;
inline constexpr auto paInt16 = mwrap_portaudio_capture::value_paInt16;
inline constexpr auto paInt24 = mwrap_portaudio_capture::value_paInt24;
inline constexpr auto paInt32 = mwrap_portaudio_capture::value_paInt32;
inline constexpr auto paInt8 = mwrap_portaudio_capture::value_paInt8;
inline constexpr auto paNeverDropInput = mwrap_portaudio_capture::value_paNeverDropInput;
inline constexpr auto paNoDevice = mwrap_portaudio_capture::value_paNoDevice;
inline constexpr auto paNoFlag = mwrap_portaudio_capture::value_paNoFlag;
inline constexpr auto paNonInterleaved = mwrap_portaudio_capture::value_paNonInterleaved;
inline constexpr auto paOutputOverflow = mwrap_portaudio_capture::value_paOutputOverflow;
inline constexpr auto paOutputUnderflow = mwrap_portaudio_capture::value_paOutputUnderflow;
inline constexpr auto paPlatformSpecificFlags = mwrap_portaudio_capture::value_paPlatformSpecificFlags;
inline constexpr auto paPrimeOutputBuffersUsingStreamCallback = mwrap_portaudio_capture::value_paPrimeOutputBuffersUsingStreamCallback;
inline constexpr auto paPrimingOutput = mwrap_portaudio_capture::value_paPrimingOutput;
inline constexpr auto paUInt8 = mwrap_portaudio_capture::value_paUInt8;
inline constexpr auto paUseHostApiSpecificDeviceSpecification = mwrap_portaudio_capture::value_paUseHostApiSpecificDeviceSpecification;

// The one function-like macro, as a function.
inline constexpr int paMakeVersionNumber(int major, int minor, int subminor) {
    return mwrap_portaudio_capture::m_paMakeVersionNumber(major, minor, subminor);
}
}  // namespace mcpplibs::mwrap::portaudio::macros
