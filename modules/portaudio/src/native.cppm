// mcpplibs.mwrap.portaudio.native — what each host API adds to <portaudio.h>, for the system the program is built
// for: <pa_linux_alsa.h> on Linux; <pa_win_wmme.h>, <pa_win_ds.h>, <pa_win_wasapi.h>, <pa_win_wdmks.h> and
// <pa_win_waveformat.h> on Windows; <pa_mac_core.h> on macOS. JACK and ASIO are not built.
//
// A unit that names the Windows or Core Audio types these take includes their headers (<windows.h>,
// <AudioUnit/AudioUnit.h>).
module;
#if defined(_WIN32)
#define NOMINMAX
#include <windows.h>
#include <mmsystem.h>
#include <mmreg.h>
#endif
#include <portaudio.h>
#if defined(_WIN32)
#include <pa_win_waveformat.h>
#include <pa_win_wmme.h>
#include <pa_win_ds.h>
#include <pa_win_wasapi.h>
#include <pa_win_wdmks.h>
#elif defined(__APPLE__)
#include <pa_mac_core.h>
#else
#include <pa_linux_alsa.h>
#endif

#if defined(_WIN32)
namespace mwrap_portaudio_native_capture {
inline constexpr auto value_paWinMmeUseLowLevelLatencyParameters = (paWinMmeUseLowLevelLatencyParameters);
inline constexpr auto value_paWinMmeUseMultipleDevices = (paWinMmeUseMultipleDevices);
inline constexpr auto value_paWinMmeUseChannelMask = (paWinMmeUseChannelMask);
inline constexpr auto value_paWinMmeDontThrottleOverloadedProcessingThread = (paWinMmeDontThrottleOverloadedProcessingThread);
inline constexpr auto value_paWinMmeWaveFormatDolbyAc3Spdif = (paWinMmeWaveFormatDolbyAc3Spdif);
inline constexpr auto value_paWinMmeWaveFormatWmaSpdif = (paWinMmeWaveFormatWmaSpdif);
inline constexpr auto value_paWinDirectSoundUseLowLevelLatencyParameters = (paWinDirectSoundUseLowLevelLatencyParameters);
inline constexpr auto value_paWinDirectSoundUseChannelMask = (paWinDirectSoundUseChannelMask);
inline constexpr auto value_PAWIN_SPEAKER_FRONT_LEFT = (PAWIN_SPEAKER_FRONT_LEFT);
inline constexpr auto value_PAWIN_SPEAKER_FRONT_RIGHT = (PAWIN_SPEAKER_FRONT_RIGHT);
inline constexpr auto value_PAWIN_SPEAKER_FRONT_CENTER = (PAWIN_SPEAKER_FRONT_CENTER);
inline constexpr auto value_PAWIN_SPEAKER_LOW_FREQUENCY = (PAWIN_SPEAKER_LOW_FREQUENCY);
inline constexpr auto value_PAWIN_SPEAKER_BACK_LEFT = (PAWIN_SPEAKER_BACK_LEFT);
inline constexpr auto value_PAWIN_SPEAKER_BACK_RIGHT = (PAWIN_SPEAKER_BACK_RIGHT);
inline constexpr auto value_PAWIN_SPEAKER_FRONT_LEFT_OF_CENTER = (PAWIN_SPEAKER_FRONT_LEFT_OF_CENTER);
inline constexpr auto value_PAWIN_SPEAKER_FRONT_RIGHT_OF_CENTER = (PAWIN_SPEAKER_FRONT_RIGHT_OF_CENTER);
inline constexpr auto value_PAWIN_SPEAKER_BACK_CENTER = (PAWIN_SPEAKER_BACK_CENTER);
inline constexpr auto value_PAWIN_SPEAKER_SIDE_LEFT = (PAWIN_SPEAKER_SIDE_LEFT);
inline constexpr auto value_PAWIN_SPEAKER_SIDE_RIGHT = (PAWIN_SPEAKER_SIDE_RIGHT);
inline constexpr auto value_PAWIN_SPEAKER_TOP_CENTER = (PAWIN_SPEAKER_TOP_CENTER);
inline constexpr auto value_PAWIN_SPEAKER_TOP_FRONT_LEFT = (PAWIN_SPEAKER_TOP_FRONT_LEFT);
inline constexpr auto value_PAWIN_SPEAKER_TOP_FRONT_CENTER = (PAWIN_SPEAKER_TOP_FRONT_CENTER);
inline constexpr auto value_PAWIN_SPEAKER_TOP_FRONT_RIGHT = (PAWIN_SPEAKER_TOP_FRONT_RIGHT);
inline constexpr auto value_PAWIN_SPEAKER_TOP_BACK_LEFT = (PAWIN_SPEAKER_TOP_BACK_LEFT);
inline constexpr auto value_PAWIN_SPEAKER_TOP_BACK_CENTER = (PAWIN_SPEAKER_TOP_BACK_CENTER);
inline constexpr auto value_PAWIN_SPEAKER_TOP_BACK_RIGHT = (PAWIN_SPEAKER_TOP_BACK_RIGHT);
inline constexpr auto value_PAWIN_SPEAKER_RESERVED = (PAWIN_SPEAKER_RESERVED);
inline constexpr auto value_PAWIN_SPEAKER_ALL = (PAWIN_SPEAKER_ALL);
inline constexpr auto value_PAWIN_SPEAKER_DIRECTOUT = (PAWIN_SPEAKER_DIRECTOUT);
inline constexpr auto value_PAWIN_SPEAKER_MONO = (PAWIN_SPEAKER_MONO);
inline constexpr auto value_PAWIN_SPEAKER_STEREO = (PAWIN_SPEAKER_STEREO);
inline constexpr auto value_PAWIN_SPEAKER_QUAD = (PAWIN_SPEAKER_QUAD);
inline constexpr auto value_PAWIN_SPEAKER_SURROUND = (PAWIN_SPEAKER_SURROUND);
inline constexpr auto value_PAWIN_SPEAKER_5POINT1 = (PAWIN_SPEAKER_5POINT1);
inline constexpr auto value_PAWIN_SPEAKER_7POINT1 = (PAWIN_SPEAKER_7POINT1);
inline constexpr auto value_PAWIN_SPEAKER_5POINT1_SURROUND = (PAWIN_SPEAKER_5POINT1_SURROUND);
inline constexpr auto value_PAWIN_SPEAKER_7POINT1_SURROUND = (PAWIN_SPEAKER_7POINT1_SURROUND);
inline constexpr auto value_PAWIN_SPEAKER_5POINT1_BACK = (PAWIN_SPEAKER_5POINT1_BACK);
inline constexpr auto value_PAWIN_SPEAKER_7POINT1_WIDE = (PAWIN_SPEAKER_7POINT1_WIDE);
inline constexpr auto value_PAWIN_SPEAKER_GROUND_FRONT_LEFT = (PAWIN_SPEAKER_GROUND_FRONT_LEFT);
inline constexpr auto value_PAWIN_SPEAKER_GROUND_FRONT_CENTER = (PAWIN_SPEAKER_GROUND_FRONT_CENTER);
inline constexpr auto value_PAWIN_SPEAKER_GROUND_FRONT_RIGHT = (PAWIN_SPEAKER_GROUND_FRONT_RIGHT);
inline constexpr auto value_PAWIN_SPEAKER_GROUND_REAR_LEFT = (PAWIN_SPEAKER_GROUND_REAR_LEFT);
inline constexpr auto value_PAWIN_SPEAKER_GROUND_REAR_RIGHT = (PAWIN_SPEAKER_GROUND_REAR_RIGHT);
inline constexpr auto value_PAWIN_SPEAKER_TOP_MIDDLE = (PAWIN_SPEAKER_TOP_MIDDLE);
inline constexpr auto value_PAWIN_SPEAKER_SUPER_WOOFER = (PAWIN_SPEAKER_SUPER_WOOFER);
inline constexpr auto value_PAWIN_SIZEOF_WAVEFORMATEX = (PAWIN_SIZEOF_WAVEFORMATEX);
inline constexpr auto value_PAWIN_SIZEOF_WAVEFORMATEXTENSIBLE = (PAWIN_SIZEOF_WAVEFORMATEXTENSIBLE);
inline constexpr auto value_PAWIN_INDEXOF_WVALIDBITSPERSAMPLE = (PAWIN_INDEXOF_WVALIDBITSPERSAMPLE);
inline constexpr auto value_PAWIN_INDEXOF_DWCHANNELMASK = (PAWIN_INDEXOF_DWCHANNELMASK);
inline constexpr auto value_PAWIN_INDEXOF_SUBFORMAT = (PAWIN_INDEXOF_SUBFORMAT);
inline constexpr auto value_PAWIN_WAVE_FORMAT_PCM = (PAWIN_WAVE_FORMAT_PCM);
inline constexpr auto value_PAWIN_WAVE_FORMAT_IEEE_FLOAT = (PAWIN_WAVE_FORMAT_IEEE_FLOAT);
inline constexpr auto value_PAWIN_WAVE_FORMAT_DOLBY_AC3_SPDIF = (PAWIN_WAVE_FORMAT_DOLBY_AC3_SPDIF);
inline constexpr auto value_PAWIN_WAVE_FORMAT_WMA_SPDIF = (PAWIN_WAVE_FORMAT_WMA_SPDIF);
}
#undef paWinMmeUseLowLevelLatencyParameters
#undef paWinMmeUseMultipleDevices
#undef paWinMmeUseChannelMask
#undef paWinMmeDontThrottleOverloadedProcessingThread
#undef paWinMmeWaveFormatDolbyAc3Spdif
#undef paWinMmeWaveFormatWmaSpdif
#undef paWinDirectSoundUseLowLevelLatencyParameters
#undef paWinDirectSoundUseChannelMask
#undef PAWIN_SPEAKER_FRONT_LEFT
#undef PAWIN_SPEAKER_FRONT_RIGHT
#undef PAWIN_SPEAKER_FRONT_CENTER
#undef PAWIN_SPEAKER_LOW_FREQUENCY
#undef PAWIN_SPEAKER_BACK_LEFT
#undef PAWIN_SPEAKER_BACK_RIGHT
#undef PAWIN_SPEAKER_FRONT_LEFT_OF_CENTER
#undef PAWIN_SPEAKER_FRONT_RIGHT_OF_CENTER
#undef PAWIN_SPEAKER_BACK_CENTER
#undef PAWIN_SPEAKER_SIDE_LEFT
#undef PAWIN_SPEAKER_SIDE_RIGHT
#undef PAWIN_SPEAKER_TOP_CENTER
#undef PAWIN_SPEAKER_TOP_FRONT_LEFT
#undef PAWIN_SPEAKER_TOP_FRONT_CENTER
#undef PAWIN_SPEAKER_TOP_FRONT_RIGHT
#undef PAWIN_SPEAKER_TOP_BACK_LEFT
#undef PAWIN_SPEAKER_TOP_BACK_CENTER
#undef PAWIN_SPEAKER_TOP_BACK_RIGHT
#undef PAWIN_SPEAKER_RESERVED
#undef PAWIN_SPEAKER_ALL
#undef PAWIN_SPEAKER_DIRECTOUT
#undef PAWIN_SPEAKER_MONO
#undef PAWIN_SPEAKER_STEREO
#undef PAWIN_SPEAKER_QUAD
#undef PAWIN_SPEAKER_SURROUND
#undef PAWIN_SPEAKER_5POINT1
#undef PAWIN_SPEAKER_7POINT1
#undef PAWIN_SPEAKER_5POINT1_SURROUND
#undef PAWIN_SPEAKER_7POINT1_SURROUND
#undef PAWIN_SPEAKER_5POINT1_BACK
#undef PAWIN_SPEAKER_7POINT1_WIDE
#undef PAWIN_SPEAKER_GROUND_FRONT_LEFT
#undef PAWIN_SPEAKER_GROUND_FRONT_CENTER
#undef PAWIN_SPEAKER_GROUND_FRONT_RIGHT
#undef PAWIN_SPEAKER_GROUND_REAR_LEFT
#undef PAWIN_SPEAKER_GROUND_REAR_RIGHT
#undef PAWIN_SPEAKER_TOP_MIDDLE
#undef PAWIN_SPEAKER_SUPER_WOOFER
#undef PAWIN_SIZEOF_WAVEFORMATEX
#undef PAWIN_SIZEOF_WAVEFORMATEXTENSIBLE
#undef PAWIN_INDEXOF_WVALIDBITSPERSAMPLE
#undef PAWIN_INDEXOF_DWCHANNELMASK
#undef PAWIN_INDEXOF_SUBFORMAT
#undef PAWIN_WAVE_FORMAT_PCM
#undef PAWIN_WAVE_FORMAT_IEEE_FLOAT
#undef PAWIN_WAVE_FORMAT_DOLBY_AC3_SPDIF
#undef PAWIN_WAVE_FORMAT_WMA_SPDIF
// upstream defines these enumerators as themselves too; the names below are the enumerators.
#undef paWinWasapiExclusive
#undef paWinWasapiRedirectHostProcessor
#undef paWinWasapiUseChannelMask
#undef paWinWasapiPolling
#undef paWinWasapiThreadPriority
#undef paWinWasapiExplicitSampleFormat
#undef paWinWasapiAutoConvert
#undef paWasapiStreamStateError
#undef paWasapiStreamStateThreadPrepare
#undef paWasapiStreamStateThreadStart
#undef paWasapiStreamStateThreadStop
#elif defined(__APPLE__)
namespace mwrap_portaudio_native_capture {
inline constexpr auto value_paMacCoreChangeDeviceParameters = (paMacCoreChangeDeviceParameters);
inline constexpr auto value_paMacCoreFailIfConversionRequired = (paMacCoreFailIfConversionRequired);
inline constexpr auto value_paMacCoreConversionQualityMin = (paMacCoreConversionQualityMin);
inline constexpr auto value_paMacCoreConversionQualityMedium = (paMacCoreConversionQualityMedium);
inline constexpr auto value_paMacCoreConversionQualityLow = (paMacCoreConversionQualityLow);
inline constexpr auto value_paMacCoreConversionQualityHigh = (paMacCoreConversionQualityHigh);
inline constexpr auto value_paMacCoreConversionQualityMax = (paMacCoreConversionQualityMax);
inline constexpr auto value_paMacCorePlayNice = (paMacCorePlayNice);
inline constexpr auto value_paMacCorePro = (paMacCorePro);
inline constexpr auto value_paMacCoreMinimizeCPUButPlayNice = (paMacCoreMinimizeCPUButPlayNice);
inline constexpr auto value_paMacCoreMinimizeCPU = (paMacCoreMinimizeCPU);
}
#undef paMacCoreChangeDeviceParameters
#undef paMacCoreFailIfConversionRequired
#undef paMacCoreConversionQualityMin
#undef paMacCoreConversionQualityMedium
#undef paMacCoreConversionQualityLow
#undef paMacCoreConversionQualityHigh
#undef paMacCoreConversionQualityMax
#undef paMacCorePlayNice
#undef paMacCorePro
#undef paMacCoreMinimizeCPUButPlayNice
#undef paMacCoreMinimizeCPU
#endif

