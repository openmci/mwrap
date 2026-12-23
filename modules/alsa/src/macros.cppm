// mcpplibs.mwrap.alsa.macros — the macros of alsa-lib's headers under their original names in
// mcpplibs::mwrap::alsa::macros (a named module cannot export a macro).
module;
#include <alsa/asoundlib.h>
#include <alsa/use-case.h>
#include <alsa/topology.h>

namespace mwrap_alsa_capture {
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CC = (CEA861_AUDIO_INFOFRAME_DB1CC);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT = (CEA861_AUDIO_INFOFRAME_DB1CT);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_AAC = (CEA861_AUDIO_INFOFRAME_DB1CT_AAC);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_AC3 = (CEA861_AUDIO_INFOFRAME_DB1CT_AC3);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_ATRAC = (CEA861_AUDIO_INFOFRAME_DB1CT_ATRAC);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_DOLBY_DIG_PLUS = (CEA861_AUDIO_INFOFRAME_DB1CT_DOLBY_DIG_PLUS);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_DST = (CEA861_AUDIO_INFOFRAME_DB1CT_DST);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_DTS = (CEA861_AUDIO_INFOFRAME_DB1CT_DTS);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_DTS_HD = (CEA861_AUDIO_INFOFRAME_DB1CT_DTS_HD);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_FROM_STREAM = (CEA861_AUDIO_INFOFRAME_DB1CT_FROM_STREAM);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_IEC60958 = (CEA861_AUDIO_INFOFRAME_DB1CT_IEC60958);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_MAT = (CEA861_AUDIO_INFOFRAME_DB1CT_MAT);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_MP3 = (CEA861_AUDIO_INFOFRAME_DB1CT_MP3);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_MPEG1 = (CEA861_AUDIO_INFOFRAME_DB1CT_MPEG1);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_MPEG2_MULTICH = (CEA861_AUDIO_INFOFRAME_DB1CT_MPEG2_MULTICH);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_ONEBIT = (CEA861_AUDIO_INFOFRAME_DB1CT_ONEBIT);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB1CT_WMA_PRO = (CEA861_AUDIO_INFOFRAME_DB1CT_WMA_PRO);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF = (CEA861_AUDIO_INFOFRAME_DB2SF);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF_176400 = (CEA861_AUDIO_INFOFRAME_DB2SF_176400);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF_192000 = (CEA861_AUDIO_INFOFRAME_DB2SF_192000);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF_32000 = (CEA861_AUDIO_INFOFRAME_DB2SF_32000);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF_44100 = (CEA861_AUDIO_INFOFRAME_DB2SF_44100);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF_48000 = (CEA861_AUDIO_INFOFRAME_DB2SF_48000);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF_88200 = (CEA861_AUDIO_INFOFRAME_DB2SF_88200);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF_96000 = (CEA861_AUDIO_INFOFRAME_DB2SF_96000);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SF_FROM_STREAM = (CEA861_AUDIO_INFOFRAME_DB2SF_FROM_STREAM);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SS = (CEA861_AUDIO_INFOFRAME_DB2SS);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SS_16BIT = (CEA861_AUDIO_INFOFRAME_DB2SS_16BIT);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SS_20BIT = (CEA861_AUDIO_INFOFRAME_DB2SS_20BIT);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SS_24BIT = (CEA861_AUDIO_INFOFRAME_DB2SS_24BIT);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB2SS_FROM_STREAM = (CEA861_AUDIO_INFOFRAME_DB2SS_FROM_STREAM);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB5_DM_INH = (CEA861_AUDIO_INFOFRAME_DB5_DM_INH);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PERMITTED = (CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PERMITTED);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PROHIBITED = (CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PROHIBITED);
inline constexpr auto value_CEA861_AUDIO_INFOFRAME_DB5_LSV = (CEA861_AUDIO_INFOFRAME_DB5_LSV);
inline constexpr auto value_IEC958_AES0_CON_EMPHASIS = (IEC958_AES0_CON_EMPHASIS);
inline constexpr auto value_IEC958_AES0_CON_EMPHASIS_5015 = (IEC958_AES0_CON_EMPHASIS_5015);
inline constexpr auto value_IEC958_AES0_CON_EMPHASIS_NONE = (IEC958_AES0_CON_EMPHASIS_NONE);
inline constexpr auto value_IEC958_AES0_CON_MODE = (IEC958_AES0_CON_MODE);
inline constexpr auto value_IEC958_AES0_CON_NOT_COPYRIGHT = (IEC958_AES0_CON_NOT_COPYRIGHT);
inline constexpr auto value_IEC958_AES0_NONAUDIO = (IEC958_AES0_NONAUDIO);
inline constexpr auto value_IEC958_AES0_PROFESSIONAL = (IEC958_AES0_PROFESSIONAL);
inline constexpr auto value_IEC958_AES0_PRO_EMPHASIS = (IEC958_AES0_PRO_EMPHASIS);
inline constexpr auto value_IEC958_AES0_PRO_EMPHASIS_5015 = (IEC958_AES0_PRO_EMPHASIS_5015);
inline constexpr auto value_IEC958_AES0_PRO_EMPHASIS_CCITT = (IEC958_AES0_PRO_EMPHASIS_CCITT);
inline constexpr auto value_IEC958_AES0_PRO_EMPHASIS_NONE = (IEC958_AES0_PRO_EMPHASIS_NONE);
inline constexpr auto value_IEC958_AES0_PRO_EMPHASIS_NOTID = (IEC958_AES0_PRO_EMPHASIS_NOTID);
inline constexpr auto value_IEC958_AES0_PRO_FREQ_UNLOCKED = (IEC958_AES0_PRO_FREQ_UNLOCKED);
inline constexpr auto value_IEC958_AES0_PRO_FS = (IEC958_AES0_PRO_FS);
inline constexpr auto value_IEC958_AES0_PRO_FS_32000 = (IEC958_AES0_PRO_FS_32000);
inline constexpr auto value_IEC958_AES0_PRO_FS_44100 = (IEC958_AES0_PRO_FS_44100);
inline constexpr auto value_IEC958_AES0_PRO_FS_48000 = (IEC958_AES0_PRO_FS_48000);
inline constexpr auto value_IEC958_AES0_PRO_FS_NOTID = (IEC958_AES0_PRO_FS_NOTID);
inline constexpr auto value_IEC958_AES1_CON_ADC = (IEC958_AES1_CON_ADC);
inline constexpr auto value_IEC958_AES1_CON_ADC_COPYRIGHT = (IEC958_AES1_CON_ADC_COPYRIGHT);
inline constexpr auto value_IEC958_AES1_CON_ADC_COPYRIGHT_ID = (IEC958_AES1_CON_ADC_COPYRIGHT_ID);
inline constexpr auto value_IEC958_AES1_CON_ADC_COPYRIGHT_MASK = (IEC958_AES1_CON_ADC_COPYRIGHT_MASK);
inline constexpr auto value_IEC958_AES1_CON_ADC_COPYRIGHT_OTHER = (IEC958_AES1_CON_ADC_COPYRIGHT_OTHER);
inline constexpr auto value_IEC958_AES1_CON_ADC_ID = (IEC958_AES1_CON_ADC_ID);
inline constexpr auto value_IEC958_AES1_CON_ADC_MASK = (IEC958_AES1_CON_ADC_MASK);
inline constexpr auto value_IEC958_AES1_CON_ADC_OTHER = (IEC958_AES1_CON_ADC_OTHER);
inline constexpr auto value_IEC958_AES1_CON_BROADCAST1_ID = (IEC958_AES1_CON_BROADCAST1_ID);
inline constexpr auto value_IEC958_AES1_CON_BROADCAST1_MASK = (IEC958_AES1_CON_BROADCAST1_MASK);
inline constexpr auto value_IEC958_AES1_CON_BROADCAST1_OTHER = (IEC958_AES1_CON_BROADCAST1_OTHER);
inline constexpr auto value_IEC958_AES1_CON_BROADCAST2_ID = (IEC958_AES1_CON_BROADCAST2_ID);
inline constexpr auto value_IEC958_AES1_CON_BROADCAST2_MASK = (IEC958_AES1_CON_BROADCAST2_MASK);
inline constexpr auto value_IEC958_AES1_CON_CATEGORY = (IEC958_AES1_CON_CATEGORY);
inline constexpr auto value_IEC958_AES1_CON_DAB_EUROPE = (IEC958_AES1_CON_DAB_EUROPE);
inline constexpr auto value_IEC958_AES1_CON_DAB_JAPAN = (IEC958_AES1_CON_DAB_JAPAN);
inline constexpr auto value_IEC958_AES1_CON_DAB_USA = (IEC958_AES1_CON_DAB_USA);
inline constexpr auto value_IEC958_AES1_CON_DAT = (IEC958_AES1_CON_DAT);
inline constexpr auto value_IEC958_AES1_CON_DCC = (IEC958_AES1_CON_DCC);
inline constexpr auto value_IEC958_AES1_CON_DIGDIGCONV_ID = (IEC958_AES1_CON_DIGDIGCONV_ID);
inline constexpr auto value_IEC958_AES1_CON_DIGDIGCONV_MASK = (IEC958_AES1_CON_DIGDIGCONV_MASK);
inline constexpr auto value_IEC958_AES1_CON_DIGDIGCONV_OTHER = (IEC958_AES1_CON_DIGDIGCONV_OTHER);
inline constexpr auto value_IEC958_AES1_CON_DSP = (IEC958_AES1_CON_DSP);
inline constexpr auto value_IEC958_AES1_CON_DVD = (IEC958_AES1_CON_DVD);
inline constexpr auto value_IEC958_AES1_CON_EXPERIMENTAL = (IEC958_AES1_CON_EXPERIMENTAL);
inline constexpr auto value_IEC958_AES1_CON_GENERAL = (IEC958_AES1_CON_GENERAL);
inline constexpr auto value_IEC958_AES1_CON_IEC62105 = (IEC958_AES1_CON_IEC62105);
inline constexpr auto value_IEC958_AES1_CON_IEC908_CD = (IEC958_AES1_CON_IEC908_CD);
inline constexpr auto value_IEC958_AES1_CON_LASEROPT_ID = (IEC958_AES1_CON_LASEROPT_ID);
inline constexpr auto value_IEC958_AES1_CON_LASEROPT_MASK = (IEC958_AES1_CON_LASEROPT_MASK);
inline constexpr auto value_IEC958_AES1_CON_LASTEROPT_OTHER = (IEC958_AES1_CON_LASTEROPT_OTHER);
inline constexpr auto value_IEC958_AES1_CON_MAGNETIC_DISC = (IEC958_AES1_CON_MAGNETIC_DISC);
inline constexpr auto value_IEC958_AES1_CON_MAGNETIC_ID = (IEC958_AES1_CON_MAGNETIC_ID);
inline constexpr auto value_IEC958_AES1_CON_MAGNETIC_MASK = (IEC958_AES1_CON_MAGNETIC_MASK);
inline constexpr auto value_IEC958_AES1_CON_MAGNETIC_OTHER = (IEC958_AES1_CON_MAGNETIC_OTHER);
inline constexpr auto value_IEC958_AES1_CON_MICROPHONE = (IEC958_AES1_CON_MICROPHONE);
inline constexpr auto value_IEC958_AES1_CON_MINI_DISC = (IEC958_AES1_CON_MINI_DISC);
inline constexpr auto value_IEC958_AES1_CON_MIXER = (IEC958_AES1_CON_MIXER);
inline constexpr auto value_IEC958_AES1_CON_MUSICAL_ID = (IEC958_AES1_CON_MUSICAL_ID);
inline constexpr auto value_IEC958_AES1_CON_MUSICAL_MASK = (IEC958_AES1_CON_MUSICAL_MASK);
inline constexpr auto value_IEC958_AES1_CON_MUSICAL_OTHER = (IEC958_AES1_CON_MUSICAL_OTHER);
inline constexpr auto value_IEC958_AES1_CON_NON_IEC908_CD = (IEC958_AES1_CON_NON_IEC908_CD);
inline constexpr auto value_IEC958_AES1_CON_ORIGINAL = (IEC958_AES1_CON_ORIGINAL);
inline constexpr auto value_IEC958_AES1_CON_PCM_CODER = (IEC958_AES1_CON_PCM_CODER);
inline constexpr auto value_IEC958_AES1_CON_RATE_CONVERTER = (IEC958_AES1_CON_RATE_CONVERTER);
inline constexpr auto value_IEC958_AES1_CON_SAMPLER = (IEC958_AES1_CON_SAMPLER);
inline constexpr auto value_IEC958_AES1_CON_SOFTWARE = (IEC958_AES1_CON_SOFTWARE);
inline constexpr auto value_IEC958_AES1_CON_SOLIDMEM_DIGITAL_RECORDER_PLAYER = (IEC958_AES1_CON_SOLIDMEM_DIGITAL_RECORDER_PLAYER);
inline constexpr auto value_IEC958_AES1_CON_SOLIDMEM_ID = (IEC958_AES1_CON_SOLIDMEM_ID);
inline constexpr auto value_IEC958_AES1_CON_SOLIDMEM_MASK = (IEC958_AES1_CON_SOLIDMEM_MASK);
inline constexpr auto value_IEC958_AES1_CON_SOLIDMEM_OTHER = (IEC958_AES1_CON_SOLIDMEM_OTHER);
inline constexpr auto value_IEC958_AES1_CON_SYNTHESIZER = (IEC958_AES1_CON_SYNTHESIZER);
inline constexpr auto value_IEC958_AES1_CON_VCR = (IEC958_AES1_CON_VCR);
inline constexpr auto value_IEC958_AES1_PRO_MODE = (IEC958_AES1_PRO_MODE);
inline constexpr auto value_IEC958_AES1_PRO_MODE_BYTE3 = (IEC958_AES1_PRO_MODE_BYTE3);
inline constexpr auto value_IEC958_AES1_PRO_MODE_NOTID = (IEC958_AES1_PRO_MODE_NOTID);
inline constexpr auto value_IEC958_AES1_PRO_MODE_PRIMARY = (IEC958_AES1_PRO_MODE_PRIMARY);
inline constexpr auto value_IEC958_AES1_PRO_MODE_SINGLE = (IEC958_AES1_PRO_MODE_SINGLE);
inline constexpr auto value_IEC958_AES1_PRO_MODE_STEREOPHONIC = (IEC958_AES1_PRO_MODE_STEREOPHONIC);
inline constexpr auto value_IEC958_AES1_PRO_MODE_TWO = (IEC958_AES1_PRO_MODE_TWO);
inline constexpr auto value_IEC958_AES1_PRO_USERBITS = (IEC958_AES1_PRO_USERBITS);
inline constexpr auto value_IEC958_AES1_PRO_USERBITS_192 = (IEC958_AES1_PRO_USERBITS_192);
inline constexpr auto value_IEC958_AES1_PRO_USERBITS_NOTID = (IEC958_AES1_PRO_USERBITS_NOTID);
inline constexpr auto value_IEC958_AES1_PRO_USERBITS_UDEF = (IEC958_AES1_PRO_USERBITS_UDEF);
inline constexpr auto value_IEC958_AES2_CON_CHANNEL = (IEC958_AES2_CON_CHANNEL);
inline constexpr auto value_IEC958_AES2_CON_CHANNEL_UNSPEC = (IEC958_AES2_CON_CHANNEL_UNSPEC);
inline constexpr auto value_IEC958_AES2_CON_SOURCE = (IEC958_AES2_CON_SOURCE);
inline constexpr auto value_IEC958_AES2_CON_SOURCE_UNSPEC = (IEC958_AES2_CON_SOURCE_UNSPEC);
inline constexpr auto value_IEC958_AES2_PRO_SBITS = (IEC958_AES2_PRO_SBITS);
inline constexpr auto value_IEC958_AES2_PRO_SBITS_20 = (IEC958_AES2_PRO_SBITS_20);
inline constexpr auto value_IEC958_AES2_PRO_SBITS_24 = (IEC958_AES2_PRO_SBITS_24);
inline constexpr auto value_IEC958_AES2_PRO_SBITS_UDEF = (IEC958_AES2_PRO_SBITS_UDEF);
inline constexpr auto value_IEC958_AES2_PRO_WORDLEN = (IEC958_AES2_PRO_WORDLEN);
inline constexpr auto value_IEC958_AES2_PRO_WORDLEN_20_16 = (IEC958_AES2_PRO_WORDLEN_20_16);
inline constexpr auto value_IEC958_AES2_PRO_WORDLEN_22_18 = (IEC958_AES2_PRO_WORDLEN_22_18);
inline constexpr auto value_IEC958_AES2_PRO_WORDLEN_23_19 = (IEC958_AES2_PRO_WORDLEN_23_19);
inline constexpr auto value_IEC958_AES2_PRO_WORDLEN_24_20 = (IEC958_AES2_PRO_WORDLEN_24_20);
inline constexpr auto value_IEC958_AES2_PRO_WORDLEN_NOTID = (IEC958_AES2_PRO_WORDLEN_NOTID);
inline constexpr auto value_IEC958_AES3_CON_CLOCK = (IEC958_AES3_CON_CLOCK);
inline constexpr auto value_IEC958_AES3_CON_CLOCK_1000PPM = (IEC958_AES3_CON_CLOCK_1000PPM);
inline constexpr auto value_IEC958_AES3_CON_CLOCK_50PPM = (IEC958_AES3_CON_CLOCK_50PPM);
inline constexpr auto value_IEC958_AES3_CON_CLOCK_VARIABLE = (IEC958_AES3_CON_CLOCK_VARIABLE);
inline constexpr auto value_IEC958_AES3_CON_FS = (IEC958_AES3_CON_FS);
inline constexpr auto value_IEC958_AES3_CON_FS_176400 = (IEC958_AES3_CON_FS_176400);
inline constexpr auto value_IEC958_AES3_CON_FS_192000 = (IEC958_AES3_CON_FS_192000);
inline constexpr auto value_IEC958_AES3_CON_FS_22050 = (IEC958_AES3_CON_FS_22050);
inline constexpr auto value_IEC958_AES3_CON_FS_24000 = (IEC958_AES3_CON_FS_24000);
inline constexpr auto value_IEC958_AES3_CON_FS_32000 = (IEC958_AES3_CON_FS_32000);
inline constexpr auto value_IEC958_AES3_CON_FS_44100 = (IEC958_AES3_CON_FS_44100);
inline constexpr auto value_IEC958_AES3_CON_FS_48000 = (IEC958_AES3_CON_FS_48000);
inline constexpr auto value_IEC958_AES3_CON_FS_768000 = (IEC958_AES3_CON_FS_768000);
inline constexpr auto value_IEC958_AES3_CON_FS_88200 = (IEC958_AES3_CON_FS_88200);
inline constexpr auto value_IEC958_AES3_CON_FS_96000 = (IEC958_AES3_CON_FS_96000);
inline constexpr auto value_IEC958_AES3_CON_FS_NOTID = (IEC958_AES3_CON_FS_NOTID);
inline constexpr auto value_IEC958_AES4_CON_MAX_WORDLEN_24 = (IEC958_AES4_CON_MAX_WORDLEN_24);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS = (IEC958_AES4_CON_ORIGFS);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_11025 = (IEC958_AES4_CON_ORIGFS_11025);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_12000 = (IEC958_AES4_CON_ORIGFS_12000);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_16000 = (IEC958_AES4_CON_ORIGFS_16000);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_176400 = (IEC958_AES4_CON_ORIGFS_176400);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_192000 = (IEC958_AES4_CON_ORIGFS_192000);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_22050 = (IEC958_AES4_CON_ORIGFS_22050);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_24000 = (IEC958_AES4_CON_ORIGFS_24000);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_32000 = (IEC958_AES4_CON_ORIGFS_32000);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_44100 = (IEC958_AES4_CON_ORIGFS_44100);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_48000 = (IEC958_AES4_CON_ORIGFS_48000);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_8000 = (IEC958_AES4_CON_ORIGFS_8000);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_88200 = (IEC958_AES4_CON_ORIGFS_88200);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_96000 = (IEC958_AES4_CON_ORIGFS_96000);
inline constexpr auto value_IEC958_AES4_CON_ORIGFS_NOTID = (IEC958_AES4_CON_ORIGFS_NOTID);
inline constexpr auto value_IEC958_AES4_CON_WORDLEN = (IEC958_AES4_CON_WORDLEN);
inline constexpr auto value_IEC958_AES4_CON_WORDLEN_20_16 = (IEC958_AES4_CON_WORDLEN_20_16);
inline constexpr auto value_IEC958_AES4_CON_WORDLEN_21_17 = (IEC958_AES4_CON_WORDLEN_21_17);
inline constexpr auto value_IEC958_AES4_CON_WORDLEN_22_18 = (IEC958_AES4_CON_WORDLEN_22_18);
inline constexpr auto value_IEC958_AES4_CON_WORDLEN_23_19 = (IEC958_AES4_CON_WORDLEN_23_19);
inline constexpr auto value_IEC958_AES4_CON_WORDLEN_24_20 = (IEC958_AES4_CON_WORDLEN_24_20);
inline constexpr auto value_IEC958_AES4_CON_WORDLEN_NOTID = (IEC958_AES4_CON_WORDLEN_NOTID);
inline constexpr auto value_IEC958_AES5_CON_CGMSA = (IEC958_AES5_CON_CGMSA);
inline constexpr auto value_IEC958_AES5_CON_CGMSA_COPYFREELY = (IEC958_AES5_CON_CGMSA_COPYFREELY);
inline constexpr auto value_IEC958_AES5_CON_CGMSA_COPYNEVER = (IEC958_AES5_CON_CGMSA_COPYNEVER);
inline constexpr auto value_IEC958_AES5_CON_CGMSA_COPYNOMORE = (IEC958_AES5_CON_CGMSA_COPYNOMORE);
inline constexpr auto value_IEC958_AES5_CON_CGMSA_COPYONCE = (IEC958_AES5_CON_CGMSA_COPYONCE);
inline constexpr auto value_MIDI_CHANNELS = (MIDI_CHANNELS);
inline constexpr auto value_MIDI_CMD_BENDER = (MIDI_CMD_BENDER);
inline constexpr auto value_MIDI_CMD_CHANNEL_PRESSURE = (MIDI_CMD_CHANNEL_PRESSURE);
inline constexpr auto value_MIDI_CMD_COMMON_CLOCK = (MIDI_CMD_COMMON_CLOCK);
inline constexpr auto value_MIDI_CMD_COMMON_CONTINUE = (MIDI_CMD_COMMON_CONTINUE);
inline constexpr auto value_MIDI_CMD_COMMON_MTC_QUARTER = (MIDI_CMD_COMMON_MTC_QUARTER);
inline constexpr auto value_MIDI_CMD_COMMON_RESET = (MIDI_CMD_COMMON_RESET);
inline constexpr auto value_MIDI_CMD_COMMON_SENSING = (MIDI_CMD_COMMON_SENSING);
inline constexpr auto value_MIDI_CMD_COMMON_SONG_POS = (MIDI_CMD_COMMON_SONG_POS);
inline constexpr auto value_MIDI_CMD_COMMON_SONG_SELECT = (MIDI_CMD_COMMON_SONG_SELECT);
inline constexpr auto value_MIDI_CMD_COMMON_START = (MIDI_CMD_COMMON_START);
inline constexpr auto value_MIDI_CMD_COMMON_STOP = (MIDI_CMD_COMMON_STOP);
inline constexpr auto value_MIDI_CMD_COMMON_SYSEX = (MIDI_CMD_COMMON_SYSEX);
inline constexpr auto value_MIDI_CMD_COMMON_SYSEX_END = (MIDI_CMD_COMMON_SYSEX_END);
inline constexpr auto value_MIDI_CMD_COMMON_TUNE_REQUEST = (MIDI_CMD_COMMON_TUNE_REQUEST);
inline constexpr auto value_MIDI_CMD_CONTROL = (MIDI_CMD_CONTROL);
inline constexpr auto value_MIDI_CMD_NOTE_OFF = (MIDI_CMD_NOTE_OFF);
inline constexpr auto value_MIDI_CMD_NOTE_ON = (MIDI_CMD_NOTE_ON);
inline constexpr auto value_MIDI_CMD_NOTE_PRESSURE = (MIDI_CMD_NOTE_PRESSURE);
inline constexpr auto value_MIDI_CMD_PGM_CHANGE = (MIDI_CMD_PGM_CHANGE);
inline constexpr auto value_MIDI_CTL_ALL_NOTES_OFF = (MIDI_CTL_ALL_NOTES_OFF);
inline constexpr auto value_MIDI_CTL_ALL_SOUNDS_OFF = (MIDI_CTL_ALL_SOUNDS_OFF);
inline constexpr auto value_MIDI_CTL_DATA_DECREMENT = (MIDI_CTL_DATA_DECREMENT);
inline constexpr auto value_MIDI_CTL_DATA_INCREMENT = (MIDI_CTL_DATA_INCREMENT);
inline constexpr auto value_MIDI_CTL_E1_REVERB_DEPTH = (MIDI_CTL_E1_REVERB_DEPTH);
inline constexpr auto value_MIDI_CTL_E2_TREMOLO_DEPTH = (MIDI_CTL_E2_TREMOLO_DEPTH);
inline constexpr auto value_MIDI_CTL_E3_CHORUS_DEPTH = (MIDI_CTL_E3_CHORUS_DEPTH);
inline constexpr auto value_MIDI_CTL_E4_DETUNE_DEPTH = (MIDI_CTL_E4_DETUNE_DEPTH);
inline constexpr auto value_MIDI_CTL_E5_PHASER_DEPTH = (MIDI_CTL_E5_PHASER_DEPTH);
inline constexpr auto value_MIDI_CTL_GENERAL_PURPOSE5 = (MIDI_CTL_GENERAL_PURPOSE5);
inline constexpr auto value_MIDI_CTL_GENERAL_PURPOSE6 = (MIDI_CTL_GENERAL_PURPOSE6);
inline constexpr auto value_MIDI_CTL_GENERAL_PURPOSE7 = (MIDI_CTL_GENERAL_PURPOSE7);
inline constexpr auto value_MIDI_CTL_GENERAL_PURPOSE8 = (MIDI_CTL_GENERAL_PURPOSE8);
inline constexpr auto value_MIDI_CTL_HOLD2 = (MIDI_CTL_HOLD2);
inline constexpr auto value_MIDI_CTL_LEGATO_FOOTSWITCH = (MIDI_CTL_LEGATO_FOOTSWITCH);
inline constexpr auto value_MIDI_CTL_LOCAL_CONTROL_SWITCH = (MIDI_CTL_LOCAL_CONTROL_SWITCH);
inline constexpr auto value_MIDI_CTL_LSB_BALANCE = (MIDI_CTL_LSB_BALANCE);
inline constexpr auto value_MIDI_CTL_LSB_BANK = (MIDI_CTL_LSB_BANK);
inline constexpr auto value_MIDI_CTL_LSB_BREATH = (MIDI_CTL_LSB_BREATH);
inline constexpr auto value_MIDI_CTL_LSB_DATA_ENTRY = (MIDI_CTL_LSB_DATA_ENTRY);
inline constexpr auto value_MIDI_CTL_LSB_EFFECT1 = (MIDI_CTL_LSB_EFFECT1);
inline constexpr auto value_MIDI_CTL_LSB_EFFECT2 = (MIDI_CTL_LSB_EFFECT2);
inline constexpr auto value_MIDI_CTL_LSB_EXPRESSION = (MIDI_CTL_LSB_EXPRESSION);
inline constexpr auto value_MIDI_CTL_LSB_FOOT = (MIDI_CTL_LSB_FOOT);
inline constexpr auto value_MIDI_CTL_LSB_GENERAL_PURPOSE1 = (MIDI_CTL_LSB_GENERAL_PURPOSE1);
inline constexpr auto value_MIDI_CTL_LSB_GENERAL_PURPOSE2 = (MIDI_CTL_LSB_GENERAL_PURPOSE2);
inline constexpr auto value_MIDI_CTL_LSB_GENERAL_PURPOSE3 = (MIDI_CTL_LSB_GENERAL_PURPOSE3);
inline constexpr auto value_MIDI_CTL_LSB_GENERAL_PURPOSE4 = (MIDI_CTL_LSB_GENERAL_PURPOSE4);
inline constexpr auto value_MIDI_CTL_LSB_MAIN_VOLUME = (MIDI_CTL_LSB_MAIN_VOLUME);
inline constexpr auto value_MIDI_CTL_LSB_MODWHEEL = (MIDI_CTL_LSB_MODWHEEL);
inline constexpr auto value_MIDI_CTL_LSB_PAN = (MIDI_CTL_LSB_PAN);
inline constexpr auto value_MIDI_CTL_LSB_PORTAMENTO_TIME = (MIDI_CTL_LSB_PORTAMENTO_TIME);
inline constexpr auto value_MIDI_CTL_MONO1 = (MIDI_CTL_MONO1);
inline constexpr auto value_MIDI_CTL_MONO2 = (MIDI_CTL_MONO2);
inline constexpr auto value_MIDI_CTL_MSB_BALANCE = (MIDI_CTL_MSB_BALANCE);
inline constexpr auto value_MIDI_CTL_MSB_BANK = (MIDI_CTL_MSB_BANK);
inline constexpr auto value_MIDI_CTL_MSB_BREATH = (MIDI_CTL_MSB_BREATH);
inline constexpr auto value_MIDI_CTL_MSB_DATA_ENTRY = (MIDI_CTL_MSB_DATA_ENTRY);
inline constexpr auto value_MIDI_CTL_MSB_EFFECT1 = (MIDI_CTL_MSB_EFFECT1);
inline constexpr auto value_MIDI_CTL_MSB_EFFECT2 = (MIDI_CTL_MSB_EFFECT2);
inline constexpr auto value_MIDI_CTL_MSB_EXPRESSION = (MIDI_CTL_MSB_EXPRESSION);
inline constexpr auto value_MIDI_CTL_MSB_FOOT = (MIDI_CTL_MSB_FOOT);
inline constexpr auto value_MIDI_CTL_MSB_GENERAL_PURPOSE1 = (MIDI_CTL_MSB_GENERAL_PURPOSE1);
inline constexpr auto value_MIDI_CTL_MSB_GENERAL_PURPOSE2 = (MIDI_CTL_MSB_GENERAL_PURPOSE2);
inline constexpr auto value_MIDI_CTL_MSB_GENERAL_PURPOSE3 = (MIDI_CTL_MSB_GENERAL_PURPOSE3);
inline constexpr auto value_MIDI_CTL_MSB_GENERAL_PURPOSE4 = (MIDI_CTL_MSB_GENERAL_PURPOSE4);
inline constexpr auto value_MIDI_CTL_MSB_MAIN_VOLUME = (MIDI_CTL_MSB_MAIN_VOLUME);
inline constexpr auto value_MIDI_CTL_MSB_MODWHEEL = (MIDI_CTL_MSB_MODWHEEL);
inline constexpr auto value_MIDI_CTL_MSB_PAN = (MIDI_CTL_MSB_PAN);
inline constexpr auto value_MIDI_CTL_MSB_PORTAMENTO_TIME = (MIDI_CTL_MSB_PORTAMENTO_TIME);
inline constexpr auto value_MIDI_CTL_NONREG_PARM_NUM_LSB = (MIDI_CTL_NONREG_PARM_NUM_LSB);
inline constexpr auto value_MIDI_CTL_NONREG_PARM_NUM_MSB = (MIDI_CTL_NONREG_PARM_NUM_MSB);
inline constexpr auto value_MIDI_CTL_OMNI_OFF = (MIDI_CTL_OMNI_OFF);
inline constexpr auto value_MIDI_CTL_OMNI_ON = (MIDI_CTL_OMNI_ON);
inline constexpr auto value_MIDI_CTL_PORTAMENTO = (MIDI_CTL_PORTAMENTO);
inline constexpr auto value_MIDI_CTL_PORTAMENTO_CONTROL = (MIDI_CTL_PORTAMENTO_CONTROL);
inline constexpr auto value_MIDI_CTL_REGIST_PARM_NUM_LSB = (MIDI_CTL_REGIST_PARM_NUM_LSB);
inline constexpr auto value_MIDI_CTL_REGIST_PARM_NUM_MSB = (MIDI_CTL_REGIST_PARM_NUM_MSB);
inline constexpr auto value_MIDI_CTL_RESET_CONTROLLERS = (MIDI_CTL_RESET_CONTROLLERS);
inline constexpr auto value_MIDI_CTL_SC10 = (MIDI_CTL_SC10);
inline constexpr auto value_MIDI_CTL_SC1_SOUND_VARIATION = (MIDI_CTL_SC1_SOUND_VARIATION);
inline constexpr auto value_MIDI_CTL_SC2_TIMBRE = (MIDI_CTL_SC2_TIMBRE);
inline constexpr auto value_MIDI_CTL_SC3_RELEASE_TIME = (MIDI_CTL_SC3_RELEASE_TIME);
inline constexpr auto value_MIDI_CTL_SC4_ATTACK_TIME = (MIDI_CTL_SC4_ATTACK_TIME);
inline constexpr auto value_MIDI_CTL_SC5_BRIGHTNESS = (MIDI_CTL_SC5_BRIGHTNESS);
inline constexpr auto value_MIDI_CTL_SC6 = (MIDI_CTL_SC6);
inline constexpr auto value_MIDI_CTL_SC7 = (MIDI_CTL_SC7);
inline constexpr auto value_MIDI_CTL_SC8 = (MIDI_CTL_SC8);
inline constexpr auto value_MIDI_CTL_SC9 = (MIDI_CTL_SC9);
inline constexpr auto value_MIDI_CTL_SOFT_PEDAL = (MIDI_CTL_SOFT_PEDAL);
inline constexpr auto value_MIDI_CTL_SOSTENUTO = (MIDI_CTL_SOSTENUTO);
inline constexpr auto value_MIDI_CTL_SUSTAIN = (MIDI_CTL_SUSTAIN);
inline constexpr auto value_MIDI_CTL_SUSTENUTO = (MIDI_CTL_SUSTENUTO);
inline constexpr auto value_MIDI_GM_DRUM_CHANNEL = (MIDI_GM_DRUM_CHANNEL);
inline constexpr auto value_SNDRV_RAWMIDI_INFO_STREAM_INACTIVE = (SNDRV_RAWMIDI_INFO_STREAM_INACTIVE);
inline constexpr auto value_SND_CHMAP_API_VERSION = (SND_CHMAP_API_VERSION);
inline constexpr auto value_SND_CHMAP_DRIVER_SPEC = (SND_CHMAP_DRIVER_SPEC);
inline constexpr auto value_SND_CHMAP_PHASE_INVERSE = (SND_CHMAP_PHASE_INVERSE);
inline constexpr auto value_SND_CHMAP_POSITION_MASK = (SND_CHMAP_POSITION_MASK);
inline constexpr auto value_SND_CTL_ASYNC = (SND_CTL_ASYNC);
inline constexpr auto value_SND_CTL_EINTR = (SND_CTL_EINTR);
inline constexpr auto value_SND_CTL_EVENT_MASK_ADD = (SND_CTL_EVENT_MASK_ADD);
inline constexpr auto value_SND_CTL_EVENT_MASK_INFO = (SND_CTL_EVENT_MASK_INFO);
inline constexpr auto value_SND_CTL_EVENT_MASK_REMOVE = (SND_CTL_EVENT_MASK_REMOVE);
inline constexpr auto value_SND_CTL_EVENT_MASK_TLV = (SND_CTL_EVENT_MASK_TLV);
inline constexpr auto value_SND_CTL_EVENT_MASK_VALUE = (SND_CTL_EVENT_MASK_VALUE);
inline constexpr auto value_SND_CTL_NAME_CAPTURE = (SND_CTL_NAME_CAPTURE);
inline constexpr auto value_SND_CTL_NAME_IEC958_CON_MASK = (SND_CTL_NAME_IEC958_CON_MASK);
inline constexpr auto value_SND_CTL_NAME_IEC958_DEFAULT = (SND_CTL_NAME_IEC958_DEFAULT);
inline constexpr auto value_SND_CTL_NAME_IEC958_MASK = (SND_CTL_NAME_IEC958_MASK);
inline constexpr auto value_SND_CTL_NAME_IEC958_NONE = (SND_CTL_NAME_IEC958_NONE);
inline constexpr auto value_SND_CTL_NAME_IEC958_PCM_STREAM = (SND_CTL_NAME_IEC958_PCM_STREAM);
inline constexpr auto value_SND_CTL_NAME_IEC958_PRO_MASK = (SND_CTL_NAME_IEC958_PRO_MASK);
inline constexpr auto value_SND_CTL_NAME_IEC958_SWITCH = (SND_CTL_NAME_IEC958_SWITCH);
inline constexpr auto value_SND_CTL_NAME_IEC958_VOLUME = (SND_CTL_NAME_IEC958_VOLUME);
inline constexpr auto value_SND_CTL_NAME_NONE = (SND_CTL_NAME_NONE);
inline constexpr auto value_SND_CTL_NAME_PLAYBACK = (SND_CTL_NAME_PLAYBACK);
inline constexpr auto value_SND_CTL_NONBLOCK = (SND_CTL_NONBLOCK);
inline constexpr auto value_SND_CTL_POWER_D0 = (SND_CTL_POWER_D0);
inline constexpr auto value_SND_CTL_POWER_D1 = (SND_CTL_POWER_D1);
inline constexpr auto value_SND_CTL_POWER_D2 = (SND_CTL_POWER_D2);
inline constexpr auto value_SND_CTL_POWER_D3 = (SND_CTL_POWER_D3);
inline constexpr auto value_SND_CTL_POWER_D3cold = (SND_CTL_POWER_D3cold);
inline constexpr auto value_SND_CTL_POWER_D3hot = (SND_CTL_POWER_D3hot);
inline constexpr auto value_SND_CTL_POWER_MASK = (SND_CTL_POWER_MASK);
inline constexpr auto value_SND_CTL_READONLY = (SND_CTL_READONLY);
inline constexpr auto value_SND_CTL_TLVT_CHMAP_FIXED = (SND_CTL_TLVT_CHMAP_FIXED);
inline constexpr auto value_SND_CTL_TLVT_CHMAP_PAIRED = (SND_CTL_TLVT_CHMAP_PAIRED);
inline constexpr auto value_SND_CTL_TLVT_CHMAP_VAR = (SND_CTL_TLVT_CHMAP_VAR);
inline constexpr auto value_SND_CTL_TLVT_CONTAINER = (SND_CTL_TLVT_CONTAINER);
inline constexpr auto value_SND_CTL_TLVT_DB_LINEAR = (SND_CTL_TLVT_DB_LINEAR);
inline constexpr auto value_SND_CTL_TLVT_DB_MINMAX = (SND_CTL_TLVT_DB_MINMAX);
inline constexpr auto value_SND_CTL_TLVT_DB_MINMAX_MUTE = (SND_CTL_TLVT_DB_MINMAX_MUTE);
inline constexpr auto value_SND_CTL_TLVT_DB_RANGE = (SND_CTL_TLVT_DB_RANGE);
inline constexpr auto value_SND_CTL_TLVT_DB_SCALE = (SND_CTL_TLVT_DB_SCALE);
inline constexpr auto value_SND_CTL_TLV_DB_GAIN_MUTE = (SND_CTL_TLV_DB_GAIN_MUTE);
inline constexpr auto value_SND_ERROR_BEGIN = (SND_ERROR_BEGIN);
inline constexpr auto value_SND_ERROR_INCOMPATIBLE_VERSION = (SND_ERROR_INCOMPATIBLE_VERSION);
inline constexpr auto value_SND_HWDEP_OPEN_DUPLEX = (SND_HWDEP_OPEN_DUPLEX);
inline constexpr auto value_SND_HWDEP_OPEN_NONBLOCK = (SND_HWDEP_OPEN_NONBLOCK);
inline constexpr auto value_SND_HWDEP_OPEN_READ = (SND_HWDEP_OPEN_READ);
inline constexpr auto value_SND_HWDEP_OPEN_WRITE = (SND_HWDEP_OPEN_WRITE);
inline constexpr auto value_SND_ILOG_ASERVER = (SND_ILOG_ASERVER);
inline constexpr auto value_SND_ILOG_CONFIG = (SND_ILOG_CONFIG);
inline constexpr auto value_SND_ILOG_CONTROL = (SND_ILOG_CONTROL);
inline constexpr auto value_SND_ILOG_CORE = (SND_ILOG_CORE);
inline constexpr auto value_SND_ILOG_HWDEP = (SND_ILOG_HWDEP);
inline constexpr auto value_SND_ILOG_LAST = (SND_ILOG_LAST);
inline constexpr auto value_SND_ILOG_MIXER = (SND_ILOG_MIXER);
inline constexpr auto value_SND_ILOG_PCM = (SND_ILOG_PCM);
inline constexpr auto value_SND_ILOG_PCM_PARAMS = (SND_ILOG_PCM_PARAMS);
inline constexpr auto value_SND_ILOG_RAWMIDI = (SND_ILOG_RAWMIDI);
inline constexpr auto value_SND_ILOG_SEQUENCER = (SND_ILOG_SEQUENCER);
inline constexpr auto value_SND_ILOG_TIMER = (SND_ILOG_TIMER);
inline constexpr auto value_SND_ILOG_TOPOLOGY = (SND_ILOG_TOPOLOGY);
inline constexpr auto value_SND_ILOG_UCM = (SND_ILOG_UCM);
inline constexpr auto value_SND_LIB_EXTRAVER = (SND_LIB_EXTRAVER);
inline constexpr auto value_SND_LIB_MAJOR = (SND_LIB_MAJOR);
inline constexpr auto value_SND_LIB_MINOR = (SND_LIB_MINOR);
inline constexpr auto value_SND_LIB_SUBMINOR = (SND_LIB_SUBMINOR);
inline constexpr auto value_SND_LIB_VERSION = (SND_LIB_VERSION);
inline constexpr auto value_SND_LIB_VERSION_STR = (SND_LIB_VERSION_STR);
inline constexpr auto value_SND_LOG_DEBUG = (SND_LOG_DEBUG);
inline constexpr auto value_SND_LOG_ERROR = (SND_LOG_ERROR);
inline constexpr auto value_SND_LOG_INFO = (SND_LOG_INFO);
inline constexpr auto value_SND_LOG_LAST = (SND_LOG_LAST);
inline constexpr auto value_SND_LOG_TRACE = (SND_LOG_TRACE);
inline constexpr auto value_SND_LOG_WARN = (SND_LOG_WARN);
inline constexpr auto value_SND_PCM_ABORT = (SND_PCM_ABORT);
inline constexpr auto value_SND_PCM_ASYNC = (SND_PCM_ASYNC);
inline constexpr auto value_SND_PCM_EINTR = (SND_PCM_EINTR);
inline constexpr auto value_SND_PCM_HW_PARAMS_SYNC_SIZE = (SND_PCM_HW_PARAMS_SYNC_SIZE);
inline constexpr auto value_SND_PCM_NONBLOCK = (SND_PCM_NONBLOCK);
inline constexpr auto value_SND_PCM_NO_AUTO_CHANNELS = (SND_PCM_NO_AUTO_CHANNELS);
inline constexpr auto value_SND_PCM_NO_AUTO_FORMAT = (SND_PCM_NO_AUTO_FORMAT);
inline constexpr auto value_SND_PCM_NO_AUTO_RESAMPLE = (SND_PCM_NO_AUTO_RESAMPLE);
inline constexpr auto value_SND_PCM_NO_SOFTVOL = (SND_PCM_NO_SOFTVOL);
inline constexpr auto value_SND_PCM_WAIT_DRAIN = (SND_PCM_WAIT_DRAIN);
inline constexpr auto value_SND_PCM_WAIT_INFINITE = (SND_PCM_WAIT_INFINITE);
inline constexpr auto value_SND_PCM_WAIT_IO = (SND_PCM_WAIT_IO);
inline constexpr auto value_SND_RAWMIDI_APPEND = (SND_RAWMIDI_APPEND);
inline constexpr auto value_SND_RAWMIDI_INFO_STREAM_INACTIVE = (SND_RAWMIDI_INFO_STREAM_INACTIVE);
inline constexpr auto value_SND_RAWMIDI_INFO_UMP = (SND_RAWMIDI_INFO_UMP);
inline constexpr auto value_SND_RAWMIDI_NONBLOCK = (SND_RAWMIDI_NONBLOCK);
inline constexpr auto value_SND_RAWMIDI_SYNC = (SND_RAWMIDI_SYNC);
inline constexpr auto value_SND_SCTL_NOFREE = (SND_SCTL_NOFREE);
inline constexpr auto value_SND_SEQ_ADDRESS_BROADCAST = (SND_SEQ_ADDRESS_BROADCAST);
inline constexpr auto value_SND_SEQ_ADDRESS_SUBSCRIBERS = (SND_SEQ_ADDRESS_SUBSCRIBERS);
inline constexpr auto value_SND_SEQ_ADDRESS_UNKNOWN = (SND_SEQ_ADDRESS_UNKNOWN);
inline constexpr auto value_SND_SEQ_CLIENT_SYSTEM = (SND_SEQ_CLIENT_SYSTEM);
inline constexpr auto value_SND_SEQ_EVENT_LENGTH_FIXED = (SND_SEQ_EVENT_LENGTH_FIXED);
inline constexpr auto value_SND_SEQ_EVENT_LENGTH_MASK = (SND_SEQ_EVENT_LENGTH_MASK);
inline constexpr auto value_SND_SEQ_EVENT_LENGTH_VARIABLE = (SND_SEQ_EVENT_LENGTH_VARIABLE);
inline constexpr auto value_SND_SEQ_EVENT_LENGTH_VARUSR = (SND_SEQ_EVENT_LENGTH_VARUSR);
inline constexpr auto value_SND_SEQ_EVENT_UMP = (SND_SEQ_EVENT_UMP);
inline constexpr auto value_SND_SEQ_NONBLOCK = (SND_SEQ_NONBLOCK);
inline constexpr auto value_SND_SEQ_OPEN_DUPLEX = (SND_SEQ_OPEN_DUPLEX);
inline constexpr auto value_SND_SEQ_OPEN_INPUT = (SND_SEQ_OPEN_INPUT);
inline constexpr auto value_SND_SEQ_OPEN_OUTPUT = (SND_SEQ_OPEN_OUTPUT);
inline constexpr auto value_SND_SEQ_PORT_CAP_DUPLEX = (SND_SEQ_PORT_CAP_DUPLEX);
inline constexpr auto value_SND_SEQ_PORT_CAP_INACTIVE = (SND_SEQ_PORT_CAP_INACTIVE);
inline constexpr auto value_SND_SEQ_PORT_CAP_NO_EXPORT = (SND_SEQ_PORT_CAP_NO_EXPORT);
inline constexpr auto value_SND_SEQ_PORT_CAP_READ = (SND_SEQ_PORT_CAP_READ);
inline constexpr auto value_SND_SEQ_PORT_CAP_SUBS_READ = (SND_SEQ_PORT_CAP_SUBS_READ);
inline constexpr auto value_SND_SEQ_PORT_CAP_SUBS_WRITE = (SND_SEQ_PORT_CAP_SUBS_WRITE);
inline constexpr auto value_SND_SEQ_PORT_CAP_SYNC_READ = (SND_SEQ_PORT_CAP_SYNC_READ);
inline constexpr auto value_SND_SEQ_PORT_CAP_SYNC_WRITE = (SND_SEQ_PORT_CAP_SYNC_WRITE);
inline constexpr auto value_SND_SEQ_PORT_CAP_UMP_ENDPOINT = (SND_SEQ_PORT_CAP_UMP_ENDPOINT);
inline constexpr auto value_SND_SEQ_PORT_CAP_WRITE = (SND_SEQ_PORT_CAP_WRITE);
inline constexpr auto value_SND_SEQ_PORT_DIR_BIDIRECTION = (SND_SEQ_PORT_DIR_BIDIRECTION);
inline constexpr auto value_SND_SEQ_PORT_DIR_INPUT = (SND_SEQ_PORT_DIR_INPUT);
inline constexpr auto value_SND_SEQ_PORT_DIR_OUTPUT = (SND_SEQ_PORT_DIR_OUTPUT);
inline constexpr auto value_SND_SEQ_PORT_DIR_UNKNOWN = (SND_SEQ_PORT_DIR_UNKNOWN);
inline constexpr auto value_SND_SEQ_PORT_SYSTEM_ANNOUNCE = (SND_SEQ_PORT_SYSTEM_ANNOUNCE);
inline constexpr auto value_SND_SEQ_PORT_SYSTEM_TIMER = (SND_SEQ_PORT_SYSTEM_TIMER);
inline constexpr auto value_SND_SEQ_PORT_TYPE_APPLICATION = (SND_SEQ_PORT_TYPE_APPLICATION);
inline constexpr auto value_SND_SEQ_PORT_TYPE_DIRECT_SAMPLE = (SND_SEQ_PORT_TYPE_DIRECT_SAMPLE);
inline constexpr auto value_SND_SEQ_PORT_TYPE_HARDWARE = (SND_SEQ_PORT_TYPE_HARDWARE);
inline constexpr auto value_SND_SEQ_PORT_TYPE_MIDI_GENERIC = (SND_SEQ_PORT_TYPE_MIDI_GENERIC);
inline constexpr auto value_SND_SEQ_PORT_TYPE_MIDI_GM = (SND_SEQ_PORT_TYPE_MIDI_GM);
inline constexpr auto value_SND_SEQ_PORT_TYPE_MIDI_GM2 = (SND_SEQ_PORT_TYPE_MIDI_GM2);
inline constexpr auto value_SND_SEQ_PORT_TYPE_MIDI_GS = (SND_SEQ_PORT_TYPE_MIDI_GS);
inline constexpr auto value_SND_SEQ_PORT_TYPE_MIDI_MT32 = (SND_SEQ_PORT_TYPE_MIDI_MT32);
inline constexpr auto value_SND_SEQ_PORT_TYPE_MIDI_UMP = (SND_SEQ_PORT_TYPE_MIDI_UMP);
inline constexpr auto value_SND_SEQ_PORT_TYPE_MIDI_XG = (SND_SEQ_PORT_TYPE_MIDI_XG);
inline constexpr auto value_SND_SEQ_PORT_TYPE_PORT = (SND_SEQ_PORT_TYPE_PORT);
inline constexpr auto value_SND_SEQ_PORT_TYPE_SAMPLE = (SND_SEQ_PORT_TYPE_SAMPLE);
inline constexpr auto value_SND_SEQ_PORT_TYPE_SOFTWARE = (SND_SEQ_PORT_TYPE_SOFTWARE);
inline constexpr auto value_SND_SEQ_PORT_TYPE_SPECIFIC = (SND_SEQ_PORT_TYPE_SPECIFIC);
inline constexpr auto value_SND_SEQ_PORT_TYPE_SYNTH = (SND_SEQ_PORT_TYPE_SYNTH);
inline constexpr auto value_SND_SEQ_PORT_TYPE_SYNTHESIZER = (SND_SEQ_PORT_TYPE_SYNTHESIZER);
inline constexpr auto value_SND_SEQ_PRIORITY_HIGH = (SND_SEQ_PRIORITY_HIGH);
inline constexpr auto value_SND_SEQ_PRIORITY_MASK = (SND_SEQ_PRIORITY_MASK);
inline constexpr auto value_SND_SEQ_PRIORITY_NORMAL = (SND_SEQ_PRIORITY_NORMAL);
inline constexpr auto value_SND_SEQ_QUEUE_DIRECT = (SND_SEQ_QUEUE_DIRECT);
inline constexpr auto value_SND_SEQ_REMOVE_DEST = (SND_SEQ_REMOVE_DEST);
inline constexpr auto value_SND_SEQ_REMOVE_DEST_CHANNEL = (SND_SEQ_REMOVE_DEST_CHANNEL);
inline constexpr auto value_SND_SEQ_REMOVE_EVENT_TYPE = (SND_SEQ_REMOVE_EVENT_TYPE);
inline constexpr auto value_SND_SEQ_REMOVE_IGNORE_OFF = (SND_SEQ_REMOVE_IGNORE_OFF);
inline constexpr auto value_SND_SEQ_REMOVE_INPUT = (SND_SEQ_REMOVE_INPUT);
inline constexpr auto value_SND_SEQ_REMOVE_OUTPUT = (SND_SEQ_REMOVE_OUTPUT);
inline constexpr auto value_SND_SEQ_REMOVE_TAG_MATCH = (SND_SEQ_REMOVE_TAG_MATCH);
inline constexpr auto value_SND_SEQ_REMOVE_TIME_AFTER = (SND_SEQ_REMOVE_TIME_AFTER);
inline constexpr auto value_SND_SEQ_REMOVE_TIME_BEFORE = (SND_SEQ_REMOVE_TIME_BEFORE);
inline constexpr auto value_SND_SEQ_REMOVE_TIME_TICK = (SND_SEQ_REMOVE_TIME_TICK);
inline constexpr auto value_SND_SEQ_TIME_MODE_ABS = (SND_SEQ_TIME_MODE_ABS);
inline constexpr auto value_SND_SEQ_TIME_MODE_MASK = (SND_SEQ_TIME_MODE_MASK);
inline constexpr auto value_SND_SEQ_TIME_MODE_REL = (SND_SEQ_TIME_MODE_REL);
inline constexpr auto value_SND_SEQ_TIME_STAMP_MASK = (SND_SEQ_TIME_STAMP_MASK);
inline constexpr auto value_SND_SEQ_TIME_STAMP_REAL = (SND_SEQ_TIME_STAMP_REAL);
inline constexpr auto value_SND_SEQ_TIME_STAMP_TICK = (SND_SEQ_TIME_STAMP_TICK);
inline constexpr auto value_SND_TIMER_GLOBAL_HPET = (SND_TIMER_GLOBAL_HPET);
inline constexpr auto value_SND_TIMER_GLOBAL_HRTIMER = (SND_TIMER_GLOBAL_HRTIMER);
inline constexpr auto value_SND_TIMER_GLOBAL_RTC = (SND_TIMER_GLOBAL_RTC);
inline constexpr auto value_SND_TIMER_GLOBAL_SYSTEM = (SND_TIMER_GLOBAL_SYSTEM);
inline constexpr auto value_SND_TIMER_OPEN_NONBLOCK = (SND_TIMER_OPEN_NONBLOCK);
inline constexpr auto value_SND_TIMER_OPEN_TREAD = (SND_TIMER_OPEN_TREAD);
inline constexpr auto value_SND_TPLG_CREATE_DAPM_NOSORT = (SND_TPLG_CREATE_DAPM_NOSORT);
inline constexpr auto value_SND_TPLG_CREATE_VERBOSE = (SND_TPLG_CREATE_VERBOSE);
inline constexpr auto value_SND_TPLG_INDEX_ALL = (SND_TPLG_INDEX_ALL);
inline constexpr auto value_SND_TPLG_MAX_CHAN = (SND_TPLG_MAX_CHAN);
inline constexpr auto value_SND_TPLG_SAVE_GROUPS = (SND_TPLG_SAVE_GROUPS);
inline constexpr auto value_SND_TPLG_SAVE_NOCHECK = (SND_TPLG_SAVE_NOCHECK);
inline constexpr auto value_SND_TPLG_SAVE_SORT = (SND_TPLG_SAVE_SORT);
inline constexpr auto value_SND_UMP_BLOCK_INFO_DEFAULT_MIDI_CI_VERSION = (SND_UMP_BLOCK_INFO_DEFAULT_MIDI_CI_VERSION);
inline constexpr auto value_SND_UMP_BLOCK_IS_LOWSPEED = (SND_UMP_BLOCK_IS_LOWSPEED);
inline constexpr auto value_SND_UMP_BLOCK_IS_MIDI1 = (SND_UMP_BLOCK_IS_MIDI1);
inline constexpr auto value_SND_UMP_EP_INFO_DEFAULT_VERSION = (SND_UMP_EP_INFO_DEFAULT_VERSION);
inline constexpr auto value_SND_UMP_EP_INFO_PROTO_JRTS_MASK = (SND_UMP_EP_INFO_PROTO_JRTS_MASK);
inline constexpr auto value_SND_UMP_EP_INFO_PROTO_JRTS_RX = (SND_UMP_EP_INFO_PROTO_JRTS_RX);
inline constexpr auto value_SND_UMP_EP_INFO_PROTO_JRTS_TX = (SND_UMP_EP_INFO_PROTO_JRTS_TX);
inline constexpr auto value_SND_UMP_EP_INFO_PROTO_MIDI1 = (SND_UMP_EP_INFO_PROTO_MIDI1);
inline constexpr auto value_SND_UMP_EP_INFO_PROTO_MIDI2 = (SND_UMP_EP_INFO_PROTO_MIDI2);
inline constexpr auto value_SND_UMP_EP_INFO_PROTO_MIDI_MASK = (SND_UMP_EP_INFO_PROTO_MIDI_MASK);
inline constexpr auto value_SND_UMP_EP_INFO_STATIC_BLOCKS = (SND_UMP_EP_INFO_STATIC_BLOCKS);
inline constexpr auto value_SND_UMP_MAX_BLOCKS = (SND_UMP_MAX_BLOCKS);
inline constexpr auto value_SND_UMP_MAX_GROUPS = (SND_UMP_MAX_GROUPS);
inline constexpr auto value_SND_USE_CASE_DEV_BLUETOOTH = (SND_USE_CASE_DEV_BLUETOOTH);
inline constexpr auto value_SND_USE_CASE_DEV_DIRECT = (SND_USE_CASE_DEV_DIRECT);
inline constexpr auto value_SND_USE_CASE_DEV_EARPIECE = (SND_USE_CASE_DEV_EARPIECE);
inline constexpr auto value_SND_USE_CASE_DEV_HANDSET = (SND_USE_CASE_DEV_HANDSET);
inline constexpr auto value_SND_USE_CASE_DEV_HDMI = (SND_USE_CASE_DEV_HDMI);
inline constexpr auto value_SND_USE_CASE_DEV_HEADPHONES = (SND_USE_CASE_DEV_HEADPHONES);
inline constexpr auto value_SND_USE_CASE_DEV_HEADSET = (SND_USE_CASE_DEV_HEADSET);
inline constexpr auto value_SND_USE_CASE_DEV_LINE = (SND_USE_CASE_DEV_LINE);
inline constexpr auto value_SND_USE_CASE_DEV_MIC = (SND_USE_CASE_DEV_MIC);
inline constexpr auto value_SND_USE_CASE_DEV_NONE = (SND_USE_CASE_DEV_NONE);
inline constexpr auto value_SND_USE_CASE_DEV_SPDIF = (SND_USE_CASE_DEV_SPDIF);
inline constexpr auto value_SND_USE_CASE_DEV_SPEAKER = (SND_USE_CASE_DEV_SPEAKER);
inline constexpr auto value_SND_USE_CASE_DEV_USB = (SND_USE_CASE_DEV_USB);
inline constexpr auto value_SND_USE_CASE_MOD_CAPTURE_MUSIC = (SND_USE_CASE_MOD_CAPTURE_MUSIC);
inline constexpr auto value_SND_USE_CASE_MOD_CAPTURE_VOICE = (SND_USE_CASE_MOD_CAPTURE_VOICE);
inline constexpr auto value_SND_USE_CASE_MOD_ECHO_REF = (SND_USE_CASE_MOD_ECHO_REF);
inline constexpr auto value_SND_USE_CASE_MOD_PLAY_MUSIC = (SND_USE_CASE_MOD_PLAY_MUSIC);
inline constexpr auto value_SND_USE_CASE_MOD_PLAY_TONE = (SND_USE_CASE_MOD_PLAY_TONE);
inline constexpr auto value_SND_USE_CASE_MOD_PLAY_VOICE = (SND_USE_CASE_MOD_PLAY_VOICE);
inline constexpr auto value_SND_USE_CASE_TQ_MUSIC = (SND_USE_CASE_TQ_MUSIC);
inline constexpr auto value_SND_USE_CASE_TQ_TONES = (SND_USE_CASE_TQ_TONES);
inline constexpr auto value_SND_USE_CASE_TQ_VOICE = (SND_USE_CASE_TQ_VOICE);
inline constexpr auto value_SND_USE_CASE_VERB_ANALOG_RADIO = (SND_USE_CASE_VERB_ANALOG_RADIO);
inline constexpr auto value_SND_USE_CASE_VERB_DIGITAL_RADIO = (SND_USE_CASE_VERB_DIGITAL_RADIO);
inline constexpr auto value_SND_USE_CASE_VERB_HIFI = (SND_USE_CASE_VERB_HIFI);
inline constexpr auto value_SND_USE_CASE_VERB_HIFI_LOW_POWER = (SND_USE_CASE_VERB_HIFI_LOW_POWER);
inline constexpr auto value_SND_USE_CASE_VERB_INACTIVE = (SND_USE_CASE_VERB_INACTIVE);
inline constexpr auto value_SND_USE_CASE_VERB_IP_VOICECALL = (SND_USE_CASE_VERB_IP_VOICECALL);
inline constexpr auto value_SND_USE_CASE_VERB_VOICE = (SND_USE_CASE_VERB_VOICE);
inline constexpr auto value_SND_USE_CASE_VERB_VOICECALL = (SND_USE_CASE_VERB_VOICECALL);
inline constexpr auto value_SND_USE_CASE_VERB_VOICE_LOW_POWER = (SND_USE_CASE_VERB_VOICE_LOW_POWER);
inline int (snd_seq_type_check)(const snd_seq_event_t* ev, int x) { return snd_seq_type_check(ev, x); }
inline int (snd_seq_ev_is_result_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_result_type(ev); }
inline int (snd_seq_ev_is_note_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_note_type(ev); }
inline int (snd_seq_ev_is_control_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_control_type(ev); }
inline int (snd_seq_ev_is_channel_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_channel_type(ev); }
inline int (snd_seq_ev_is_queue_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_queue_type(ev); }
inline int (snd_seq_ev_is_message_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_message_type(ev); }
inline int (snd_seq_ev_is_subscribe_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_subscribe_type(ev); }
inline int (snd_seq_ev_is_sample_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_sample_type(ev); }
inline int (snd_seq_ev_is_user_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_user_type(ev); }
inline int (snd_seq_ev_is_instr_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_instr_type(ev); }
inline int (snd_seq_ev_is_fixed_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_fixed_type(ev); }
inline int (snd_seq_ev_is_variable_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_variable_type(ev); }
inline int (snd_seq_ev_is_varusr_type)(const snd_seq_event_t* ev) { return snd_seq_ev_is_varusr_type(ev); }
inline bool (snd_seq_ev_is_reserved)(const snd_seq_event_t* ev) { return snd_seq_ev_is_reserved(ev); }
inline bool (snd_seq_ev_is_prior)(const snd_seq_event_t* ev) { return snd_seq_ev_is_prior(ev); }
inline bool (snd_seq_ev_is_fixed)(const snd_seq_event_t* ev) { return snd_seq_ev_is_fixed(ev); }
inline bool (snd_seq_ev_is_variable)(const snd_seq_event_t* ev) { return snd_seq_ev_is_variable(ev); }
inline bool (snd_seq_ev_is_varusr)(const snd_seq_event_t* ev) { return snd_seq_ev_is_varusr(ev); }
inline bool (snd_seq_ev_is_tick)(const snd_seq_event_t* ev) { return snd_seq_ev_is_tick(ev); }
inline bool (snd_seq_ev_is_real)(const snd_seq_event_t* ev) { return snd_seq_ev_is_real(ev); }
inline bool (snd_seq_ev_is_abstime)(const snd_seq_event_t* ev) { return snd_seq_ev_is_abstime(ev); }
inline bool (snd_seq_ev_is_reltime)(const snd_seq_event_t* ev) { return snd_seq_ev_is_reltime(ev); }
inline bool (snd_seq_ev_is_direct)(const snd_seq_event_t* ev) { return snd_seq_ev_is_direct(ev); }
inline bool (snd_seq_ev_is_ump)(const snd_seq_event_t* ev) { return snd_seq_ev_is_ump(ev); }
inline int (snd_seq_ev_length_type)(const snd_seq_event_t* ev) { return snd_seq_ev_length_type(ev); }
inline int (snd_seq_ev_timestamp_type)(const snd_seq_event_t* ev) { return snd_seq_ev_timestamp_type(ev); }
inline int (snd_seq_ev_timemode_type)(const snd_seq_event_t* ev) { return snd_seq_ev_timemode_type(ev); }
inline void (snd_seq_ev_set_tag)(snd_seq_event_t* ev, unsigned char t) { snd_seq_ev_set_tag(ev, t); }
inline void (snd_seq_ev_set_dest)(snd_seq_event_t* ev, int c, int p) { snd_seq_ev_set_dest(ev, c, p); }
inline void (snd_seq_ev_set_subs)(snd_seq_event_t* ev) { snd_seq_ev_set_subs(ev); }
inline void (snd_seq_ev_set_broadcast)(snd_seq_event_t* ev) { snd_seq_ev_set_broadcast(ev); }
inline void (snd_seq_ev_set_source)(snd_seq_event_t* ev, int p) { snd_seq_ev_set_source(ev, p); }
inline void (snd_seq_ev_set_direct)(snd_seq_event_t* ev) { snd_seq_ev_set_direct(ev); }
inline void (snd_seq_ev_schedule_tick)(snd_seq_event_t* ev, int q, int relative, snd_seq_tick_time_t ttick) { snd_seq_ev_schedule_tick(ev, q, relative, ttick); }
inline void (snd_seq_ev_schedule_real)(snd_seq_event_t* ev, int q, int relative, const snd_seq_real_time_t* rtime) { snd_seq_ev_schedule_real(ev, q, relative, rtime); }
inline void (snd_seq_ev_set_priority)(snd_seq_event_t* ev, int high_prior) { snd_seq_ev_set_priority(ev, high_prior); }
inline void (snd_seq_ev_set_fixed)(snd_seq_event_t* ev) { snd_seq_ev_set_fixed(ev); }
inline void (snd_seq_ev_set_variable)(snd_seq_event_t* ev, unsigned int datalen, void* dataptr) { snd_seq_ev_set_variable(ev, datalen, dataptr); }
inline void (snd_seq_ev_set_varusr)(snd_seq_event_t* ev, unsigned int datalen, void* dataptr) { snd_seq_ev_set_varusr(ev, datalen, dataptr); }
inline void (snd_seq_ev_set_sysex)(snd_seq_event_t* ev, unsigned int datalen, void* dataptr) { snd_seq_ev_set_sysex(ev, datalen, dataptr); }
inline void (snd_seq_ev_set_queue_control)(snd_seq_event_t* ev, int typ, int q, int val) { snd_seq_ev_set_queue_control(ev, typ, q, val); }
inline void (snd_seq_ev_set_queue_start)(snd_seq_event_t* ev, int q) { snd_seq_ev_set_queue_start(ev, q); }
inline void (snd_seq_ev_set_queue_stop)(snd_seq_event_t* ev, int q) { snd_seq_ev_set_queue_stop(ev, q); }
inline void (snd_seq_ev_set_queue_continue)(snd_seq_event_t* ev, int q) { snd_seq_ev_set_queue_continue(ev, q); }
inline void (snd_seq_ev_set_queue_tempo)(snd_seq_event_t* ev, int q, int val) { snd_seq_ev_set_queue_tempo(ev, q, val); }
inline void (snd_seq_ev_set_queue_pos_real)(snd_seq_event_t* ev, int q, const snd_seq_real_time_t* rtime) { snd_seq_ev_set_queue_pos_real(ev, q, rtime); }
inline void (snd_seq_ev_set_queue_pos_tick)(snd_seq_event_t* ev, int q, snd_seq_tick_time_t ttime) { snd_seq_ev_set_queue_pos_tick(ev, q, ttime); }
inline int (snd_seq_start_queue)(snd_seq_t* seq, int q, snd_seq_event_t* ev) { return snd_seq_start_queue(seq, q, ev); }
inline int (snd_seq_stop_queue)(snd_seq_t* seq, int q, snd_seq_event_t* ev) { return snd_seq_stop_queue(seq, q, ev); }
inline int (snd_seq_continue_queue)(snd_seq_t* seq, int q, snd_seq_event_t* ev) { return snd_seq_continue_queue(seq, q, ev); }
inline int (snd_seq_change_queue_tempo)(snd_seq_t* seq, int q, int tempo, snd_seq_event_t* ev) { return snd_seq_change_queue_tempo(seq, q, tempo, ev); }
inline void (snd_seq_ev_set_note)(snd_seq_event_t* ev, int ch, int key, int vel, unsigned int dur) { snd_seq_ev_set_note(ev, ch, key, vel, dur); }
inline void (snd_seq_ev_set_noteon)(snd_seq_event_t* ev, int ch, int key, int vel) { snd_seq_ev_set_noteon(ev, ch, key, vel); }
inline void (snd_seq_ev_set_noteoff)(snd_seq_event_t* ev, int ch, int key, int vel) { snd_seq_ev_set_noteoff(ev, ch, key, vel); }
inline void (snd_seq_ev_set_keypress)(snd_seq_event_t* ev, int ch, int key, int vel) { snd_seq_ev_set_keypress(ev, ch, key, vel); }
inline void (snd_seq_ev_set_controller)(snd_seq_event_t* ev, int ch, unsigned int cc, int val) { snd_seq_ev_set_controller(ev, ch, cc, val); }
inline void (snd_seq_ev_set_pgmchange)(snd_seq_event_t* ev, int ch, int val) { snd_seq_ev_set_pgmchange(ev, ch, val); }
inline void (snd_seq_ev_set_pitchbend)(snd_seq_event_t* ev, int ch, int val) { snd_seq_ev_set_pitchbend(ev, ch, val); }
inline void (snd_seq_ev_set_chanpress)(snd_seq_event_t* ev, int ch, int val) { snd_seq_ev_set_chanpress(ev, ch, val); }
}  // namespace mwrap_alsa_capture

