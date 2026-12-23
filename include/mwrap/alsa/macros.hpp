// Macros of alsa-lib that a module cannot give: they allocate in the caller's frame (the _alloca ones), are a
// loop (snd_config_for_each), or take the caller's file and line (snd_error and its kin). Include this header
// where they are used.
// kept: snd_pcm_info_alloca
// kept: snd_pcm_hw_params_alloca
// kept: snd_pcm_sw_params_alloca
// kept: snd_pcm_access_mask_alloca
// kept: snd_pcm_format_mask_alloca
// kept: snd_pcm_subformat_mask_alloca
// kept: snd_pcm_status_alloca
// kept: snd_rawmidi_info_alloca
// kept: snd_rawmidi_params_alloca
// kept: snd_rawmidi_status_alloca
// kept: snd_ump_endpoint_info_alloca
// kept: snd_ump_block_info_alloca
// kept: snd_timer_id_alloca
// kept: snd_timer_ginfo_alloca
// kept: snd_timer_info_alloca
// kept: snd_timer_params_alloca
// kept: snd_timer_status_alloca
// kept: snd_hwdep_info_alloca
// kept: snd_hwdep_dsp_status_alloca
// kept: snd_hwdep_dsp_image_alloca
// kept: snd_ctl_elem_id_alloca
// kept: snd_ctl_card_info_alloca
// kept: snd_ctl_event_alloca
// kept: snd_ctl_elem_list_alloca
// kept: snd_ctl_elem_info_alloca
// kept: snd_ctl_elem_value_alloca
// kept: snd_mixer_class_alloca
// kept: snd_mixer_selem_id_alloca
// kept: snd_seq_system_info_alloca
// kept: snd_seq_client_info_alloca
// kept: snd_seq_client_pool_alloca
// kept: snd_seq_port_info_alloca
// kept: snd_seq_port_subscribe_alloca
// kept: snd_seq_query_subscribe_alloca
// kept: snd_seq_queue_info_alloca
// kept: snd_seq_queue_status_alloca
// kept: snd_seq_queue_tempo_alloca
// kept: snd_seq_queue_timer_alloca
// kept: snd_seq_remove_events_alloca
// kept: snd_config_for_each
// kept: snd_error
// kept: snd_errornum
// kept: snd_warn
// kept: snd_info
// kept: snd_debug
// kept: snd_trace
// kept: snd_check
// kept: snd_checknum
// kept: SNDERR
// kept: SYSERR
// kept: SND_CTL_NAME_IEC958
#pragma once
#include <alsa/asoundlib.h>