export module mcpplibs.mwrap.portaudio.native;

export import mcpplibs.mwrap.portaudio;

#if defined(_WIN32)
export using ::PaWinWaveFormat;
export using ::PaWinWaveFormatChannelMask;
export using ::PaWinMmeDeviceAndChannelCount;
export using ::PaWinMmeStreamInfo;
export using ::PaWinDirectSoundStreamInfo;
export using ::PaWasapiFlags;
export using ::PaWasapiStreamState;
export using ::PaWasapiDeviceRole;
export using ::PaWasapiJackConnectionType;
export using ::PaWasapiJackGeoLocation;
export using ::PaWasapiJackGenLocation;
export using ::PaWasapiJackPortConnection;
export using ::PaWasapiThreadPriority;
export using ::PaWasapiJackDescription;
export using ::PaWasapiStreamCategory;
export using ::PaWasapiStreamOption;
export using ::PaWasapiStreamInfo;
export using ::PaWasapiHostProcessorCallback;
export using ::PaWasapiStreamStateCallback;
export using ::PaWinWDMKSFlags;
export using ::PaWinWDMKSInfo;
export using ::PaWDMKSType;
export using ::PaWDMKSSubType;
export using ::PaWinWDMKSDeviceInfo;
export using ::PaWDMKSDirectionSpecificStreamInfo;
export using ::PaWDMKSSpecificStreamInfo;