#undef CEA861_AUDIO_INFOFRAME_DB1CC
#undef CEA861_AUDIO_INFOFRAME_DB1CT
#undef CEA861_AUDIO_INFOFRAME_DB1CT_AAC
#undef CEA861_AUDIO_INFOFRAME_DB1CT_AC3
#undef CEA861_AUDIO_INFOFRAME_DB1CT_ATRAC
#undef CEA861_AUDIO_INFOFRAME_DB1CT_DOLBY_DIG_PLUS
#undef CEA861_AUDIO_INFOFRAME_DB1CT_DST
#undef CEA861_AUDIO_INFOFRAME_DB1CT_DTS
#undef CEA861_AUDIO_INFOFRAME_DB1CT_DTS_HD
#undef CEA861_AUDIO_INFOFRAME_DB1CT_FROM_STREAM
#undef CEA861_AUDIO_INFOFRAME_DB1CT_IEC60958
#undef CEA861_AUDIO_INFOFRAME_DB1CT_MAT
#undef CEA861_AUDIO_INFOFRAME_DB1CT_MP3
#undef CEA861_AUDIO_INFOFRAME_DB1CT_MPEG1
#undef CEA861_AUDIO_INFOFRAME_DB1CT_MPEG2_MULTICH
#undef CEA861_AUDIO_INFOFRAME_DB1CT_ONEBIT
#undef CEA861_AUDIO_INFOFRAME_DB1CT_WMA_PRO
#undef CEA861_AUDIO_INFOFRAME_DB2SF
#undef CEA861_AUDIO_INFOFRAME_DB2SF_176400
#undef CEA861_AUDIO_INFOFRAME_DB2SF_192000
#undef CEA861_AUDIO_INFOFRAME_DB2SF_32000
#undef CEA861_AUDIO_INFOFRAME_DB2SF_44100
#undef CEA861_AUDIO_INFOFRAME_DB2SF_48000
#undef CEA861_AUDIO_INFOFRAME_DB2SF_88200
#undef CEA861_AUDIO_INFOFRAME_DB2SF_96000
#undef CEA861_AUDIO_INFOFRAME_DB2SF_FROM_STREAM
#undef CEA861_AUDIO_INFOFRAME_DB2SS
#undef CEA861_AUDIO_INFOFRAME_DB2SS_16BIT
#undef CEA861_AUDIO_INFOFRAME_DB2SS_20BIT
#undef CEA861_AUDIO_INFOFRAME_DB2SS_24BIT
#undef CEA861_AUDIO_INFOFRAME_DB2SS_FROM_STREAM
#undef CEA861_AUDIO_INFOFRAME_DB5_DM_INH
#undef CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PERMITTED
#undef CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PROHIBITED
#undef CEA861_AUDIO_INFOFRAME_DB5_LSV
#undef IEC958_AES0_CON_EMPHASIS
#undef IEC958_AES0_CON_EMPHASIS_5015
#undef IEC958_AES0_CON_EMPHASIS_NONE
#undef IEC958_AES0_CON_MODE
#undef IEC958_AES0_CON_NOT_COPYRIGHT
#undef IEC958_AES0_NONAUDIO
#undef IEC958_AES0_PROFESSIONAL
#undef IEC958_AES0_PRO_EMPHASIS
#undef IEC958_AES0_PRO_EMPHASIS_5015
#undef IEC958_AES0_PRO_EMPHASIS_CCITT
#undef IEC958_AES0_PRO_EMPHASIS_NONE
#undef IEC958_AES0_PRO_EMPHASIS_NOTID
#undef IEC958_AES0_PRO_FREQ_UNLOCKED
#undef IEC958_AES0_PRO_FS
#undef IEC958_AES0_PRO_FS_32000
#undef IEC958_AES0_PRO_FS_44100
#undef IEC958_AES0_PRO_FS_48000
#undef IEC958_AES0_PRO_FS_NOTID
#undef IEC958_AES1_CON_ADC
#undef IEC958_AES1_CON_ADC_COPYRIGHT
#undef IEC958_AES1_CON_ADC_COPYRIGHT_ID
#undef IEC958_AES1_CON_ADC_COPYRIGHT_MASK
#undef IEC958_AES1_CON_ADC_COPYRIGHT_OTHER
#undef IEC958_AES1_CON_ADC_ID
#undef IEC958_AES1_CON_ADC_MASK
#undef IEC958_AES1_CON_ADC_OTHER
#undef IEC958_AES1_CON_BROADCAST1_ID
#undef IEC958_AES1_CON_BROADCAST1_MASK
#undef IEC958_AES1_CON_BROADCAST1_OTHER
#undef IEC958_AES1_CON_BROADCAST2_ID
#undef IEC958_AES1_CON_BROADCAST2_MASK
#undef IEC958_AES1_CON_CATEGORY
#undef IEC958_AES1_CON_DAB_EUROPE
#undef IEC958_AES1_CON_DAB_JAPAN
#undef IEC958_AES1_CON_DAB_USA
#undef IEC958_AES1_CON_DAT
#undef IEC958_AES1_CON_DCC
#undef IEC958_AES1_CON_DIGDIGCONV_ID
#undef IEC958_AES1_CON_DIGDIGCONV_MASK
#undef IEC958_AES1_CON_DIGDIGCONV_OTHER
#undef IEC958_AES1_CON_DSP
#undef IEC958_AES1_CON_DVD
#undef IEC958_AES1_CON_EXPERIMENTAL
#undef IEC958_AES1_CON_GENERAL
#undef IEC958_AES1_CON_IEC62105
#undef IEC958_AES1_CON_IEC908_CD
#undef IEC958_AES1_CON_LASEROPT_ID
#undef IEC958_AES1_CON_LASEROPT_MASK
#undef IEC958_AES1_CON_LASTEROPT_OTHER
#undef IEC958_AES1_CON_MAGNETIC_DISC
#undef IEC958_AES1_CON_MAGNETIC_ID
#undef IEC958_AES1_CON_MAGNETIC_MASK
#undef IEC958_AES1_CON_MAGNETIC_OTHER
#undef IEC958_AES1_CON_MICROPHONE
#undef IEC958_AES1_CON_MINI_DISC
#undef IEC958_AES1_CON_MIXER
#undef IEC958_AES1_CON_MUSICAL_ID
#undef IEC958_AES1_CON_MUSICAL_MASK
#undef IEC958_AES1_CON_MUSICAL_OTHER
#undef IEC958_AES1_CON_NON_IEC908_CD
#undef IEC958_AES1_CON_ORIGINAL
#undef IEC958_AES1_CON_PCM_CODER
#undef IEC958_AES1_CON_RATE_CONVERTER
#undef IEC958_AES1_CON_SAMPLER
#undef IEC958_AES1_CON_SOFTWARE
#undef IEC958_AES1_CON_SOLIDMEM_DIGITAL_RECORDER_PLAYER
#undef IEC958_AES1_CON_SOLIDMEM_ID
#undef IEC958_AES1_CON_SOLIDMEM_MASK
#undef IEC958_AES1_CON_SOLIDMEM_OTHER
#undef IEC958_AES1_CON_SYNTHESIZER
#undef IEC958_AES1_CON_VCR
#undef IEC958_AES1_PRO_MODE
#undef IEC958_AES1_PRO_MODE_BYTE3
#undef IEC958_AES1_PRO_MODE_NOTID
#undef IEC958_AES1_PRO_MODE_PRIMARY
#undef IEC958_AES1_PRO_MODE_SINGLE
#undef IEC958_AES1_PRO_MODE_STEREOPHONIC
#undef IEC958_AES1_PRO_MODE_TWO
#undef IEC958_AES1_PRO_USERBITS
#undef IEC958_AES1_PRO_USERBITS_192
#undef IEC958_AES1_PRO_USERBITS_NOTID
#undef IEC958_AES1_PRO_USERBITS_UDEF
#undef IEC958_AES2_CON_CHANNEL
#undef IEC958_AES2_CON_CHANNEL_UNSPEC
#undef IEC958_AES2_CON_SOURCE
#undef IEC958_AES2_CON_SOURCE_UNSPEC
#undef IEC958_AES2_PRO_SBITS
#undef IEC958_AES2_PRO_SBITS_20
#undef IEC958_AES2_PRO_SBITS_24
#undef IEC958_AES2_PRO_SBITS_UDEF
#undef IEC958_AES2_PRO_WORDLEN
#undef IEC958_AES2_PRO_WORDLEN_20_16
#undef IEC958_AES2_PRO_WORDLEN_22_18
#undef IEC958_AES2_PRO_WORDLEN_23_19
#undef IEC958_AES2_PRO_WORDLEN_24_20
#undef IEC958_AES2_PRO_WORDLEN_NOTID
#undef IEC958_AES3_CON_CLOCK
#undef IEC958_AES3_CON_CLOCK_1000PPM
#undef IEC958_AES3_CON_CLOCK_50PPM
#undef IEC958_AES3_CON_CLOCK_VARIABLE
#undef IEC958_AES3_CON_FS
#undef IEC958_AES3_CON_FS_176400
#undef IEC958_AES3_CON_FS_192000
#undef IEC958_AES3_CON_FS_22050
#undef IEC958_AES3_CON_FS_24000
#undef IEC958_AES3_CON_FS_32000
#undef IEC958_AES3_CON_FS_44100
#undef IEC958_AES3_CON_FS_48000
#undef IEC958_AES3_CON_FS_768000
#undef IEC958_AES3_CON_FS_88200
#undef IEC958_AES3_CON_FS_96000
#undef IEC958_AES3_CON_FS_NOTID
#undef IEC958_AES4_CON_MAX_WORDLEN_24
#undef IEC958_AES4_CON_ORIGFS
#undef IEC958_AES4_CON_ORIGFS_11025
#undef IEC958_AES4_CON_ORIGFS_12000
#undef IEC958_AES4_CON_ORIGFS_16000
#undef IEC958_AES4_CON_ORIGFS_176400
#undef IEC958_AES4_CON_ORIGFS_192000
#undef IEC958_AES4_CON_ORIGFS_22050
#undef IEC958_AES4_CON_ORIGFS_24000
#undef IEC958_AES4_CON_ORIGFS_32000
#undef IEC958_AES4_CON_ORIGFS_44100
#undef IEC958_AES4_CON_ORIGFS_48000
#undef IEC958_AES4_CON_ORIGFS_8000
#undef IEC958_AES4_CON_ORIGFS_88200
#undef IEC958_AES4_CON_ORIGFS_96000
#undef IEC958_AES4_CON_ORIGFS_NOTID
#undef IEC958_AES4_CON_WORDLEN
#undef IEC958_AES4_CON_WORDLEN_20_16
#undef IEC958_AES4_CON_WORDLEN_21_17
#undef IEC958_AES4_CON_WORDLEN_22_18
#undef IEC958_AES4_CON_WORDLEN_23_19
#undef IEC958_AES4_CON_WORDLEN_24_20
#undef IEC958_AES4_CON_WORDLEN_NOTID
#undef IEC958_AES5_CON_CGMSA
#undef IEC958_AES5_CON_CGMSA_COPYFREELY
#undef IEC958_AES5_CON_CGMSA_COPYNEVER
#undef IEC958_AES5_CON_CGMSA_COPYNOMORE
#undef IEC958_AES5_CON_CGMSA_COPYONCE
#undef MIDI_CHANNELS
#undef MIDI_CMD_BENDER
#undef MIDI_CMD_CHANNEL_PRESSURE
#undef MIDI_CMD_COMMON_CLOCK
#undef MIDI_CMD_COMMON_CONTINUE
#undef MIDI_CMD_COMMON_MTC_QUARTER
#undef MIDI_CMD_COMMON_RESET
#undef MIDI_CMD_COMMON_SENSING
#undef MIDI_CMD_COMMON_SONG_POS
#undef MIDI_CMD_COMMON_SONG_SELECT
#undef MIDI_CMD_COMMON_START
#undef MIDI_CMD_COMMON_STOP
#undef MIDI_CMD_COMMON_SYSEX
#undef MIDI_CMD_COMMON_SYSEX_END
#undef MIDI_CMD_COMMON_TUNE_REQUEST
#undef MIDI_CMD_CONTROL
#undef MIDI_CMD_NOTE_OFF
#undef MIDI_CMD_NOTE_ON
#undef MIDI_CMD_NOTE_PRESSURE
#undef MIDI_CMD_PGM_CHANGE
#undef MIDI_CTL_ALL_NOTES_OFF
#undef MIDI_CTL_ALL_SOUNDS_OFF
#undef MIDI_CTL_DATA_DECREMENT
#undef MIDI_CTL_DATA_INCREMENT
#undef MIDI_CTL_E1_REVERB_DEPTH
#undef MIDI_CTL_E2_TREMOLO_DEPTH
#undef MIDI_CTL_E3_CHORUS_DEPTH
#undef MIDI_CTL_E4_DETUNE_DEPTH
#undef MIDI_CTL_E5_PHASER_DEPTH
#undef MIDI_CTL_GENERAL_PURPOSE5
#undef MIDI_CTL_GENERAL_PURPOSE6
#undef MIDI_CTL_GENERAL_PURPOSE7
#undef MIDI_CTL_GENERAL_PURPOSE8
#undef MIDI_CTL_HOLD2
#undef MIDI_CTL_LEGATO_FOOTSWITCH
#undef MIDI_CTL_LOCAL_CONTROL_SWITCH
#undef MIDI_CTL_LSB_BALANCE
#undef MIDI_CTL_LSB_BANK
#undef MIDI_CTL_LSB_BREATH
#undef MIDI_CTL_LSB_DATA_ENTRY
#undef MIDI_CTL_LSB_EFFECT1
#undef MIDI_CTL_LSB_EFFECT2
#undef MIDI_CTL_LSB_EXPRESSION
#undef MIDI_CTL_LSB_FOOT
#undef MIDI_CTL_LSB_GENERAL_PURPOSE1
#undef MIDI_CTL_LSB_GENERAL_PURPOSE2
#undef MIDI_CTL_LSB_GENERAL_PURPOSE3
#undef MIDI_CTL_LSB_GENERAL_PURPOSE4
#undef MIDI_CTL_LSB_MAIN_VOLUME
#undef MIDI_CTL_LSB_MODWHEEL
#undef MIDI_CTL_LSB_PAN
#undef MIDI_CTL_LSB_PORTAMENTO_TIME
#undef MIDI_CTL_MONO1
#undef MIDI_CTL_MONO2
#undef MIDI_CTL_MSB_BALANCE
#undef MIDI_CTL_MSB_BANK
#undef MIDI_CTL_MSB_BREATH
#undef MIDI_CTL_MSB_DATA_ENTRY
#undef MIDI_CTL_MSB_EFFECT1
#undef MIDI_CTL_MSB_EFFECT2
#undef MIDI_CTL_MSB_EXPRESSION
#undef MIDI_CTL_MSB_FOOT
#undef MIDI_CTL_MSB_GENERAL_PURPOSE1
#undef MIDI_CTL_MSB_GENERAL_PURPOSE2
#undef MIDI_CTL_MSB_GENERAL_PURPOSE3
#undef MIDI_CTL_MSB_GENERAL_PURPOSE4
#undef MIDI_CTL_MSB_MAIN_VOLUME
#undef MIDI_CTL_MSB_MODWHEEL
#undef MIDI_CTL_MSB_PAN
#undef MIDI_CTL_MSB_PORTAMENTO_TIME
#undef MIDI_CTL_NONREG_PARM_NUM_LSB
#undef MIDI_CTL_NONREG_PARM_NUM_MSB
#undef MIDI_CTL_OMNI_OFF
#undef MIDI_CTL_OMNI_ON
#undef MIDI_CTL_PORTAMENTO
#undef MIDI_CTL_PORTAMENTO_CONTROL
#undef MIDI_CTL_REGIST_PARM_NUM_LSB
#undef MIDI_CTL_REGIST_PARM_NUM_MSB
#undef MIDI_CTL_RESET_CONTROLLERS
#undef MIDI_CTL_SC10
#undef MIDI_CTL_SC1_SOUND_VARIATION
#undef MIDI_CTL_SC2_TIMBRE
#undef MIDI_CTL_SC3_RELEASE_TIME
#undef MIDI_CTL_SC4_ATTACK_TIME
#undef MIDI_CTL_SC5_BRIGHTNESS
#undef MIDI_CTL_SC6
#undef MIDI_CTL_SC7
#undef MIDI_CTL_SC8
#undef MIDI_CTL_SC9
#undef MIDI_CTL_SOFT_PEDAL
#undef MIDI_CTL_SOSTENUTO
#undef MIDI_CTL_SUSTAIN
#undef MIDI_CTL_SUSTENUTO
#undef MIDI_GM_DRUM_CHANNEL
#undef SNDRV_RAWMIDI_INFO_STREAM_INACTIVE
#undef SND_CHMAP_API_VERSION
#undef SND_CHMAP_DRIVER_SPEC
#undef SND_CHMAP_PHASE_INVERSE
#undef SND_CHMAP_POSITION_MASK
#undef SND_CTL_ASYNC
#undef SND_CTL_EINTR
#undef SND_CTL_EVENT_MASK_ADD
#undef SND_CTL_EVENT_MASK_INFO
#undef SND_CTL_EVENT_MASK_REMOVE
#undef SND_CTL_EVENT_MASK_TLV
#undef SND_CTL_EVENT_MASK_VALUE
#undef SND_CTL_NAME_CAPTURE
#undef SND_CTL_NAME_IEC958_CON_MASK
#undef SND_CTL_NAME_IEC958_DEFAULT
#undef SND_CTL_NAME_IEC958_MASK
#undef SND_CTL_NAME_IEC958_NONE
#undef SND_CTL_NAME_IEC958_PCM_STREAM
#undef SND_CTL_NAME_IEC958_PRO_MASK
#undef SND_CTL_NAME_IEC958_SWITCH
#undef SND_CTL_NAME_IEC958_VOLUME
#undef SND_CTL_NAME_NONE
#undef SND_CTL_NAME_PLAYBACK
#undef SND_CTL_NONBLOCK
#undef SND_CTL_POWER_D0
#undef SND_CTL_POWER_D1
#undef SND_CTL_POWER_D2
#undef SND_CTL_POWER_D3
#undef SND_CTL_POWER_D3cold
#undef SND_CTL_POWER_D3hot
#undef SND_CTL_POWER_MASK
#undef SND_CTL_READONLY
#undef SND_CTL_TLVT_CHMAP_FIXED
#undef SND_CTL_TLVT_CHMAP_PAIRED
#undef SND_CTL_TLVT_CHMAP_VAR
#undef SND_CTL_TLVT_CONTAINER
#undef SND_CTL_TLVT_DB_LINEAR
#undef SND_CTL_TLVT_DB_MINMAX
#undef SND_CTL_TLVT_DB_MINMAX_MUTE
#undef SND_CTL_TLVT_DB_RANGE
#undef SND_CTL_TLVT_DB_SCALE
#undef SND_CTL_TLV_DB_GAIN_MUTE
#undef SND_ERROR_BEGIN
#undef SND_ERROR_INCOMPATIBLE_VERSION
#undef SND_HWDEP_OPEN_DUPLEX
#undef SND_HWDEP_OPEN_NONBLOCK
#undef SND_HWDEP_OPEN_READ
#undef SND_HWDEP_OPEN_WRITE
#undef SND_ILOG_ASERVER
#undef SND_ILOG_CONFIG
#undef SND_ILOG_CONTROL
#undef SND_ILOG_CORE
#undef SND_ILOG_HWDEP
#undef SND_ILOG_LAST
#undef SND_ILOG_MIXER
#undef SND_ILOG_PCM
#undef SND_ILOG_PCM_PARAMS
#undef SND_ILOG_RAWMIDI
#undef SND_ILOG_SEQUENCER
#undef SND_ILOG_TIMER
#undef SND_ILOG_TOPOLOGY
#undef SND_ILOG_UCM
#undef SND_LIB_EXTRAVER
#undef SND_LIB_MAJOR
#undef SND_LIB_MINOR
#undef SND_LIB_SUBMINOR
#undef SND_LIB_VERSION
#undef SND_LIB_VERSION_STR
#undef SND_LOG_DEBUG
#undef SND_LOG_ERROR
#undef SND_LOG_INFO
#undef SND_LOG_LAST
#undef SND_LOG_TRACE
#undef SND_LOG_WARN
#undef SND_PCM_ABORT
#undef SND_PCM_ASYNC
#undef SND_PCM_EINTR
#undef SND_PCM_HW_PARAMS_SYNC_SIZE
#undef SND_PCM_NONBLOCK
#undef SND_PCM_NO_AUTO_CHANNELS
#undef SND_PCM_NO_AUTO_FORMAT
#undef SND_PCM_NO_AUTO_RESAMPLE
#undef SND_PCM_NO_SOFTVOL
#undef SND_PCM_WAIT_DRAIN
#undef SND_PCM_WAIT_INFINITE
#undef SND_PCM_WAIT_IO
#undef SND_RAWMIDI_APPEND
#undef SND_RAWMIDI_INFO_STREAM_INACTIVE
#undef SND_RAWMIDI_INFO_UMP
#undef SND_RAWMIDI_NONBLOCK
#undef SND_RAWMIDI_SYNC
#undef SND_SCTL_NOFREE
#undef SND_SEQ_ADDRESS_BROADCAST
#undef SND_SEQ_ADDRESS_SUBSCRIBERS
#undef SND_SEQ_ADDRESS_UNKNOWN
#undef SND_SEQ_CLIENT_SYSTEM
#undef SND_SEQ_EVENT_LENGTH_FIXED
#undef SND_SEQ_EVENT_LENGTH_MASK
#undef SND_SEQ_EVENT_LENGTH_VARIABLE
#undef SND_SEQ_EVENT_LENGTH_VARUSR
#undef SND_SEQ_EVENT_UMP
#undef SND_SEQ_NONBLOCK
#undef SND_SEQ_OPEN_DUPLEX
#undef SND_SEQ_OPEN_INPUT
#undef SND_SEQ_OPEN_OUTPUT
#undef SND_SEQ_PORT_CAP_DUPLEX
#undef SND_SEQ_PORT_CAP_INACTIVE
#undef SND_SEQ_PORT_CAP_NO_EXPORT
#undef SND_SEQ_PORT_CAP_READ
#undef SND_SEQ_PORT_CAP_SUBS_READ
#undef SND_SEQ_PORT_CAP_SUBS_WRITE
#undef SND_SEQ_PORT_CAP_SYNC_READ
#undef SND_SEQ_PORT_CAP_SYNC_WRITE
#undef SND_SEQ_PORT_CAP_UMP_ENDPOINT
#undef SND_SEQ_PORT_CAP_WRITE
#undef SND_SEQ_PORT_DIR_BIDIRECTION
#undef SND_SEQ_PORT_DIR_INPUT
#undef SND_SEQ_PORT_DIR_OUTPUT
#undef SND_SEQ_PORT_DIR_UNKNOWN
#undef SND_SEQ_PORT_SYSTEM_ANNOUNCE
#undef SND_SEQ_PORT_SYSTEM_TIMER
#undef SND_SEQ_PORT_TYPE_APPLICATION
#undef SND_SEQ_PORT_TYPE_DIRECT_SAMPLE
#undef SND_SEQ_PORT_TYPE_HARDWARE
#undef SND_SEQ_PORT_TYPE_MIDI_GENERIC
#undef SND_SEQ_PORT_TYPE_MIDI_GM
#undef SND_SEQ_PORT_TYPE_MIDI_GM2
#undef SND_SEQ_PORT_TYPE_MIDI_GS
#undef SND_SEQ_PORT_TYPE_MIDI_MT32
#undef SND_SEQ_PORT_TYPE_MIDI_UMP
#undef SND_SEQ_PORT_TYPE_MIDI_XG
#undef SND_SEQ_PORT_TYPE_PORT
#undef SND_SEQ_PORT_TYPE_SAMPLE
#undef SND_SEQ_PORT_TYPE_SOFTWARE
#undef SND_SEQ_PORT_TYPE_SPECIFIC
#undef SND_SEQ_PORT_TYPE_SYNTH
#undef SND_SEQ_PORT_TYPE_SYNTHESIZER
#undef SND_SEQ_PRIORITY_HIGH
#undef SND_SEQ_PRIORITY_MASK
#undef SND_SEQ_PRIORITY_NORMAL
#undef SND_SEQ_QUEUE_DIRECT
#undef SND_SEQ_REMOVE_DEST
#undef SND_SEQ_REMOVE_DEST_CHANNEL
#undef SND_SEQ_REMOVE_EVENT_TYPE
#undef SND_SEQ_REMOVE_IGNORE_OFF
#undef SND_SEQ_REMOVE_INPUT
#undef SND_SEQ_REMOVE_OUTPUT
#undef SND_SEQ_REMOVE_TAG_MATCH
#undef SND_SEQ_REMOVE_TIME_AFTER
#undef SND_SEQ_REMOVE_TIME_BEFORE
#undef SND_SEQ_REMOVE_TIME_TICK
#undef SND_SEQ_TIME_MODE_ABS
#undef SND_SEQ_TIME_MODE_MASK
#undef SND_SEQ_TIME_MODE_REL
#undef SND_SEQ_TIME_STAMP_MASK
#undef SND_SEQ_TIME_STAMP_REAL
#undef SND_SEQ_TIME_STAMP_TICK
#undef SND_TIMER_GLOBAL_HPET
#undef SND_TIMER_GLOBAL_HRTIMER
#undef SND_TIMER_GLOBAL_RTC
#undef SND_TIMER_GLOBAL_SYSTEM
#undef SND_TIMER_OPEN_NONBLOCK
#undef SND_TIMER_OPEN_TREAD
#undef SND_TPLG_CREATE_DAPM_NOSORT
#undef SND_TPLG_CREATE_VERBOSE
#undef SND_TPLG_INDEX_ALL
#undef SND_TPLG_MAX_CHAN
#undef SND_TPLG_SAVE_GROUPS
#undef SND_TPLG_SAVE_NOCHECK
#undef SND_TPLG_SAVE_SORT
#undef SND_UMP_BLOCK_INFO_DEFAULT_MIDI_CI_VERSION
#undef SND_UMP_BLOCK_IS_LOWSPEED
#undef SND_UMP_BLOCK_IS_MIDI1
#undef SND_UMP_EP_INFO_DEFAULT_VERSION
#undef SND_UMP_EP_INFO_PROTO_JRTS_MASK
#undef SND_UMP_EP_INFO_PROTO_JRTS_RX
#undef SND_UMP_EP_INFO_PROTO_JRTS_TX
#undef SND_UMP_EP_INFO_PROTO_MIDI1
#undef SND_UMP_EP_INFO_PROTO_MIDI2
#undef SND_UMP_EP_INFO_PROTO_MIDI_MASK
#undef SND_UMP_EP_INFO_STATIC_BLOCKS
#undef SND_UMP_MAX_BLOCKS
#undef SND_UMP_MAX_GROUPS
#undef SND_USE_CASE_DEV_BLUETOOTH
#undef SND_USE_CASE_DEV_DIRECT
#undef SND_USE_CASE_DEV_EARPIECE
#undef SND_USE_CASE_DEV_HANDSET
#undef SND_USE_CASE_DEV_HDMI
#undef SND_USE_CASE_DEV_HEADPHONES
#undef SND_USE_CASE_DEV_HEADSET
#undef SND_USE_CASE_DEV_LINE
#undef SND_USE_CASE_DEV_MIC
#undef SND_USE_CASE_DEV_NONE
#undef SND_USE_CASE_DEV_SPDIF
#undef SND_USE_CASE_DEV_SPEAKER
#undef SND_USE_CASE_DEV_USB
#undef SND_USE_CASE_MOD_CAPTURE_MUSIC
#undef SND_USE_CASE_MOD_CAPTURE_VOICE
#undef SND_USE_CASE_MOD_ECHO_REF
#undef SND_USE_CASE_MOD_PLAY_MUSIC
#undef SND_USE_CASE_MOD_PLAY_TONE
#undef SND_USE_CASE_MOD_PLAY_VOICE
#undef SND_USE_CASE_TQ_MUSIC
#undef SND_USE_CASE_TQ_TONES
#undef SND_USE_CASE_TQ_VOICE
#undef SND_USE_CASE_VERB_ANALOG_RADIO
#undef SND_USE_CASE_VERB_DIGITAL_RADIO
#undef SND_USE_CASE_VERB_HIFI
#undef SND_USE_CASE_VERB_HIFI_LOW_POWER
#undef SND_USE_CASE_VERB_INACTIVE
#undef SND_USE_CASE_VERB_IP_VOICECALL
#undef SND_USE_CASE_VERB_VOICE
#undef SND_USE_CASE_VERB_VOICECALL
#undef SND_USE_CASE_VERB_VOICE_LOW_POWER

