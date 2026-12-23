// mcpplibs.mwrap.libass -- libass 0.17.5 as a C++ module: the library, renderer, track and image interface of
// <ass/ass.h> and <ass/ass_types.h> (ass_*, ASS_*). Every exported name is the upstream global, unchanged; the
// macros are in mcpplibs.mwrap.libass.macros, re-exported here.
module;
#include <ass/ass.h>
#include <ass/ass_types.h>

export module mcpplibs.mwrap.libass;

export import mcpplibs.mwrap.libass.macros;

// types
export using ::ASS_DefaultFontProvider;
export using ::ASS_Event;
export using ::ASS_Feature;
export using ::ASS_Hinting;
export using ::ASS_Image;
export using ::ASS_Library;
export using ::ASS_OverrideBits;
export using ::ASS_ParserPriv;
export using ::ASS_RenderPriv;
export using ::ASS_Renderer;
export using ::ASS_ShapingLevel;
export using ::ASS_Style;
export using ::ASS_Track;
export using ::ASS_YCbCrMatrix;
export using ::ass_event;
export using ::ass_image;
export using ::ass_style;
export using ::ass_track;

// enumerators
export using ::ASS_FEATURE_BIDI_BRACKETS;
export using ::ASS_FEATURE_INCOMPATIBLE_EXTENSIONS;
export using ::ASS_FEATURE_WHOLE_TEXT_LAYOUT;
export using ::ASS_FEATURE_WRAP_UNICODE;
export using ::ASS_FONTPROVIDER_AUTODETECT;
export using ::ASS_FONTPROVIDER_CORETEXT;
export using ::ASS_FONTPROVIDER_DIRECTWRITE;
export using ::ASS_FONTPROVIDER_FONTCONFIG;
export using ::ASS_FONTPROVIDER_NONE;
export using ::ASS_HINTING_LIGHT;
export using ::ASS_HINTING_NATIVE;
export using ::ASS_HINTING_NONE;
export using ::ASS_HINTING_NORMAL;
export using ::ASS_OVERRIDE_BIT_ALIGNMENT;
export using ::ASS_OVERRIDE_BIT_ATTRIBUTES;
export using ::ASS_OVERRIDE_BIT_BLUR;
export using ::ASS_OVERRIDE_BIT_BORDER;
export using ::ASS_OVERRIDE_BIT_COLORS;
export using ::ASS_OVERRIDE_BIT_FONT_NAME;
export using ::ASS_OVERRIDE_BIT_FONT_SIZE;
export using ::ASS_OVERRIDE_BIT_FONT_SIZE_FIELDS;
export using ::ASS_OVERRIDE_BIT_JUSTIFY;
export using ::ASS_OVERRIDE_BIT_MARGINS;
export using ::ASS_OVERRIDE_BIT_SELECTIVE_FONT_SCALE;
export using ::ASS_OVERRIDE_BIT_STYLE;
export using ::ASS_OVERRIDE_DEFAULT;
export using ::ASS_OVERRIDE_FULL_STYLE;
export using ::ASS_SHAPING_COMPLEX;
export using ::ASS_SHAPING_SIMPLE;
export using ::YCBCR_BT601_PC;
export using ::YCBCR_BT601_TV;
export using ::YCBCR_BT709_PC;
export using ::YCBCR_BT709_TV;
export using ::YCBCR_DEFAULT;
export using ::YCBCR_FCC_PC;
export using ::YCBCR_FCC_TV;
export using ::YCBCR_NONE;
export using ::YCBCR_SMPTE240M_PC;
export using ::YCBCR_SMPTE240M_TV;
export using ::YCBCR_UNKNOWN;

// functions
export using ::ass_add_font;
export using ::ass_alloc_event;
export using ::ass_alloc_style;
export using ::ass_clear_fonts;
export using ::ass_configure_prune;
export using ::ass_flush_events;
export using ::ass_fonts_update;
export using ::ass_free;
export using ::ass_free_event;
export using ::ass_free_style;
export using ::ass_free_track;
export using ::ass_get_available_font_providers;
export using ::ass_library_done;
export using ::ass_library_init;
export using ::ass_library_version;
export using ::ass_malloc;
export using ::ass_new_track;
export using ::ass_process_chunk;
export using ::ass_process_codec_private;
export using ::ass_process_data;
export using ::ass_process_force_style;
export using ::ass_prune_events;
export using ::ass_read_file;
export using ::ass_read_memory;
export using ::ass_read_styles;
export using ::ass_render_frame;
export using ::ass_renderer_done;
export using ::ass_renderer_init;
export using ::ass_set_aspect_ratio;
export using ::ass_set_cache_limits;
export using ::ass_set_check_readorder;
export using ::ass_set_extract_fonts;
export using ::ass_set_font_scale;
export using ::ass_set_fonts;
export using ::ass_set_fonts_dir;
export using ::ass_set_frame_size;
export using ::ass_set_hinting;
export using ::ass_set_line_position;
export using ::ass_set_line_spacing;
export using ::ass_set_margins;
export using ::ass_set_message_cb;
export using ::ass_set_pixel_aspect;
export using ::ass_set_selective_style_override;
export using ::ass_set_selective_style_override_enabled;
export using ::ass_set_shaper;
export using ::ass_set_storage_size;
export using ::ass_set_style_overrides;
export using ::ass_set_use_margins;
export using ::ass_step_sub;
export using ::ass_track_set_feature;