export using ::paWinWasapiExclusive;
export using ::paWinWasapiRedirectHostProcessor;
export using ::paWinWasapiUseChannelMask;
export using ::paWinWasapiPolling;
export using ::paWinWasapiThreadPriority;
export using ::paWinWasapiExplicitSampleFormat;
export using ::paWinWasapiAutoConvert;
export using ::paWasapiStreamStateError;
export using ::paWasapiStreamStateThreadPrepare;
export using ::paWasapiStreamStateThreadStart;
export using ::paWasapiStreamStateThreadStop;
export using ::eRoleRemoteNetworkDevice;
export using ::eRoleSpeakers;
export using ::eRoleLineLevel;
export using ::eRoleHeadphones;
export using ::eRoleMicrophone;
export using ::eRoleHeadset;
export using ::eRoleHandset;
export using ::eRoleUnknownDigitalPassthrough;
export using ::eRoleSPDIF;
export using ::eRoleHDMI;
export using ::eRoleUnknownFormFactor;
export using ::eJackConnTypeUnknown;
export using ::eJackConnType3Point5mm;
export using ::eJackConnTypeQuarter;
export using ::eJackConnTypeAtapiInternal;
export using ::eJackConnTypeRCA;
export using ::eJackConnTypeOptical;
export using ::eJackConnTypeOtherDigital;
export using ::eJackConnTypeOtherAnalog;
export using ::eJackConnTypeMultichannelAnalogDIN;
export using ::eJackConnTypeXlrProfessional;
export using ::eJackConnTypeRJ11Modem;
export using ::eJackConnTypeCombination;
export using ::eJackGeoLocUnk;
export using ::eJackGeoLocRear;
export using ::eJackGeoLocFront;
export using ::eJackGeoLocLeft;
export using ::eJackGeoLocRight;
export using ::eJackGeoLocTop;
export using ::eJackGeoLocBottom;
export using ::eJackGeoLocRearPanel;
export using ::eJackGeoLocRiser;
export using ::eJackGeoLocInsideMobileLid;
export using ::eJackGeoLocDrivebay;
export using ::eJackGeoLocHDMI;
export using ::eJackGeoLocOutsideMobileLid;
export using ::eJackGeoLocATAPI;
export using ::eJackGeoLocReserved5;
export using ::eJackGeoLocReserved6;
export using ::eJackGenLocPrimaryBox;
export using ::eJackGenLocInternal;
export using ::eJackGenLocSeparate;
export using ::eJackGenLocOther;
export using ::eJackPortConnJack;
export using ::eJackPortConnIntegratedDevice;
export using ::eJackPortConnBothIntegratedAndJack;
export using ::eJackPortConnUnknown;
export using ::eThreadPriorityNone;
export using ::eThreadPriorityAudio;
export using ::eThreadPriorityCapture;
export using ::eThreadPriorityDistribution;
export using ::eThreadPriorityGames;
export using ::eThreadPriorityPlayback;
export using ::eThreadPriorityProAudio;
export using ::eThreadPriorityWindowManager;
export using ::eAudioCategoryOther;
export using ::eAudioCategoryCommunications;
export using ::eAudioCategoryAlerts;
export using ::eAudioCategorySoundEffects;
export using ::eAudioCategoryGameEffects;
export using ::eAudioCategoryGameMedia;
export using ::eAudioCategoryGameChat;
export using ::eAudioCategorySpeech;
export using ::eAudioCategoryMovie;
export using ::eAudioCategoryMedia;
export using ::eStreamOptionNone;
export using ::eStreamOptionRaw;
export using ::eStreamOptionMatchFormat;
export using ::paWinWDMKSOverrideFramesize;
export using ::paWinWDMKSUseGivenChannelMask;
export using ::Type_kNotUsed;
export using ::Type_kWaveCyclic;
export using ::Type_kWaveRT;
export using ::Type_kCnt;
export using ::SubType_kUnknown;
export using ::SubType_kNotification;
export using ::SubType_kPolled;
export using ::SubType_kCnt;