#undef SND_LIB_VER

export module mcpplibs.mwrap.alsa.macros;

export namespace mcpplibs::mwrap::alsa::macros {
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CC = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CC;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_AAC = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_AAC;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_AC3 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_AC3;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_ATRAC = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_ATRAC;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_DOLBY_DIG_PLUS = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_DOLBY_DIG_PLUS;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_DST = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_DST;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_DTS = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_DTS;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_DTS_HD = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_DTS_HD;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_FROM_STREAM = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_FROM_STREAM;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_IEC60958 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_IEC60958;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_MAT = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_MAT;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_MP3 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_MP3;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_MPEG1 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_MPEG1;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_MPEG2_MULTICH = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_MPEG2_MULTICH;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_ONEBIT = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_ONEBIT;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB1CT_WMA_PRO = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB1CT_WMA_PRO;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF_176400 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF_176400;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF_192000 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF_192000;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF_32000 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF_32000;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF_44100 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF_44100;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF_48000 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF_48000;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF_88200 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF_88200;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF_96000 = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF_96000;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SF_FROM_STREAM = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SF_FROM_STREAM;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SS = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SS;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SS_16BIT = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SS_16BIT;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SS_20BIT = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SS_20BIT;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SS_24BIT = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SS_24BIT;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB2SS_FROM_STREAM = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB2SS_FROM_STREAM;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB5_DM_INH = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB5_DM_INH;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PERMITTED = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PERMITTED;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PROHIBITED = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB5_DM_INH_PROHIBITED;
inline constexpr auto CEA861_AUDIO_INFOFRAME_DB5_LSV = mwrap_alsa_capture::value_CEA861_AUDIO_INFOFRAME_DB5_LSV;
inline constexpr auto IEC958_AES0_CON_EMPHASIS = mwrap_alsa_capture::value_IEC958_AES0_CON_EMPHASIS;
inline constexpr auto IEC958_AES0_CON_EMPHASIS_5015 = mwrap_alsa_capture::value_IEC958_AES0_CON_EMPHASIS_5015;
inline constexpr auto IEC958_AES0_CON_EMPHASIS_NONE = mwrap_alsa_capture::value_IEC958_AES0_CON_EMPHASIS_NONE;
inline constexpr auto IEC958_AES0_CON_MODE = mwrap_alsa_capture::value_IEC958_AES0_CON_MODE;
inline constexpr auto IEC958_AES0_CON_NOT_COPYRIGHT = mwrap_alsa_capture::value_IEC958_AES0_CON_NOT_COPYRIGHT;
inline constexpr auto IEC958_AES0_NONAUDIO = mwrap_alsa_capture::value_IEC958_AES0_NONAUDIO;
inline constexpr auto IEC958_AES0_PROFESSIONAL = mwrap_alsa_capture::value_IEC958_AES0_PROFESSIONAL;
inline constexpr auto IEC958_AES0_PRO_EMPHASIS = mwrap_alsa_capture::value_IEC958_AES0_PRO_EMPHASIS;
inline constexpr auto IEC958_AES0_PRO_EMPHASIS_5015 = mwrap_alsa_capture::value_IEC958_AES0_PRO_EMPHASIS_5015;
inline constexpr auto IEC958_AES0_PRO_EMPHASIS_CCITT = mwrap_alsa_capture::value_IEC958_AES0_PRO_EMPHASIS_CCITT;
inline constexpr auto IEC958_AES0_PRO_EMPHASIS_NONE = mwrap_alsa_capture::value_IEC958_AES0_PRO_EMPHASIS_NONE;
inline constexpr auto IEC958_AES0_PRO_EMPHASIS_NOTID = mwrap_alsa_capture::value_IEC958_AES0_PRO_EMPHASIS_NOTID;
inline constexpr auto IEC958_AES0_PRO_FREQ_UNLOCKED = mwrap_alsa_capture::value_IEC958_AES0_PRO_FREQ_UNLOCKED;
inline constexpr auto IEC958_AES0_PRO_FS = mwrap_alsa_capture::value_IEC958_AES0_PRO_FS;
inline constexpr auto IEC958_AES0_PRO_FS_32000 = mwrap_alsa_capture::value_IEC958_AES0_PRO_FS_32000;
inline constexpr auto IEC958_AES0_PRO_FS_44100 = mwrap_alsa_capture::value_IEC958_AES0_PRO_FS_44100;
inline constexpr auto IEC958_AES0_PRO_FS_48000 = mwrap_alsa_capture::value_IEC958_AES0_PRO_FS_48000;
inline constexpr auto IEC958_AES0_PRO_FS_NOTID = mwrap_alsa_capture::value_IEC958_AES0_PRO_FS_NOTID;
inline constexpr auto IEC958_AES1_CON_ADC = mwrap_alsa_capture::value_IEC958_AES1_CON_ADC;
inline constexpr auto IEC958_AES1_CON_ADC_COPYRIGHT = mwrap_alsa_capture::value_IEC958_AES1_CON_ADC_COPYRIGHT;
inline constexpr auto IEC958_AES1_CON_ADC_COPYRIGHT_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_ADC_COPYRIGHT_ID;
inline constexpr auto IEC958_AES1_CON_ADC_COPYRIGHT_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_ADC_COPYRIGHT_MASK;
inline constexpr auto IEC958_AES1_CON_ADC_COPYRIGHT_OTHER = mwrap_alsa_capture::value_IEC958_AES1_CON_ADC_COPYRIGHT_OTHER;
inline constexpr auto IEC958_AES1_CON_ADC_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_ADC_ID;
inline constexpr auto IEC958_AES1_CON_ADC_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_ADC_MASK;
inline constexpr auto IEC958_AES1_CON_ADC_OTHER = mwrap_alsa_capture::value_IEC958_AES1_CON_ADC_OTHER;
inline constexpr auto IEC958_AES1_CON_BROADCAST1_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_BROADCAST1_ID;
inline constexpr auto IEC958_AES1_CON_BROADCAST1_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_BROADCAST1_MASK;
inline constexpr auto IEC958_AES1_CON_BROADCAST1_OTHER = mwrap_alsa_capture::value_IEC958_AES1_CON_BROADCAST1_OTHER;
inline constexpr auto IEC958_AES1_CON_BROADCAST2_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_BROADCAST2_ID;
inline constexpr auto IEC958_AES1_CON_BROADCAST2_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_BROADCAST2_MASK;
inline constexpr auto IEC958_AES1_CON_CATEGORY = mwrap_alsa_capture::value_IEC958_AES1_CON_CATEGORY;
inline constexpr auto IEC958_AES1_CON_DAB_EUROPE = mwrap_alsa_capture::value_IEC958_AES1_CON_DAB_EUROPE;
inline constexpr auto IEC958_AES1_CON_DAB_JAPAN = mwrap_alsa_capture::value_IEC958_AES1_CON_DAB_JAPAN;
inline constexpr auto IEC958_AES1_CON_DAB_USA = mwrap_alsa_capture::value_IEC958_AES1_CON_DAB_USA;
inline constexpr auto IEC958_AES1_CON_DAT = mwrap_alsa_capture::value_IEC958_AES1_CON_DAT;
inline constexpr auto IEC958_AES1_CON_DCC = mwrap_alsa_capture::value_IEC958_AES1_CON_DCC;
inline constexpr auto IEC958_AES1_CON_DIGDIGCONV_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_DIGDIGCONV_ID;
inline constexpr auto IEC958_AES1_CON_DIGDIGCONV_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_DIGDIGCONV_MASK;
inline constexpr auto IEC958_AES1_CON_DIGDIGCONV_OTHER = mwrap_alsa_capture::value_IEC958_AES1_CON_DIGDIGCONV_OTHER;
inline constexpr auto IEC958_AES1_CON_DSP = mwrap_alsa_capture::value_IEC958_AES1_CON_DSP;
inline constexpr auto IEC958_AES1_CON_DVD = mwrap_alsa_capture::value_IEC958_AES1_CON_DVD;
inline constexpr auto IEC958_AES1_CON_EXPERIMENTAL = mwrap_alsa_capture::value_IEC958_AES1_CON_EXPERIMENTAL;
inline constexpr auto IEC958_AES1_CON_GENERAL = mwrap_alsa_capture::value_IEC958_AES1_CON_GENERAL;
inline constexpr auto IEC958_AES1_CON_IEC62105 = mwrap_alsa_capture::value_IEC958_AES1_CON_IEC62105;
inline constexpr auto IEC958_AES1_CON_IEC908_CD = mwrap_alsa_capture::value_IEC958_AES1_CON_IEC908_CD;
inline constexpr auto IEC958_AES1_CON_LASEROPT_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_LASEROPT_ID;
inline constexpr auto IEC958_AES1_CON_LASEROPT_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_LASEROPT_MASK;
inline constexpr auto IEC958_AES1_CON_LASTEROPT_OTHER = mwrap_alsa_capture::value_IEC958_AES1_CON_LASTEROPT_OTHER;
inline constexpr auto IEC958_AES1_CON_MAGNETIC_DISC = mwrap_alsa_capture::value_IEC958_AES1_CON_MAGNETIC_DISC;
inline constexpr auto IEC958_AES1_CON_MAGNETIC_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_MAGNETIC_ID;
inline constexpr auto IEC958_AES1_CON_MAGNETIC_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_MAGNETIC_MASK;
inline constexpr auto IEC958_AES1_CON_MAGNETIC_OTHER = mwrap_alsa_capture::value_IEC958_AES1_CON_MAGNETIC_OTHER;
inline constexpr auto IEC958_AES1_CON_MICROPHONE = mwrap_alsa_capture::value_IEC958_AES1_CON_MICROPHONE;
inline constexpr auto IEC958_AES1_CON_MINI_DISC = mwrap_alsa_capture::value_IEC958_AES1_CON_MINI_DISC;
inline constexpr auto IEC958_AES1_CON_MIXER = mwrap_alsa_capture::value_IEC958_AES1_CON_MIXER;
inline constexpr auto IEC958_AES1_CON_MUSICAL_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_MUSICAL_ID;
inline constexpr auto IEC958_AES1_CON_MUSICAL_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_MUSICAL_MASK;
inline constexpr auto IEC958_AES1_CON_MUSICAL_OTHER = mwrap_alsa_capture::value_IEC958_AES1_CON_MUSICAL_OTHER;
inline constexpr auto IEC958_AES1_CON_NON_IEC908_CD = mwrap_alsa_capture::value_IEC958_AES1_CON_NON_IEC908_CD;
inline constexpr auto IEC958_AES1_CON_ORIGINAL = mwrap_alsa_capture::value_IEC958_AES1_CON_ORIGINAL;
inline constexpr auto IEC958_AES1_CON_PCM_CODER = mwrap_alsa_capture::value_IEC958_AES1_CON_PCM_CODER;
inline constexpr auto IEC958_AES1_CON_RATE_CONVERTER = mwrap_alsa_capture::value_IEC958_AES1_CON_RATE_CONVERTER;
inline constexpr auto IEC958_AES1_CON_SAMPLER = mwrap_alsa_capture::value_IEC958_AES1_CON_SAMPLER;
inline constexpr auto IEC958_AES1_CON_SOFTWARE = mwrap_alsa_capture::value_IEC958_AES1_CON_SOFTWARE;
inline constexpr auto IEC958_AES1_CON_SOLIDMEM_DIGITAL_RECORDER_PLAYER = mwrap_alsa_capture::value_IEC958_AES1_CON_SOLIDMEM_DIGITAL_RECORDER_PLAYER;
inline constexpr auto IEC958_AES1_CON_SOLIDMEM_ID = mwrap_alsa_capture::value_IEC958_AES1_CON_SOLIDMEM_ID;
inline constexpr auto IEC958_AES1_CON_SOLIDMEM_MASK = mwrap_alsa_capture::value_IEC958_AES1_CON_SOLIDMEM_MASK;
inline constexpr auto IEC958_AES1_CON_SOLIDMEM_OTHER = mwrap_alsa_capture::value_IEC958_AES1_CON_SOLIDMEM_OTHER;
inline constexpr auto IEC958_AES1_CON_SYNTHESIZER = mwrap_alsa_capture::value_IEC958_AES1_CON_SYNTHESIZER;
inline constexpr auto IEC958_AES1_CON_VCR = mwrap_alsa_capture::value_IEC958_AES1_CON_VCR;
inline constexpr auto IEC958_AES1_PRO_MODE = mwrap_alsa_capture::value_IEC958_AES1_PRO_MODE;
inline constexpr auto IEC958_AES1_PRO_MODE_BYTE3 = mwrap_alsa_capture::value_IEC958_AES1_PRO_MODE_BYTE3;
inline constexpr auto IEC958_AES1_PRO_MODE_NOTID = mwrap_alsa_capture::value_IEC958_AES1_PRO_MODE_NOTID;
inline constexpr auto IEC958_AES1_PRO_MODE_PRIMARY = mwrap_alsa_capture::value_IEC958_AES1_PRO_MODE_PRIMARY;
inline constexpr auto IEC958_AES1_PRO_MODE_SINGLE = mwrap_alsa_capture::value_IEC958_AES1_PRO_MODE_SINGLE;
inline constexpr auto IEC958_AES1_PRO_MODE_STEREOPHONIC = mwrap_alsa_capture::value_IEC958_AES1_PRO_MODE_STEREOPHONIC;
inline constexpr auto IEC958_AES1_PRO_MODE_TWO = mwrap_alsa_capture::value_IEC958_AES1_PRO_MODE_TWO;
inline constexpr auto IEC958_AES1_PRO_USERBITS = mwrap_alsa_capture::value_IEC958_AES1_PRO_USERBITS;
inline constexpr auto IEC958_AES1_PRO_USERBITS_192 = mwrap_alsa_capture::value_IEC958_AES1_PRO_USERBITS_192;
inline constexpr auto IEC958_AES1_PRO_USERBITS_NOTID = mwrap_alsa_capture::value_IEC958_AES1_PRO_USERBITS_NOTID;
inline constexpr auto IEC958_AES1_PRO_USERBITS_UDEF = mwrap_alsa_capture::value_IEC958_AES1_PRO_USERBITS_UDEF;
inline constexpr auto IEC958_AES2_CON_CHANNEL = mwrap_alsa_capture::value_IEC958_AES2_CON_CHANNEL;
inline constexpr auto IEC958_AES2_CON_CHANNEL_UNSPEC = mwrap_alsa_capture::value_IEC958_AES2_CON_CHANNEL_UNSPEC;
inline constexpr auto IEC958_AES2_CON_SOURCE = mwrap_alsa_capture::value_IEC958_AES2_CON_SOURCE;
inline constexpr auto IEC958_AES2_CON_SOURCE_UNSPEC = mwrap_alsa_capture::value_IEC958_AES2_CON_SOURCE_UNSPEC;
inline constexpr auto IEC958_AES2_PRO_SBITS = mwrap_alsa_capture::value_IEC958_AES2_PRO_SBITS;
inline constexpr auto IEC958_AES2_PRO_SBITS_20 = mwrap_alsa_capture::value_IEC958_AES2_PRO_SBITS_20;
inline constexpr auto IEC958_AES2_PRO_SBITS_24 = mwrap_alsa_capture::value_IEC958_AES2_PRO_SBITS_24;
inline constexpr auto IEC958_AES2_PRO_SBITS_UDEF = mwrap_alsa_capture::value_IEC958_AES2_PRO_SBITS_UDEF;
inline constexpr auto IEC958_AES2_PRO_WORDLEN = mwrap_alsa_capture::value_IEC958_AES2_PRO_WORDLEN;
inline constexpr auto IEC958_AES2_PRO_WORDLEN_20_16 = mwrap_alsa_capture::value_IEC958_AES2_PRO_WORDLEN_20_16;
inline constexpr auto IEC958_AES2_PRO_WORDLEN_22_18 = mwrap_alsa_capture::value_IEC958_AES2_PRO_WORDLEN_22_18;
inline constexpr auto IEC958_AES2_PRO_WORDLEN_23_19 = mwrap_alsa_capture::value_IEC958_AES2_PRO_WORDLEN_23_19;
inline constexpr auto IEC958_AES2_PRO_WORDLEN_24_20 = mwrap_alsa_capture::value_IEC958_AES2_PRO_WORDLEN_24_20;
inline constexpr auto IEC958_AES2_PRO_WORDLEN_NOTID = mwrap_alsa_capture::value_IEC958_AES2_PRO_WORDLEN_NOTID;
inline constexpr auto IEC958_AES3_CON_CLOCK = mwrap_alsa_capture::value_IEC958_AES3_CON_CLOCK;
inline constexpr auto IEC958_AES3_CON_CLOCK_1000PPM = mwrap_alsa_capture::value_IEC958_AES3_CON_CLOCK_1000PPM;
inline constexpr auto IEC958_AES3_CON_CLOCK_50PPM = mwrap_alsa_capture::value_IEC958_AES3_CON_CLOCK_50PPM;
inline constexpr auto IEC958_AES3_CON_CLOCK_VARIABLE = mwrap_alsa_capture::value_IEC958_AES3_CON_CLOCK_VARIABLE;
inline constexpr auto IEC958_AES3_CON_FS = mwrap_alsa_capture::value_IEC958_AES3_CON_FS;
inline constexpr auto IEC958_AES3_CON_FS_176400 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_176400;
inline constexpr auto IEC958_AES3_CON_FS_192000 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_192000;
inline constexpr auto IEC958_AES3_CON_FS_22050 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_22050;
inline constexpr auto IEC958_AES3_CON_FS_24000 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_24000;
inline constexpr auto IEC958_AES3_CON_FS_32000 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_32000;
inline constexpr auto IEC958_AES3_CON_FS_44100 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_44100;
inline constexpr auto IEC958_AES3_CON_FS_48000 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_48000;
inline constexpr auto IEC958_AES3_CON_FS_768000 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_768000;
inline constexpr auto IEC958_AES3_CON_FS_88200 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_88200;
inline constexpr auto IEC958_AES3_CON_FS_96000 = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_96000;
inline constexpr auto IEC958_AES3_CON_FS_NOTID = mwrap_alsa_capture::value_IEC958_AES3_CON_FS_NOTID;
inline constexpr auto IEC958_AES4_CON_MAX_WORDLEN_24 = mwrap_alsa_capture::value_IEC958_AES4_CON_MAX_WORDLEN_24;
inline constexpr auto IEC958_AES4_CON_ORIGFS = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS;
inline constexpr auto IEC958_AES4_CON_ORIGFS_11025 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_11025;
inline constexpr auto IEC958_AES4_CON_ORIGFS_12000 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_12000;
inline constexpr auto IEC958_AES4_CON_ORIGFS_16000 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_16000;
inline constexpr auto IEC958_AES4_CON_ORIGFS_176400 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_176400;
inline constexpr auto IEC958_AES4_CON_ORIGFS_192000 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_192000;
inline constexpr auto IEC958_AES4_CON_ORIGFS_22050 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_22050;
inline constexpr auto IEC958_AES4_CON_ORIGFS_24000 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_24000;
inline constexpr auto IEC958_AES4_CON_ORIGFS_32000 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_32000;
inline constexpr auto IEC958_AES4_CON_ORIGFS_44100 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_44100;
inline constexpr auto IEC958_AES4_CON_ORIGFS_48000 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_48000;
inline constexpr auto IEC958_AES4_CON_ORIGFS_8000 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_8000;
inline constexpr auto IEC958_AES4_CON_ORIGFS_88200 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_88200;
inline constexpr auto IEC958_AES4_CON_ORIGFS_96000 = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_96000;
inline constexpr auto IEC958_AES4_CON_ORIGFS_NOTID = mwrap_alsa_capture::value_IEC958_AES4_CON_ORIGFS_NOTID;
inline constexpr auto IEC958_AES4_CON_WORDLEN = mwrap_alsa_capture::value_IEC958_AES4_CON_WORDLEN;
inline constexpr auto IEC958_AES4_CON_WORDLEN_20_16 = mwrap_alsa_capture::value_IEC958_AES4_CON_WORDLEN_20_16;
inline constexpr auto IEC958_AES4_CON_WORDLEN_21_17 = mwrap_alsa_capture::value_IEC958_AES4_CON_WORDLEN_21_17;
inline constexpr auto IEC958_AES4_CON_WORDLEN_22_18 = mwrap_alsa_capture::value_IEC958_AES4_CON_WORDLEN_22_18;
inline constexpr auto IEC958_AES4_CON_WORDLEN_23_19 = mwrap_alsa_capture::value_IEC958_AES4_CON_WORDLEN_23_19;
inline constexpr auto IEC958_AES4_CON_WORDLEN_24_20 = mwrap_alsa_capture::value_IEC958_AES4_CON_WORDLEN_24_20;
inline constexpr auto IEC958_AES4_CON_WORDLEN_NOTID = mwrap_alsa_capture::value_IEC958_AES4_CON_WORDLEN_NOTID;
inline constexpr auto IEC958_AES5_CON_CGMSA = mwrap_alsa_capture::value_IEC958_AES5_CON_CGMSA;
inline constexpr auto IEC958_AES5_CON_CGMSA_COPYFREELY = mwrap_alsa_capture::value_IEC958_AES5_CON_CGMSA_COPYFREELY;
inline constexpr auto IEC958_AES5_CON_CGMSA_COPYNEVER = mwrap_alsa_capture::value_IEC958_AES5_CON_CGMSA_COPYNEVER;
inline constexpr auto IEC958_AES5_CON_CGMSA_COPYNOMORE = mwrap_alsa_capture::value_IEC958_AES5_CON_CGMSA_COPYNOMORE;
inline constexpr auto IEC958_AES5_CON_CGMSA_COPYONCE = mwrap_alsa_capture::value_IEC958_AES5_CON_CGMSA_COPYONCE;
inline constexpr auto MIDI_CHANNELS = mwrap_alsa_capture::value_MIDI_CHANNELS;
inline constexpr auto MIDI_CMD_BENDER = mwrap_alsa_capture::value_MIDI_CMD_BENDER;
inline constexpr auto MIDI_CMD_CHANNEL_PRESSURE = mwrap_alsa_capture::value_MIDI_CMD_CHANNEL_PRESSURE;
inline constexpr auto MIDI_CMD_COMMON_CLOCK = mwrap_alsa_capture::value_MIDI_CMD_COMMON_CLOCK;
inline constexpr auto MIDI_CMD_COMMON_CONTINUE = mwrap_alsa_capture::value_MIDI_CMD_COMMON_CONTINUE;
inline constexpr auto MIDI_CMD_COMMON_MTC_QUARTER = mwrap_alsa_capture::value_MIDI_CMD_COMMON_MTC_QUARTER;
inline constexpr auto MIDI_CMD_COMMON_RESET = mwrap_alsa_capture::value_MIDI_CMD_COMMON_RESET;
inline constexpr auto MIDI_CMD_COMMON_SENSING = mwrap_alsa_capture::value_MIDI_CMD_COMMON_SENSING;
inline constexpr auto MIDI_CMD_COMMON_SONG_POS = mwrap_alsa_capture::value_MIDI_CMD_COMMON_SONG_POS;
inline constexpr auto MIDI_CMD_COMMON_SONG_SELECT = mwrap_alsa_capture::value_MIDI_CMD_COMMON_SONG_SELECT;
inline constexpr auto MIDI_CMD_COMMON_START = mwrap_alsa_capture::value_MIDI_CMD_COMMON_START;
inline constexpr auto MIDI_CMD_COMMON_STOP = mwrap_alsa_capture::value_MIDI_CMD_COMMON_STOP;
inline constexpr auto MIDI_CMD_COMMON_SYSEX = mwrap_alsa_capture::value_MIDI_CMD_COMMON_SYSEX;
inline constexpr auto MIDI_CMD_COMMON_SYSEX_END = mwrap_alsa_capture::value_MIDI_CMD_COMMON_SYSEX_END;
inline constexpr auto MIDI_CMD_COMMON_TUNE_REQUEST = mwrap_alsa_capture::value_MIDI_CMD_COMMON_TUNE_REQUEST;
inline constexpr auto MIDI_CMD_CONTROL = mwrap_alsa_capture::value_MIDI_CMD_CONTROL;
inline constexpr auto MIDI_CMD_NOTE_OFF = mwrap_alsa_capture::value_MIDI_CMD_NOTE_OFF;
inline constexpr auto MIDI_CMD_NOTE_ON = mwrap_alsa_capture::value_MIDI_CMD_NOTE_ON;
inline constexpr auto MIDI_CMD_NOTE_PRESSURE = mwrap_alsa_capture::value_MIDI_CMD_NOTE_PRESSURE;
inline constexpr auto MIDI_CMD_PGM_CHANGE = mwrap_alsa_capture::value_MIDI_CMD_PGM_CHANGE;
inline constexpr auto MIDI_CTL_ALL_NOTES_OFF = mwrap_alsa_capture::value_MIDI_CTL_ALL_NOTES_OFF;
inline constexpr auto MIDI_CTL_ALL_SOUNDS_OFF = mwrap_alsa_capture::value_MIDI_CTL_ALL_SOUNDS_OFF;
inline constexpr auto MIDI_CTL_DATA_DECREMENT = mwrap_alsa_capture::value_MIDI_CTL_DATA_DECREMENT;
inline constexpr auto MIDI_CTL_DATA_INCREMENT = mwrap_alsa_capture::value_MIDI_CTL_DATA_INCREMENT;
inline constexpr auto MIDI_CTL_E1_REVERB_DEPTH = mwrap_alsa_capture::value_MIDI_CTL_E1_REVERB_DEPTH;
inline constexpr auto MIDI_CTL_E2_TREMOLO_DEPTH = mwrap_alsa_capture::value_MIDI_CTL_E2_TREMOLO_DEPTH;
inline constexpr auto MIDI_CTL_E3_CHORUS_DEPTH = mwrap_alsa_capture::value_MIDI_CTL_E3_CHORUS_DEPTH;
inline constexpr auto MIDI_CTL_E4_DETUNE_DEPTH = mwrap_alsa_capture::value_MIDI_CTL_E4_DETUNE_DEPTH;
inline constexpr auto MIDI_CTL_E5_PHASER_DEPTH = mwrap_alsa_capture::value_MIDI_CTL_E5_PHASER_DEPTH;
inline constexpr auto MIDI_CTL_GENERAL_PURPOSE5 = mwrap_alsa_capture::value_MIDI_CTL_GENERAL_PURPOSE5;
inline constexpr auto MIDI_CTL_GENERAL_PURPOSE6 = mwrap_alsa_capture::value_MIDI_CTL_GENERAL_PURPOSE6;
inline constexpr auto MIDI_CTL_GENERAL_PURPOSE7 = mwrap_alsa_capture::value_MIDI_CTL_GENERAL_PURPOSE7;
inline constexpr auto MIDI_CTL_GENERAL_PURPOSE8 = mwrap_alsa_capture::value_MIDI_CTL_GENERAL_PURPOSE8;
inline constexpr auto MIDI_CTL_HOLD2 = mwrap_alsa_capture::value_MIDI_CTL_HOLD2;
inline constexpr auto MIDI_CTL_LEGATO_FOOTSWITCH = mwrap_alsa_capture::value_MIDI_CTL_LEGATO_FOOTSWITCH;
inline constexpr auto MIDI_CTL_LOCAL_CONTROL_SWITCH = mwrap_alsa_capture::value_MIDI_CTL_LOCAL_CONTROL_SWITCH;
inline constexpr auto MIDI_CTL_LSB_BALANCE = mwrap_alsa_capture::value_MIDI_CTL_LSB_BALANCE;
inline constexpr auto MIDI_CTL_LSB_BANK = mwrap_alsa_capture::value_MIDI_CTL_LSB_BANK;
inline constexpr auto MIDI_CTL_LSB_BREATH = mwrap_alsa_capture::value_MIDI_CTL_LSB_BREATH;
inline constexpr auto MIDI_CTL_LSB_DATA_ENTRY = mwrap_alsa_capture::value_MIDI_CTL_LSB_DATA_ENTRY;
inline constexpr auto MIDI_CTL_LSB_EFFECT1 = mwrap_alsa_capture::value_MIDI_CTL_LSB_EFFECT1;
inline constexpr auto MIDI_CTL_LSB_EFFECT2 = mwrap_alsa_capture::value_MIDI_CTL_LSB_EFFECT2;
inline constexpr auto MIDI_CTL_LSB_EXPRESSION = mwrap_alsa_capture::value_MIDI_CTL_LSB_EXPRESSION;
inline constexpr auto MIDI_CTL_LSB_FOOT = mwrap_alsa_capture::value_MIDI_CTL_LSB_FOOT;
inline constexpr auto MIDI_CTL_LSB_GENERAL_PURPOSE1 = mwrap_alsa_capture::value_MIDI_CTL_LSB_GENERAL_PURPOSE1;
inline constexpr auto MIDI_CTL_LSB_GENERAL_PURPOSE2 = mwrap_alsa_capture::value_MIDI_CTL_LSB_GENERAL_PURPOSE2;
inline constexpr auto MIDI_CTL_LSB_GENERAL_PURPOSE3 = mwrap_alsa_capture::value_MIDI_CTL_LSB_GENERAL_PURPOSE3;
inline constexpr auto MIDI_CTL_LSB_GENERAL_PURPOSE4 = mwrap_alsa_capture::value_MIDI_CTL_LSB_GENERAL_PURPOSE4;
inline constexpr auto MIDI_CTL_LSB_MAIN_VOLUME = mwrap_alsa_capture::value_MIDI_CTL_LSB_MAIN_VOLUME;
inline constexpr auto MIDI_CTL_LSB_MODWHEEL = mwrap_alsa_capture::value_MIDI_CTL_LSB_MODWHEEL;
inline constexpr auto MIDI_CTL_LSB_PAN = mwrap_alsa_capture::value_MIDI_CTL_LSB_PAN;
inline constexpr auto MIDI_CTL_LSB_PORTAMENTO_TIME = mwrap_alsa_capture::value_MIDI_CTL_LSB_PORTAMENTO_TIME;
inline constexpr auto MIDI_CTL_MONO1 = mwrap_alsa_capture::value_MIDI_CTL_MONO1;
inline constexpr auto MIDI_CTL_MONO2 = mwrap_alsa_capture::value_MIDI_CTL_MONO2;
inline constexpr auto MIDI_CTL_MSB_BALANCE = mwrap_alsa_capture::value_MIDI_CTL_MSB_BALANCE;
inline constexpr auto MIDI_CTL_MSB_BANK = mwrap_alsa_capture::value_MIDI_CTL_MSB_BANK;
inline constexpr auto MIDI_CTL_MSB_BREATH = mwrap_alsa_capture::value_MIDI_CTL_MSB_BREATH;
inline constexpr auto MIDI_CTL_MSB_DATA_ENTRY = mwrap_alsa_capture::value_MIDI_CTL_MSB_DATA_ENTRY;
inline constexpr auto MIDI_CTL_MSB_EFFECT1 = mwrap_alsa_capture::value_MIDI_CTL_MSB_EFFECT1;
inline constexpr auto MIDI_CTL_MSB_EFFECT2 = mwrap_alsa_capture::value_MIDI_CTL_MSB_EFFECT2;
inline constexpr auto MIDI_CTL_MSB_EXPRESSION = mwrap_alsa_capture::value_MIDI_CTL_MSB_EXPRESSION;
inline constexpr auto MIDI_CTL_MSB_FOOT = mwrap_alsa_capture::value_MIDI_CTL_MSB_FOOT;
inline constexpr auto MIDI_CTL_MSB_GENERAL_PURPOSE1 = mwrap_alsa_capture::value_MIDI_CTL_MSB_GENERAL_PURPOSE1;
inline constexpr auto MIDI_CTL_MSB_GENERAL_PURPOSE2 = mwrap_alsa_capture::value_MIDI_CTL_MSB_GENERAL_PURPOSE2;
inline constexpr auto MIDI_CTL_MSB_GENERAL_PURPOSE3 = mwrap_alsa_capture::value_MIDI_CTL_MSB_GENERAL_PURPOSE3;
inline constexpr auto MIDI_CTL_MSB_GENERAL_PURPOSE4 = mwrap_alsa_capture::value_MIDI_CTL_MSB_GENERAL_PURPOSE4;
inline constexpr auto MIDI_CTL_MSB_MAIN_VOLUME = mwrap_alsa_capture::value_MIDI_CTL_MSB_MAIN_VOLUME;
inline constexpr auto MIDI_CTL_MSB_MODWHEEL = mwrap_alsa_capture::value_MIDI_CTL_MSB_MODWHEEL;
inline constexpr auto MIDI_CTL_MSB_PAN = mwrap_alsa_capture::value_MIDI_CTL_MSB_PAN;
inline constexpr auto MIDI_CTL_MSB_PORTAMENTO_TIME = mwrap_alsa_capture::value_MIDI_CTL_MSB_PORTAMENTO_TIME;
inline constexpr auto MIDI_CTL_NONREG_PARM_NUM_LSB = mwrap_alsa_capture::value_MIDI_CTL_NONREG_PARM_NUM_LSB;
inline constexpr auto MIDI_CTL_NONREG_PARM_NUM_MSB = mwrap_alsa_capture::value_MIDI_CTL_NONREG_PARM_NUM_MSB;
inline constexpr auto MIDI_CTL_OMNI_OFF = mwrap_alsa_capture::value_MIDI_CTL_OMNI_OFF;
inline constexpr auto MIDI_CTL_OMNI_ON = mwrap_alsa_capture::value_MIDI_CTL_OMNI_ON;
inline constexpr auto MIDI_CTL_PORTAMENTO = mwrap_alsa_capture::value_MIDI_CTL_PORTAMENTO;
inline constexpr auto MIDI_CTL_PORTAMENTO_CONTROL = mwrap_alsa_capture::value_MIDI_CTL_PORTAMENTO_CONTROL;
inline constexpr auto MIDI_CTL_REGIST_PARM_NUM_LSB = mwrap_alsa_capture::value_MIDI_CTL_REGIST_PARM_NUM_LSB;
inline constexpr auto MIDI_CTL_REGIST_PARM_NUM_MSB = mwrap_alsa_capture::value_MIDI_CTL_REGIST_PARM_NUM_MSB;
inline constexpr auto MIDI_CTL_RESET_CONTROLLERS = mwrap_alsa_capture::value_MIDI_CTL_RESET_CONTROLLERS;
inline constexpr auto MIDI_CTL_SC10 = mwrap_alsa_capture::value_MIDI_CTL_SC10;
inline constexpr auto MIDI_CTL_SC1_SOUND_VARIATION = mwrap_alsa_capture::value_MIDI_CTL_SC1_SOUND_VARIATION;
inline constexpr auto MIDI_CTL_SC2_TIMBRE = mwrap_alsa_capture::value_MIDI_CTL_SC2_TIMBRE;
inline constexpr auto MIDI_CTL_SC3_RELEASE_TIME = mwrap_alsa_capture::value_MIDI_CTL_SC3_RELEASE_TIME;
inline constexpr auto MIDI_CTL_SC4_ATTACK_TIME = mwrap_alsa_capture::value_MIDI_CTL_SC4_ATTACK_TIME;
inline constexpr auto MIDI_CTL_SC5_BRIGHTNESS = mwrap_alsa_capture::value_MIDI_CTL_SC5_BRIGHTNESS;
inline constexpr auto MIDI_CTL_SC6 = mwrap_alsa_capture::value_MIDI_CTL_SC6;
inline constexpr auto MIDI_CTL_SC7 = mwrap_alsa_capture::value_MIDI_CTL_SC7;
inline constexpr auto MIDI_CTL_SC8 = mwrap_alsa_capture::value_MIDI_CTL_SC8;
inline constexpr auto MIDI_CTL_SC9 = mwrap_alsa_capture::value_MIDI_CTL_SC9;
inline constexpr auto MIDI_CTL_SOFT_PEDAL = mwrap_alsa_capture::value_MIDI_CTL_SOFT_PEDAL;
inline constexpr auto MIDI_CTL_SOSTENUTO = mwrap_alsa_capture::value_MIDI_CTL_SOSTENUTO;
inline constexpr auto MIDI_CTL_SUSTAIN = mwrap_alsa_capture::value_MIDI_CTL_SUSTAIN;
inline constexpr auto MIDI_CTL_SUSTENUTO = mwrap_alsa_capture::value_MIDI_CTL_SUSTENUTO;
inline constexpr auto MIDI_GM_DRUM_CHANNEL = mwrap_alsa_capture::value_MIDI_GM_DRUM_CHANNEL;
inline constexpr auto SNDRV_RAWMIDI_INFO_STREAM_INACTIVE = mwrap_alsa_capture::value_SNDRV_RAWMIDI_INFO_STREAM_INACTIVE;
inline constexpr auto SND_CHMAP_API_VERSION = mwrap_alsa_capture::value_SND_CHMAP_API_VERSION;
inline constexpr auto SND_CHMAP_DRIVER_SPEC = mwrap_alsa_capture::value_SND_CHMAP_DRIVER_SPEC;
inline constexpr auto SND_CHMAP_PHASE_INVERSE = mwrap_alsa_capture::value_SND_CHMAP_PHASE_INVERSE;
inline constexpr auto SND_CHMAP_POSITION_MASK = mwrap_alsa_capture::value_SND_CHMAP_POSITION_MASK;
inline constexpr auto SND_CTL_ASYNC = mwrap_alsa_capture::value_SND_CTL_ASYNC;
inline constexpr auto SND_CTL_EINTR = mwrap_alsa_capture::value_SND_CTL_EINTR;
inline constexpr auto SND_CTL_EVENT_MASK_ADD = mwrap_alsa_capture::value_SND_CTL_EVENT_MASK_ADD;
inline constexpr auto SND_CTL_EVENT_MASK_INFO = mwrap_alsa_capture::value_SND_CTL_EVENT_MASK_INFO;
inline constexpr auto SND_CTL_EVENT_MASK_REMOVE = mwrap_alsa_capture::value_SND_CTL_EVENT_MASK_REMOVE;
inline constexpr auto SND_CTL_EVENT_MASK_TLV = mwrap_alsa_capture::value_SND_CTL_EVENT_MASK_TLV;
inline constexpr auto SND_CTL_EVENT_MASK_VALUE = mwrap_alsa_capture::value_SND_CTL_EVENT_MASK_VALUE;
inline constexpr auto SND_CTL_NAME_CAPTURE = mwrap_alsa_capture::value_SND_CTL_NAME_CAPTURE;
inline constexpr auto SND_CTL_NAME_IEC958_CON_MASK = mwrap_alsa_capture::value_SND_CTL_NAME_IEC958_CON_MASK;
inline constexpr auto SND_CTL_NAME_IEC958_DEFAULT = mwrap_alsa_capture::value_SND_CTL_NAME_IEC958_DEFAULT;
inline constexpr auto SND_CTL_NAME_IEC958_MASK = mwrap_alsa_capture::value_SND_CTL_NAME_IEC958_MASK;
inline constexpr auto SND_CTL_NAME_IEC958_NONE = mwrap_alsa_capture::value_SND_CTL_NAME_IEC958_NONE;
inline constexpr auto SND_CTL_NAME_IEC958_PCM_STREAM = mwrap_alsa_capture::value_SND_CTL_NAME_IEC958_PCM_STREAM;
inline constexpr auto SND_CTL_NAME_IEC958_PRO_MASK = mwrap_alsa_capture::value_SND_CTL_NAME_IEC958_PRO_MASK;
inline constexpr auto SND_CTL_NAME_IEC958_SWITCH = mwrap_alsa_capture::value_SND_CTL_NAME_IEC958_SWITCH;
inline constexpr auto SND_CTL_NAME_IEC958_VOLUME = mwrap_alsa_capture::value_SND_CTL_NAME_IEC958_VOLUME;
inline constexpr auto SND_CTL_NAME_NONE = mwrap_alsa_capture::value_SND_CTL_NAME_NONE;
inline constexpr auto SND_CTL_NAME_PLAYBACK = mwrap_alsa_capture::value_SND_CTL_NAME_PLAYBACK;
inline constexpr auto SND_CTL_NONBLOCK = mwrap_alsa_capture::value_SND_CTL_NONBLOCK;
inline constexpr auto SND_CTL_POWER_D0 = mwrap_alsa_capture::value_SND_CTL_POWER_D0;
inline constexpr auto SND_CTL_POWER_D1 = mwrap_alsa_capture::value_SND_CTL_POWER_D1;
inline constexpr auto SND_CTL_POWER_D2 = mwrap_alsa_capture::value_SND_CTL_POWER_D2;
inline constexpr auto SND_CTL_POWER_D3 = mwrap_alsa_capture::value_SND_CTL_POWER_D3;
inline constexpr auto SND_CTL_POWER_D3cold = mwrap_alsa_capture::value_SND_CTL_POWER_D3cold;
inline constexpr auto SND_CTL_POWER_D3hot = mwrap_alsa_capture::value_SND_CTL_POWER_D3hot;
inline constexpr auto SND_CTL_POWER_MASK = mwrap_alsa_capture::value_SND_CTL_POWER_MASK;
inline constexpr auto SND_CTL_READONLY = mwrap_alsa_capture::value_SND_CTL_READONLY;
inline constexpr auto SND_CTL_TLVT_CHMAP_FIXED = mwrap_alsa_capture::value_SND_CTL_TLVT_CHMAP_FIXED;
inline constexpr auto SND_CTL_TLVT_CHMAP_PAIRED = mwrap_alsa_capture::value_SND_CTL_TLVT_CHMAP_PAIRED;
inline constexpr auto SND_CTL_TLVT_CHMAP_VAR = mwrap_alsa_capture::value_SND_CTL_TLVT_CHMAP_VAR;
inline constexpr auto SND_CTL_TLVT_CONTAINER = mwrap_alsa_capture::value_SND_CTL_TLVT_CONTAINER;
inline constexpr auto SND_CTL_TLVT_DB_LINEAR = mwrap_alsa_capture::value_SND_CTL_TLVT_DB_LINEAR;
inline constexpr auto SND_CTL_TLVT_DB_MINMAX = mwrap_alsa_capture::value_SND_CTL_TLVT_DB_MINMAX;
inline constexpr auto SND_CTL_TLVT_DB_MINMAX_MUTE = mwrap_alsa_capture::value_SND_CTL_TLVT_DB_MINMAX_MUTE;
inline constexpr auto SND_CTL_TLVT_DB_RANGE = mwrap_alsa_capture::value_SND_CTL_TLVT_DB_RANGE;
inline constexpr auto SND_CTL_TLVT_DB_SCALE = mwrap_alsa_capture::value_SND_CTL_TLVT_DB_SCALE;
inline constexpr auto SND_CTL_TLV_DB_GAIN_MUTE = mwrap_alsa_capture::value_SND_CTL_TLV_DB_GAIN_MUTE;
inline constexpr auto SND_ERROR_BEGIN = mwrap_alsa_capture::value_SND_ERROR_BEGIN;
inline constexpr auto SND_ERROR_INCOMPATIBLE_VERSION = mwrap_alsa_capture::value_SND_ERROR_INCOMPATIBLE_VERSION;
inline constexpr auto SND_HWDEP_OPEN_DUPLEX = mwrap_alsa_capture::value_SND_HWDEP_OPEN_DUPLEX;
inline constexpr auto SND_HWDEP_OPEN_NONBLOCK = mwrap_alsa_capture::value_SND_HWDEP_OPEN_NONBLOCK;
inline constexpr auto SND_HWDEP_OPEN_READ = mwrap_alsa_capture::value_SND_HWDEP_OPEN_READ;
inline constexpr auto SND_HWDEP_OPEN_WRITE = mwrap_alsa_capture::value_SND_HWDEP_OPEN_WRITE;
inline constexpr auto SND_ILOG_ASERVER = mwrap_alsa_capture::value_SND_ILOG_ASERVER;
inline constexpr auto SND_ILOG_CONFIG = mwrap_alsa_capture::value_SND_ILOG_CONFIG;
inline constexpr auto SND_ILOG_CONTROL = mwrap_alsa_capture::value_SND_ILOG_CONTROL;
inline constexpr auto SND_ILOG_CORE = mwrap_alsa_capture::value_SND_ILOG_CORE;
inline constexpr auto SND_ILOG_HWDEP = mwrap_alsa_capture::value_SND_ILOG_HWDEP;
inline constexpr auto SND_ILOG_LAST = mwrap_alsa_capture::value_SND_ILOG_LAST;
inline constexpr auto SND_ILOG_MIXER = mwrap_alsa_capture::value_SND_ILOG_MIXER;
inline constexpr auto SND_ILOG_PCM = mwrap_alsa_capture::value_SND_ILOG_PCM;
inline constexpr auto SND_ILOG_PCM_PARAMS = mwrap_alsa_capture::value_SND_ILOG_PCM_PARAMS;
inline constexpr auto SND_ILOG_RAWMIDI = mwrap_alsa_capture::value_SND_ILOG_RAWMIDI;
inline constexpr auto SND_ILOG_SEQUENCER = mwrap_alsa_capture::value_SND_ILOG_SEQUENCER;
inline constexpr auto SND_ILOG_TIMER = mwrap_alsa_capture::value_SND_ILOG_TIMER;
inline constexpr auto SND_ILOG_TOPOLOGY = mwrap_alsa_capture::value_SND_ILOG_TOPOLOGY;
inline constexpr auto SND_ILOG_UCM = mwrap_alsa_capture::value_SND_ILOG_UCM;
inline constexpr auto SND_LIB_EXTRAVER = mwrap_alsa_capture::value_SND_LIB_EXTRAVER;
inline constexpr auto SND_LIB_MAJOR = mwrap_alsa_capture::value_SND_LIB_MAJOR;
inline constexpr auto SND_LIB_MINOR = mwrap_alsa_capture::value_SND_LIB_MINOR;
inline constexpr auto SND_LIB_SUBMINOR = mwrap_alsa_capture::value_SND_LIB_SUBMINOR;
inline constexpr auto SND_LIB_VERSION = mwrap_alsa_capture::value_SND_LIB_VERSION;
inline constexpr auto SND_LIB_VERSION_STR = mwrap_alsa_capture::value_SND_LIB_VERSION_STR;
inline constexpr auto SND_LOG_DEBUG = mwrap_alsa_capture::value_SND_LOG_DEBUG;
inline constexpr auto SND_LOG_ERROR = mwrap_alsa_capture::value_SND_LOG_ERROR;
inline constexpr auto SND_LOG_INFO = mwrap_alsa_capture::value_SND_LOG_INFO;
inline constexpr auto SND_LOG_LAST = mwrap_alsa_capture::value_SND_LOG_LAST;
inline constexpr auto SND_LOG_TRACE = mwrap_alsa_capture::value_SND_LOG_TRACE;
inline constexpr auto SND_LOG_WARN = mwrap_alsa_capture::value_SND_LOG_WARN;
inline constexpr auto SND_PCM_ABORT = mwrap_alsa_capture::value_SND_PCM_ABORT;
inline constexpr auto SND_PCM_ASYNC = mwrap_alsa_capture::value_SND_PCM_ASYNC;
inline constexpr auto SND_PCM_EINTR = mwrap_alsa_capture::value_SND_PCM_EINTR;
inline constexpr auto SND_PCM_HW_PARAMS_SYNC_SIZE = mwrap_alsa_capture::value_SND_PCM_HW_PARAMS_SYNC_SIZE;
inline constexpr auto SND_PCM_NONBLOCK = mwrap_alsa_capture::value_SND_PCM_NONBLOCK;
inline constexpr auto SND_PCM_NO_AUTO_CHANNELS = mwrap_alsa_capture::value_SND_PCM_NO_AUTO_CHANNELS;
inline constexpr auto SND_PCM_NO_AUTO_FORMAT = mwrap_alsa_capture::value_SND_PCM_NO_AUTO_FORMAT;
inline constexpr auto SND_PCM_NO_AUTO_RESAMPLE = mwrap_alsa_capture::value_SND_PCM_NO_AUTO_RESAMPLE;
inline constexpr auto SND_PCM_NO_SOFTVOL = mwrap_alsa_capture::value_SND_PCM_NO_SOFTVOL;
inline constexpr auto SND_PCM_WAIT_DRAIN = mwrap_alsa_capture::value_SND_PCM_WAIT_DRAIN;
inline constexpr auto SND_PCM_WAIT_INFINITE = mwrap_alsa_capture::value_SND_PCM_WAIT_INFINITE;
inline constexpr auto SND_PCM_WAIT_IO = mwrap_alsa_capture::value_SND_PCM_WAIT_IO;
inline constexpr auto SND_RAWMIDI_APPEND = mwrap_alsa_capture::value_SND_RAWMIDI_APPEND;
inline constexpr auto SND_RAWMIDI_INFO_STREAM_INACTIVE = mwrap_alsa_capture::value_SND_RAWMIDI_INFO_STREAM_INACTIVE;
inline constexpr auto SND_RAWMIDI_INFO_UMP = mwrap_alsa_capture::value_SND_RAWMIDI_INFO_UMP;
inline constexpr auto SND_RAWMIDI_NONBLOCK = mwrap_alsa_capture::value_SND_RAWMIDI_NONBLOCK;
inline constexpr auto SND_RAWMIDI_SYNC = mwrap_alsa_capture::value_SND_RAWMIDI_SYNC;
inline constexpr auto SND_SCTL_NOFREE = mwrap_alsa_capture::value_SND_SCTL_NOFREE;
inline constexpr auto SND_SEQ_ADDRESS_BROADCAST = mwrap_alsa_capture::value_SND_SEQ_ADDRESS_BROADCAST;
inline constexpr auto SND_SEQ_ADDRESS_SUBSCRIBERS = mwrap_alsa_capture::value_SND_SEQ_ADDRESS_SUBSCRIBERS;
inline constexpr auto SND_SEQ_ADDRESS_UNKNOWN = mwrap_alsa_capture::value_SND_SEQ_ADDRESS_UNKNOWN;
inline constexpr auto SND_SEQ_CLIENT_SYSTEM = mwrap_alsa_capture::value_SND_SEQ_CLIENT_SYSTEM;
inline constexpr auto SND_SEQ_EVENT_LENGTH_FIXED = mwrap_alsa_capture::value_SND_SEQ_EVENT_LENGTH_FIXED;
inline constexpr auto SND_SEQ_EVENT_LENGTH_MASK = mwrap_alsa_capture::value_SND_SEQ_EVENT_LENGTH_MASK;
inline constexpr auto SND_SEQ_EVENT_LENGTH_VARIABLE = mwrap_alsa_capture::value_SND_SEQ_EVENT_LENGTH_VARIABLE;
inline constexpr auto SND_SEQ_EVENT_LENGTH_VARUSR = mwrap_alsa_capture::value_SND_SEQ_EVENT_LENGTH_VARUSR;
inline constexpr auto SND_SEQ_EVENT_UMP = mwrap_alsa_capture::value_SND_SEQ_EVENT_UMP;
inline constexpr auto SND_SEQ_NONBLOCK = mwrap_alsa_capture::value_SND_SEQ_NONBLOCK;
inline constexpr auto SND_SEQ_OPEN_DUPLEX = mwrap_alsa_capture::value_SND_SEQ_OPEN_DUPLEX;
inline constexpr auto SND_SEQ_OPEN_INPUT = mwrap_alsa_capture::value_SND_SEQ_OPEN_INPUT;
inline constexpr auto SND_SEQ_OPEN_OUTPUT = mwrap_alsa_capture::value_SND_SEQ_OPEN_OUTPUT;
inline constexpr auto SND_SEQ_PORT_CAP_DUPLEX = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_DUPLEX;
inline constexpr auto SND_SEQ_PORT_CAP_INACTIVE = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_INACTIVE;
inline constexpr auto SND_SEQ_PORT_CAP_NO_EXPORT = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_NO_EXPORT;
inline constexpr auto SND_SEQ_PORT_CAP_READ = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_READ;
inline constexpr auto SND_SEQ_PORT_CAP_SUBS_READ = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_SUBS_READ;
inline constexpr auto SND_SEQ_PORT_CAP_SUBS_WRITE = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_SUBS_WRITE;
inline constexpr auto SND_SEQ_PORT_CAP_SYNC_READ = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_SYNC_READ;
inline constexpr auto SND_SEQ_PORT_CAP_SYNC_WRITE = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_SYNC_WRITE;
inline constexpr auto SND_SEQ_PORT_CAP_UMP_ENDPOINT = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_UMP_ENDPOINT;
inline constexpr auto SND_SEQ_PORT_CAP_WRITE = mwrap_alsa_capture::value_SND_SEQ_PORT_CAP_WRITE;
inline constexpr auto SND_SEQ_PORT_DIR_BIDIRECTION = mwrap_alsa_capture::value_SND_SEQ_PORT_DIR_BIDIRECTION;
inline constexpr auto SND_SEQ_PORT_DIR_INPUT = mwrap_alsa_capture::value_SND_SEQ_PORT_DIR_INPUT;
inline constexpr auto SND_SEQ_PORT_DIR_OUTPUT = mwrap_alsa_capture::value_SND_SEQ_PORT_DIR_OUTPUT;
inline constexpr auto SND_SEQ_PORT_DIR_UNKNOWN = mwrap_alsa_capture::value_SND_SEQ_PORT_DIR_UNKNOWN;
inline constexpr auto SND_SEQ_PORT_SYSTEM_ANNOUNCE = mwrap_alsa_capture::value_SND_SEQ_PORT_SYSTEM_ANNOUNCE;
inline constexpr auto SND_SEQ_PORT_SYSTEM_TIMER = mwrap_alsa_capture::value_SND_SEQ_PORT_SYSTEM_TIMER;
inline constexpr auto SND_SEQ_PORT_TYPE_APPLICATION = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_APPLICATION;
inline constexpr auto SND_SEQ_PORT_TYPE_DIRECT_SAMPLE = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_DIRECT_SAMPLE;
inline constexpr auto SND_SEQ_PORT_TYPE_HARDWARE = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_HARDWARE;
inline constexpr auto SND_SEQ_PORT_TYPE_MIDI_GENERIC = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_MIDI_GENERIC;
inline constexpr auto SND_SEQ_PORT_TYPE_MIDI_GM = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_MIDI_GM;
inline constexpr auto SND_SEQ_PORT_TYPE_MIDI_GM2 = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_MIDI_GM2;
inline constexpr auto SND_SEQ_PORT_TYPE_MIDI_GS = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_MIDI_GS;
inline constexpr auto SND_SEQ_PORT_TYPE_MIDI_MT32 = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_MIDI_MT32;
inline constexpr auto SND_SEQ_PORT_TYPE_MIDI_UMP = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_MIDI_UMP;
inline constexpr auto SND_SEQ_PORT_TYPE_MIDI_XG = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_MIDI_XG;
inline constexpr auto SND_SEQ_PORT_TYPE_PORT = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_PORT;
inline constexpr auto SND_SEQ_PORT_TYPE_SAMPLE = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_SAMPLE;
inline constexpr auto SND_SEQ_PORT_TYPE_SOFTWARE = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_SOFTWARE;
inline constexpr auto SND_SEQ_PORT_TYPE_SPECIFIC = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_SPECIFIC;
inline constexpr auto SND_SEQ_PORT_TYPE_SYNTH = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_SYNTH;
inline constexpr auto SND_SEQ_PORT_TYPE_SYNTHESIZER = mwrap_alsa_capture::value_SND_SEQ_PORT_TYPE_SYNTHESIZER;
inline constexpr auto SND_SEQ_PRIORITY_HIGH = mwrap_alsa_capture::value_SND_SEQ_PRIORITY_HIGH;
inline constexpr auto SND_SEQ_PRIORITY_MASK = mwrap_alsa_capture::value_SND_SEQ_PRIORITY_MASK;
inline constexpr auto SND_SEQ_PRIORITY_NORMAL = mwrap_alsa_capture::value_SND_SEQ_PRIORITY_NORMAL;
inline constexpr auto SND_SEQ_QUEUE_DIRECT = mwrap_alsa_capture::value_SND_SEQ_QUEUE_DIRECT;
inline constexpr auto SND_SEQ_REMOVE_DEST = mwrap_alsa_capture::value_SND_SEQ_REMOVE_DEST;
inline constexpr auto SND_SEQ_REMOVE_DEST_CHANNEL = mwrap_alsa_capture::value_SND_SEQ_REMOVE_DEST_CHANNEL;
inline constexpr auto SND_SEQ_REMOVE_EVENT_TYPE = mwrap_alsa_capture::value_SND_SEQ_REMOVE_EVENT_TYPE;
inline constexpr auto SND_SEQ_REMOVE_IGNORE_OFF = mwrap_alsa_capture::value_SND_SEQ_REMOVE_IGNORE_OFF;
inline constexpr auto SND_SEQ_REMOVE_INPUT = mwrap_alsa_capture::value_SND_SEQ_REMOVE_INPUT;
inline constexpr auto SND_SEQ_REMOVE_OUTPUT = mwrap_alsa_capture::value_SND_SEQ_REMOVE_OUTPUT;
inline constexpr auto SND_SEQ_REMOVE_TAG_MATCH = mwrap_alsa_capture::value_SND_SEQ_REMOVE_TAG_MATCH;
inline constexpr auto SND_SEQ_REMOVE_TIME_AFTER = mwrap_alsa_capture::value_SND_SEQ_REMOVE_TIME_AFTER;
inline constexpr auto SND_SEQ_REMOVE_TIME_BEFORE = mwrap_alsa_capture::value_SND_SEQ_REMOVE_TIME_BEFORE;
inline constexpr auto SND_SEQ_REMOVE_TIME_TICK = mwrap_alsa_capture::value_SND_SEQ_REMOVE_TIME_TICK;
inline constexpr auto SND_SEQ_TIME_MODE_ABS = mwrap_alsa_capture::value_SND_SEQ_TIME_MODE_ABS;
inline constexpr auto SND_SEQ_TIME_MODE_MASK = mwrap_alsa_capture::value_SND_SEQ_TIME_MODE_MASK;
inline constexpr auto SND_SEQ_TIME_MODE_REL = mwrap_alsa_capture::value_SND_SEQ_TIME_MODE_REL;
inline constexpr auto SND_SEQ_TIME_STAMP_MASK = mwrap_alsa_capture::value_SND_SEQ_TIME_STAMP_MASK;
inline constexpr auto SND_SEQ_TIME_STAMP_REAL = mwrap_alsa_capture::value_SND_SEQ_TIME_STAMP_REAL;
inline constexpr auto SND_SEQ_TIME_STAMP_TICK = mwrap_alsa_capture::value_SND_SEQ_TIME_STAMP_TICK;
inline constexpr auto SND_TIMER_GLOBAL_HPET = mwrap_alsa_capture::value_SND_TIMER_GLOBAL_HPET;
inline constexpr auto SND_TIMER_GLOBAL_HRTIMER = mwrap_alsa_capture::value_SND_TIMER_GLOBAL_HRTIMER;
inline constexpr auto SND_TIMER_GLOBAL_RTC = mwrap_alsa_capture::value_SND_TIMER_GLOBAL_RTC;
inline constexpr auto SND_TIMER_GLOBAL_SYSTEM = mwrap_alsa_capture::value_SND_TIMER_GLOBAL_SYSTEM;
inline constexpr auto SND_TIMER_OPEN_NONBLOCK = mwrap_alsa_capture::value_SND_TIMER_OPEN_NONBLOCK;
inline constexpr auto SND_TIMER_OPEN_TREAD = mwrap_alsa_capture::value_SND_TIMER_OPEN_TREAD;
inline constexpr auto SND_TPLG_CREATE_DAPM_NOSORT = mwrap_alsa_capture::value_SND_TPLG_CREATE_DAPM_NOSORT;
inline constexpr auto SND_TPLG_CREATE_VERBOSE = mwrap_alsa_capture::value_SND_TPLG_CREATE_VERBOSE;
inline constexpr auto SND_TPLG_INDEX_ALL = mwrap_alsa_capture::value_SND_TPLG_INDEX_ALL;
inline constexpr auto SND_TPLG_MAX_CHAN = mwrap_alsa_capture::value_SND_TPLG_MAX_CHAN;
inline constexpr auto SND_TPLG_SAVE_GROUPS = mwrap_alsa_capture::value_SND_TPLG_SAVE_GROUPS;
inline constexpr auto SND_TPLG_SAVE_NOCHECK = mwrap_alsa_capture::value_SND_TPLG_SAVE_NOCHECK;
inline constexpr auto SND_TPLG_SAVE_SORT = mwrap_alsa_capture::value_SND_TPLG_SAVE_SORT;
inline constexpr auto SND_UMP_BLOCK_INFO_DEFAULT_MIDI_CI_VERSION = mwrap_alsa_capture::value_SND_UMP_BLOCK_INFO_DEFAULT_MIDI_CI_VERSION;
inline constexpr auto SND_UMP_BLOCK_IS_LOWSPEED = mwrap_alsa_capture::value_SND_UMP_BLOCK_IS_LOWSPEED;
inline constexpr auto SND_UMP_BLOCK_IS_MIDI1 = mwrap_alsa_capture::value_SND_UMP_BLOCK_IS_MIDI1;
inline constexpr auto SND_UMP_EP_INFO_DEFAULT_VERSION = mwrap_alsa_capture::value_SND_UMP_EP_INFO_DEFAULT_VERSION;
inline constexpr auto SND_UMP_EP_INFO_PROTO_JRTS_MASK = mwrap_alsa_capture::value_SND_UMP_EP_INFO_PROTO_JRTS_MASK;
inline constexpr auto SND_UMP_EP_INFO_PROTO_JRTS_RX = mwrap_alsa_capture::value_SND_UMP_EP_INFO_PROTO_JRTS_RX;
inline constexpr auto SND_UMP_EP_INFO_PROTO_JRTS_TX = mwrap_alsa_capture::value_SND_UMP_EP_INFO_PROTO_JRTS_TX;
inline constexpr auto SND_UMP_EP_INFO_PROTO_MIDI1 = mwrap_alsa_capture::value_SND_UMP_EP_INFO_PROTO_MIDI1;
inline constexpr auto SND_UMP_EP_INFO_PROTO_MIDI2 = mwrap_alsa_capture::value_SND_UMP_EP_INFO_PROTO_MIDI2;
inline constexpr auto SND_UMP_EP_INFO_PROTO_MIDI_MASK = mwrap_alsa_capture::value_SND_UMP_EP_INFO_PROTO_MIDI_MASK;
inline constexpr auto SND_UMP_EP_INFO_STATIC_BLOCKS = mwrap_alsa_capture::value_SND_UMP_EP_INFO_STATIC_BLOCKS;
inline constexpr auto SND_UMP_MAX_BLOCKS = mwrap_alsa_capture::value_SND_UMP_MAX_BLOCKS;
inline constexpr auto SND_UMP_MAX_GROUPS = mwrap_alsa_capture::value_SND_UMP_MAX_GROUPS;
inline constexpr auto SND_USE_CASE_DEV_BLUETOOTH = mwrap_alsa_capture::value_SND_USE_CASE_DEV_BLUETOOTH;
inline constexpr auto SND_USE_CASE_DEV_DIRECT = mwrap_alsa_capture::value_SND_USE_CASE_DEV_DIRECT;
inline constexpr auto SND_USE_CASE_DEV_EARPIECE = mwrap_alsa_capture::value_SND_USE_CASE_DEV_EARPIECE;
inline constexpr auto SND_USE_CASE_DEV_HANDSET = mwrap_alsa_capture::value_SND_USE_CASE_DEV_HANDSET;
inline constexpr auto SND_USE_CASE_DEV_HDMI = mwrap_alsa_capture::value_SND_USE_CASE_DEV_HDMI;
inline constexpr auto SND_USE_CASE_DEV_HEADPHONES = mwrap_alsa_capture::value_SND_USE_CASE_DEV_HEADPHONES;
inline constexpr auto SND_USE_CASE_DEV_HEADSET = mwrap_alsa_capture::value_SND_USE_CASE_DEV_HEADSET;
inline constexpr auto SND_USE_CASE_DEV_LINE = mwrap_alsa_capture::value_SND_USE_CASE_DEV_LINE;
inline constexpr auto SND_USE_CASE_DEV_MIC = mwrap_alsa_capture::value_SND_USE_CASE_DEV_MIC;
inline constexpr auto SND_USE_CASE_DEV_NONE = mwrap_alsa_capture::value_SND_USE_CASE_DEV_NONE;
inline constexpr auto SND_USE_CASE_DEV_SPDIF = mwrap_alsa_capture::value_SND_USE_CASE_DEV_SPDIF;
inline constexpr auto SND_USE_CASE_DEV_SPEAKER = mwrap_alsa_capture::value_SND_USE_CASE_DEV_SPEAKER;
inline constexpr auto SND_USE_CASE_DEV_USB = mwrap_alsa_capture::value_SND_USE_CASE_DEV_USB;
inline constexpr auto SND_USE_CASE_MOD_CAPTURE_MUSIC = mwrap_alsa_capture::value_SND_USE_CASE_MOD_CAPTURE_MUSIC;
inline constexpr auto SND_USE_CASE_MOD_CAPTURE_VOICE = mwrap_alsa_capture::value_SND_USE_CASE_MOD_CAPTURE_VOICE;
inline constexpr auto SND_USE_CASE_MOD_ECHO_REF = mwrap_alsa_capture::value_SND_USE_CASE_MOD_ECHO_REF;
inline constexpr auto SND_USE_CASE_MOD_PLAY_MUSIC = mwrap_alsa_capture::value_SND_USE_CASE_MOD_PLAY_MUSIC;
inline constexpr auto SND_USE_CASE_MOD_PLAY_TONE = mwrap_alsa_capture::value_SND_USE_CASE_MOD_PLAY_TONE;
inline constexpr auto SND_USE_CASE_MOD_PLAY_VOICE = mwrap_alsa_capture::value_SND_USE_CASE_MOD_PLAY_VOICE;
inline constexpr auto SND_USE_CASE_TQ_MUSIC = mwrap_alsa_capture::value_SND_USE_CASE_TQ_MUSIC;
inline constexpr auto SND_USE_CASE_TQ_TONES = mwrap_alsa_capture::value_SND_USE_CASE_TQ_TONES;
inline constexpr auto SND_USE_CASE_TQ_VOICE = mwrap_alsa_capture::value_SND_USE_CASE_TQ_VOICE;
inline constexpr auto SND_USE_CASE_VERB_ANALOG_RADIO = mwrap_alsa_capture::value_SND_USE_CASE_VERB_ANALOG_RADIO;
inline constexpr auto SND_USE_CASE_VERB_DIGITAL_RADIO = mwrap_alsa_capture::value_SND_USE_CASE_VERB_DIGITAL_RADIO;
inline constexpr auto SND_USE_CASE_VERB_HIFI = mwrap_alsa_capture::value_SND_USE_CASE_VERB_HIFI;
inline constexpr auto SND_USE_CASE_VERB_HIFI_LOW_POWER = mwrap_alsa_capture::value_SND_USE_CASE_VERB_HIFI_LOW_POWER;
inline constexpr auto SND_USE_CASE_VERB_INACTIVE = mwrap_alsa_capture::value_SND_USE_CASE_VERB_INACTIVE;
inline constexpr auto SND_USE_CASE_VERB_IP_VOICECALL = mwrap_alsa_capture::value_SND_USE_CASE_VERB_IP_VOICECALL;
inline constexpr auto SND_USE_CASE_VERB_VOICE = mwrap_alsa_capture::value_SND_USE_CASE_VERB_VOICE;
inline constexpr auto SND_USE_CASE_VERB_VOICECALL = mwrap_alsa_capture::value_SND_USE_CASE_VERB_VOICECALL;
inline constexpr auto SND_USE_CASE_VERB_VOICE_LOW_POWER = mwrap_alsa_capture::value_SND_USE_CASE_VERB_VOICE_LOW_POWER;

// The sequencer's event macros, as functions.
using mwrap_alsa_capture::snd_seq_type_check;
using mwrap_alsa_capture::snd_seq_ev_is_result_type;
using mwrap_alsa_capture::snd_seq_ev_is_note_type;
using mwrap_alsa_capture::snd_seq_ev_is_control_type;
using mwrap_alsa_capture::snd_seq_ev_is_channel_type;
using mwrap_alsa_capture::snd_seq_ev_is_queue_type;
using mwrap_alsa_capture::snd_seq_ev_is_message_type;
using mwrap_alsa_capture::snd_seq_ev_is_subscribe_type;
using mwrap_alsa_capture::snd_seq_ev_is_sample_type;
using mwrap_alsa_capture::snd_seq_ev_is_user_type;
using mwrap_alsa_capture::snd_seq_ev_is_instr_type;
using mwrap_alsa_capture::snd_seq_ev_is_fixed_type;
using mwrap_alsa_capture::snd_seq_ev_is_variable_type;
using mwrap_alsa_capture::snd_seq_ev_is_varusr_type;
using mwrap_alsa_capture::snd_seq_ev_is_reserved;
using mwrap_alsa_capture::snd_seq_ev_is_prior;
using mwrap_alsa_capture::snd_seq_ev_is_fixed;
using mwrap_alsa_capture::snd_seq_ev_is_variable;
using mwrap_alsa_capture::snd_seq_ev_is_varusr;
using mwrap_alsa_capture::snd_seq_ev_is_tick;
using mwrap_alsa_capture::snd_seq_ev_is_real;
using mwrap_alsa_capture::snd_seq_ev_is_abstime;
using mwrap_alsa_capture::snd_seq_ev_is_reltime;
using mwrap_alsa_capture::snd_seq_ev_is_direct;
using mwrap_alsa_capture::snd_seq_ev_is_ump;
using mwrap_alsa_capture::snd_seq_ev_length_type;
using mwrap_alsa_capture::snd_seq_ev_timestamp_type;
using mwrap_alsa_capture::snd_seq_ev_timemode_type;
using mwrap_alsa_capture::snd_seq_ev_set_tag;
using mwrap_alsa_capture::snd_seq_ev_set_dest;
using mwrap_alsa_capture::snd_seq_ev_set_subs;
using mwrap_alsa_capture::snd_seq_ev_set_broadcast;
using mwrap_alsa_capture::snd_seq_ev_set_source;
using mwrap_alsa_capture::snd_seq_ev_set_direct;
using mwrap_alsa_capture::snd_seq_ev_schedule_tick;
using mwrap_alsa_capture::snd_seq_ev_schedule_real;
using mwrap_alsa_capture::snd_seq_ev_set_priority;
using mwrap_alsa_capture::snd_seq_ev_set_fixed;
using mwrap_alsa_capture::snd_seq_ev_set_variable;
using mwrap_alsa_capture::snd_seq_ev_set_varusr;
using mwrap_alsa_capture::snd_seq_ev_set_sysex;
using mwrap_alsa_capture::snd_seq_ev_set_queue_control;
using mwrap_alsa_capture::snd_seq_ev_set_queue_start;
using mwrap_alsa_capture::snd_seq_ev_set_queue_stop;
using mwrap_alsa_capture::snd_seq_ev_set_queue_continue;
using mwrap_alsa_capture::snd_seq_ev_set_queue_tempo;
using mwrap_alsa_capture::snd_seq_ev_set_queue_pos_real;
using mwrap_alsa_capture::snd_seq_ev_set_queue_pos_tick;
using mwrap_alsa_capture::snd_seq_start_queue;
using mwrap_alsa_capture::snd_seq_stop_queue;
using mwrap_alsa_capture::snd_seq_continue_queue;
using mwrap_alsa_capture::snd_seq_change_queue_tempo;
using mwrap_alsa_capture::snd_seq_ev_set_note;
using mwrap_alsa_capture::snd_seq_ev_set_noteon;
using mwrap_alsa_capture::snd_seq_ev_set_noteoff;
using mwrap_alsa_capture::snd_seq_ev_set_keypress;
using mwrap_alsa_capture::snd_seq_ev_set_controller;
using mwrap_alsa_capture::snd_seq_ev_set_pgmchange;
using mwrap_alsa_capture::snd_seq_ev_set_pitchbend;
using mwrap_alsa_capture::snd_seq_ev_set_chanpress;
constexpr unsigned SND_LIB_VER(unsigned major, unsigned minor, unsigned subminor) {
    return (major << 16) | (minor << 8) | subminor;
}
}  // namespace mcpplibs::mwrap::alsa::macros