export using ::PaWin_SampleFormatToLinearWaveFormatTag;
export using ::PaWin_InitializeWaveFormatEx;
export using ::PaWin_InitializeWaveFormatExtensible;
export using ::PaWin_DefaultChannelMask;
export using ::PaWinMME_GetStreamInputHandleCount;
export using ::PaWinMME_GetStreamInputHandle;
export using ::PaWinMME_GetStreamOutputHandleCount;
export using ::PaWinMME_GetStreamOutputHandle;
export using ::PaWasapi_GetAudioClient;
export using ::PaWasapi_UpdateDeviceList;
export using ::PaWasapi_GetDeviceCurrentFormat;
export using ::PaWasapi_GetDeviceDefaultFormat;
export using ::PaWasapi_GetDeviceMixFormat;
export using ::PaWasapi_GetDeviceRole;
export using ::PaWasapi_GetIMMDevice;
export using ::PaWasapi_ThreadPriorityBoost;
export using ::PaWasapi_ThreadPriorityRevert;
export using ::PaWasapi_GetFramesPerHostBuffer;
export using ::PaWasapi_GetJackCount;
export using ::PaWasapi_GetJackDescription;
export using ::PaWasapi_SetStreamStateHandler;

export namespace mcpplibs::mwrap::portaudio::macros {
inline constexpr auto paWinMmeUseLowLevelLatencyParameters = mwrap_portaudio_native_capture::value_paWinMmeUseLowLevelLatencyParameters;
inline constexpr auto paWinMmeUseMultipleDevices = mwrap_portaudio_native_capture::value_paWinMmeUseMultipleDevices;
inline constexpr auto paWinMmeUseChannelMask = mwrap_portaudio_native_capture::value_paWinMmeUseChannelMask;
inline constexpr auto paWinMmeDontThrottleOverloadedProcessingThread = mwrap_portaudio_native_capture::value_paWinMmeDontThrottleOverloadedProcessingThread;
inline constexpr auto paWinMmeWaveFormatDolbyAc3Spdif = mwrap_portaudio_native_capture::value_paWinMmeWaveFormatDolbyAc3Spdif;
inline constexpr auto paWinMmeWaveFormatWmaSpdif = mwrap_portaudio_native_capture::value_paWinMmeWaveFormatWmaSpdif;
inline constexpr auto paWinDirectSoundUseLowLevelLatencyParameters = mwrap_portaudio_native_capture::value_paWinDirectSoundUseLowLevelLatencyParameters;
inline constexpr auto paWinDirectSoundUseChannelMask = mwrap_portaudio_native_capture::value_paWinDirectSoundUseChannelMask;
inline constexpr auto PAWIN_SPEAKER_FRONT_LEFT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_FRONT_LEFT;
inline constexpr auto PAWIN_SPEAKER_FRONT_RIGHT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_FRONT_RIGHT;
inline constexpr auto PAWIN_SPEAKER_FRONT_CENTER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_FRONT_CENTER;
inline constexpr auto PAWIN_SPEAKER_LOW_FREQUENCY = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_LOW_FREQUENCY;
inline constexpr auto PAWIN_SPEAKER_BACK_LEFT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_BACK_LEFT;
inline constexpr auto PAWIN_SPEAKER_BACK_RIGHT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_BACK_RIGHT;
inline constexpr auto PAWIN_SPEAKER_FRONT_LEFT_OF_CENTER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_FRONT_LEFT_OF_CENTER;
inline constexpr auto PAWIN_SPEAKER_FRONT_RIGHT_OF_CENTER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_FRONT_RIGHT_OF_CENTER;
inline constexpr auto PAWIN_SPEAKER_BACK_CENTER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_BACK_CENTER;
inline constexpr auto PAWIN_SPEAKER_SIDE_LEFT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_SIDE_LEFT;
inline constexpr auto PAWIN_SPEAKER_SIDE_RIGHT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_SIDE_RIGHT;
inline constexpr auto PAWIN_SPEAKER_TOP_CENTER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_TOP_CENTER;
inline constexpr auto PAWIN_SPEAKER_TOP_FRONT_LEFT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_TOP_FRONT_LEFT;
inline constexpr auto PAWIN_SPEAKER_TOP_FRONT_CENTER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_TOP_FRONT_CENTER;
inline constexpr auto PAWIN_SPEAKER_TOP_FRONT_RIGHT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_TOP_FRONT_RIGHT;
inline constexpr auto PAWIN_SPEAKER_TOP_BACK_LEFT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_TOP_BACK_LEFT;
inline constexpr auto PAWIN_SPEAKER_TOP_BACK_CENTER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_TOP_BACK_CENTER;
inline constexpr auto PAWIN_SPEAKER_TOP_BACK_RIGHT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_TOP_BACK_RIGHT;
inline constexpr auto PAWIN_SPEAKER_RESERVED = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_RESERVED;
inline constexpr auto PAWIN_SPEAKER_ALL = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_ALL;
inline constexpr auto PAWIN_SPEAKER_DIRECTOUT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_DIRECTOUT;
inline constexpr auto PAWIN_SPEAKER_MONO = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_MONO;
inline constexpr auto PAWIN_SPEAKER_STEREO = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_STEREO;
inline constexpr auto PAWIN_SPEAKER_QUAD = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_QUAD;
inline constexpr auto PAWIN_SPEAKER_SURROUND = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_SURROUND;
inline constexpr auto PAWIN_SPEAKER_5POINT1 = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_5POINT1;
inline constexpr auto PAWIN_SPEAKER_7POINT1 = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_7POINT1;
inline constexpr auto PAWIN_SPEAKER_5POINT1_SURROUND = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_5POINT1_SURROUND;
inline constexpr auto PAWIN_SPEAKER_7POINT1_SURROUND = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_7POINT1_SURROUND;
inline constexpr auto PAWIN_SPEAKER_5POINT1_BACK = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_5POINT1_BACK;
inline constexpr auto PAWIN_SPEAKER_7POINT1_WIDE = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_7POINT1_WIDE;
inline constexpr auto PAWIN_SPEAKER_GROUND_FRONT_LEFT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_GROUND_FRONT_LEFT;
inline constexpr auto PAWIN_SPEAKER_GROUND_FRONT_CENTER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_GROUND_FRONT_CENTER;
inline constexpr auto PAWIN_SPEAKER_GROUND_FRONT_RIGHT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_GROUND_FRONT_RIGHT;
inline constexpr auto PAWIN_SPEAKER_GROUND_REAR_LEFT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_GROUND_REAR_LEFT;
inline constexpr auto PAWIN_SPEAKER_GROUND_REAR_RIGHT = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_GROUND_REAR_RIGHT;
inline constexpr auto PAWIN_SPEAKER_TOP_MIDDLE = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_TOP_MIDDLE;
inline constexpr auto PAWIN_SPEAKER_SUPER_WOOFER = mwrap_portaudio_native_capture::value_PAWIN_SPEAKER_SUPER_WOOFER;
inline constexpr auto PAWIN_SIZEOF_WAVEFORMATEX = mwrap_portaudio_native_capture::value_PAWIN_SIZEOF_WAVEFORMATEX;
inline constexpr auto PAWIN_SIZEOF_WAVEFORMATEXTENSIBLE = mwrap_portaudio_native_capture::value_PAWIN_SIZEOF_WAVEFORMATEXTENSIBLE;
inline constexpr auto PAWIN_INDEXOF_WVALIDBITSPERSAMPLE = mwrap_portaudio_native_capture::value_PAWIN_INDEXOF_WVALIDBITSPERSAMPLE;
inline constexpr auto PAWIN_INDEXOF_DWCHANNELMASK = mwrap_portaudio_native_capture::value_PAWIN_INDEXOF_DWCHANNELMASK;
inline constexpr auto PAWIN_INDEXOF_SUBFORMAT = mwrap_portaudio_native_capture::value_PAWIN_INDEXOF_SUBFORMAT;
inline constexpr auto PAWIN_WAVE_FORMAT_PCM = mwrap_portaudio_native_capture::value_PAWIN_WAVE_FORMAT_PCM;
inline constexpr auto PAWIN_WAVE_FORMAT_IEEE_FLOAT = mwrap_portaudio_native_capture::value_PAWIN_WAVE_FORMAT_IEEE_FLOAT;
inline constexpr auto PAWIN_WAVE_FORMAT_DOLBY_AC3_SPDIF = mwrap_portaudio_native_capture::value_PAWIN_WAVE_FORMAT_DOLBY_AC3_SPDIF;
inline constexpr auto PAWIN_WAVE_FORMAT_WMA_SPDIF = mwrap_portaudio_native_capture::value_PAWIN_WAVE_FORMAT_WMA_SPDIF;
}
#elif defined(__APPLE__)
export using ::PaMacCoreStreamInfo;
export using ::PaMacCore_SetupStreamInfo;
export using ::PaMacCore_SetupChannelMap;
export using ::PaMacCore_GetStreamInputDevice;
export using ::PaMacCore_GetStreamOutputDevice;
export using ::PaMacCore_GetChannelName;
export using ::PaMacCore_GetBufferSizeRange;

export namespace mcpplibs::mwrap::portaudio::macros {
inline constexpr auto paMacCoreChangeDeviceParameters = mwrap_portaudio_native_capture::value_paMacCoreChangeDeviceParameters;
inline constexpr auto paMacCoreFailIfConversionRequired = mwrap_portaudio_native_capture::value_paMacCoreFailIfConversionRequired;
inline constexpr auto paMacCoreConversionQualityMin = mwrap_portaudio_native_capture::value_paMacCoreConversionQualityMin;
inline constexpr auto paMacCoreConversionQualityMedium = mwrap_portaudio_native_capture::value_paMacCoreConversionQualityMedium;
inline constexpr auto paMacCoreConversionQualityLow = mwrap_portaudio_native_capture::value_paMacCoreConversionQualityLow;
inline constexpr auto paMacCoreConversionQualityHigh = mwrap_portaudio_native_capture::value_paMacCoreConversionQualityHigh;
inline constexpr auto paMacCoreConversionQualityMax = mwrap_portaudio_native_capture::value_paMacCoreConversionQualityMax;
inline constexpr auto paMacCorePlayNice = mwrap_portaudio_native_capture::value_paMacCorePlayNice;
inline constexpr auto paMacCorePro = mwrap_portaudio_native_capture::value_paMacCorePro;
inline constexpr auto paMacCoreMinimizeCPUButPlayNice = mwrap_portaudio_native_capture::value_paMacCoreMinimizeCPUButPlayNice;
inline constexpr auto paMacCoreMinimizeCPU = mwrap_portaudio_native_capture::value_paMacCoreMinimizeCPU;
}
#else
export using ::PaAlsaStreamInfo;
export using ::PaAlsa_InitializeStreamInfo;
export using ::PaAlsa_EnableRealtimeScheduling;
export using ::PaAlsa_GetStreamInputCard;
export using ::PaAlsa_GetStreamOutputCard;
export using ::PaAlsa_SetNumPeriods;
export using ::PaAlsa_SetRetriesBusy;
export using ::PaAlsa_SetLibraryPathName;
#endif
