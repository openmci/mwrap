// mcpplibs.mwrap.lvgl.macros -- the macros of LVGL's headers under their original names in
// mcpplibs::mwrap::lvgl::macros (a named module cannot export a macro): constants, symbols, the
// function-like macros as functions and the easing curves.
module;
#include <cstddef>
#include <cstdint>
#include <lvgl/lvgl.h>

namespace mwrap_lvgl_capture {
inline constexpr auto value_LVGL_VERSION_INFO = (LVGL_VERSION_INFO);
inline constexpr auto value_LVGL_VERSION_MAJOR = (LVGL_VERSION_MAJOR);
inline constexpr auto value_LVGL_VERSION_MINOR = (LVGL_VERSION_MINOR);
inline constexpr auto value_LVGL_VERSION_PATCH = (LVGL_VERSION_PATCH);
inline constexpr auto value_LV_ANIM_OFF = (LV_ANIM_OFF);
inline constexpr auto value_LV_ANIM_ON = (LV_ANIM_ON);
inline constexpr auto value_LV_ANIM_PAUSE_FOREVER = (LV_ANIM_PAUSE_FOREVER);
inline constexpr auto value_LV_ANIM_PLAYTIME_INFINITE = (LV_ANIM_PLAYTIME_INFINITE);
inline constexpr auto value_LV_ANIM_REPEAT_INFINITE = (LV_ANIM_REPEAT_INFINITE);
inline constexpr auto value_LV_ANIM_TIMELINE_PROGRESS_MAX = (LV_ANIM_TIMELINE_PROGRESS_MAX);
inline constexpr auto value_LV_APRIL_STR = (LV_APRIL_STR);
inline constexpr auto value_LV_ARCLABEL_DEFAULT_TEXT = (LV_ARCLABEL_DEFAULT_TEXT);
inline constexpr auto value_LV_ARCLABEL_DOT_NUM = (LV_ARCLABEL_DOT_NUM);
inline constexpr auto value_LV_ATTRIBUTE_CUSTOM_INCLUDE = (LV_ATTRIBUTE_CUSTOM_INCLUDE);
inline constexpr auto value_LV_ATTRIBUTE_FAST_MEM_USE_IRAM = (LV_ATTRIBUTE_FAST_MEM_USE_IRAM);
inline constexpr auto value_LV_ATTRIBUTE_USE_CUSTOM_INCLUDE = (LV_ATTRIBUTE_USE_CUSTOM_INCLUDE);
inline constexpr auto value_LV_AUGUST_STR = (LV_AUGUST_STR);
inline constexpr auto value_LV_BEZIER_VAL_MAX = (LV_BEZIER_VAL_MAX);
inline constexpr auto value_LV_BEZIER_VAL_SHIFT = (LV_BEZIER_VAL_SHIFT);
inline constexpr auto value_LV_BIDI_BASE_DIR_DEF = (LV_BIDI_BASE_DIR_DEF);
inline constexpr auto value_LV_BIDI_LRO = (LV_BIDI_LRO);
inline constexpr auto value_LV_BIDI_RLO = (LV_BIDI_RLO);
inline constexpr auto value_LV_BIG_ENDIAN_SYSTEM = (LV_BIG_ENDIAN_SYSTEM);
inline constexpr auto value_LV_BIN_DECODER_RAM_LOAD = (LV_BIN_DECODER_RAM_LOAD);
inline constexpr auto value_LV_BUILD_DEMOS = (LV_BUILD_DEMOS);
inline constexpr auto value_LV_BUILD_EXAMPLES = (LV_BUILD_EXAMPLES);
inline constexpr auto value_LV_BUTTONMATRIX_BUTTON_NONE = (LV_BUTTONMATRIX_BUTTON_NONE);
inline constexpr auto value_LV_CACHE_DEF_SIZE = (LV_CACHE_DEF_SIZE);
inline constexpr auto value_LV_CALENDAR_DISABLE_DEFAULT_DAY_NAMES = (LV_CALENDAR_DISABLE_DEFAULT_DAY_NAMES);
inline constexpr auto value_LV_CALENDAR_DISABLE_DEFAULT_MONTH_NAMES = (LV_CALENDAR_DISABLE_DEFAULT_MONTH_NAMES);
inline constexpr auto value_LV_CALENDAR_WEEK_STARTS_MONDAY = (LV_CALENDAR_WEEK_STARTS_MONDAY);
inline constexpr auto value_LV_CHART_POINT_NONE = (LV_CHART_POINT_NONE);
inline constexpr auto value_LV_COLOR_DEPTH = (LV_COLOR_DEPTH);
inline constexpr auto value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888 = (LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888);
inline constexpr auto value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888_PREMULTIPLIED = (LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888_PREMULTIPLIED);
inline constexpr auto value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_I1 = (LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_I1);
inline constexpr auto value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_L8 = (LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_L8);
inline constexpr auto value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565 = (LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565);
inline constexpr auto value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565_SWAPPED = (LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565_SWAPPED);
inline constexpr auto value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB888 = (LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB888);
inline constexpr auto value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_XRGB8888 = (LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_XRGB8888);
inline constexpr auto value_LV_COLOR_FORMAT_DEFAULT = (LV_COLOR_FORMAT_DEFAULT);
inline constexpr auto value_LV_COLOR_MIX_ROUND_OFS = (LV_COLOR_MIX_ROUND_OFS);
inline constexpr auto value_LV_COLOR_NATIVE_WITH_ALPHA_SIZE = (LV_COLOR_NATIVE_WITH_ALPHA_SIZE);
inline constexpr auto value_LV_COORD_MAX = (LV_COORD_MAX);
inline constexpr auto value_LV_COORD_MIN = (LV_COORD_MIN);
inline constexpr auto value_LV_COORD_TYPE_MASK = (LV_COORD_TYPE_MASK);
inline constexpr auto value_LV_COORD_TYPE_PX = (LV_COORD_TYPE_PX);
inline constexpr auto value_LV_COORD_TYPE_PX_NEG = (LV_COORD_TYPE_PX_NEG);
inline constexpr auto value_LV_COORD_TYPE_SHIFT = (LV_COORD_TYPE_SHIFT);
inline constexpr auto value_LV_COORD_TYPE_SPEC = (LV_COORD_TYPE_SPEC);
inline constexpr auto value_LV_DECEMBER_STR = (LV_DECEMBER_STR);
inline constexpr auto value_LV_DEF_REFR_PERIOD = (LV_DEF_REFR_PERIOD);
inline constexpr auto value_LV_DEMO_BENCHMARK_ALIGNED_FONTS = (LV_DEMO_BENCHMARK_ALIGNED_FONTS);
inline constexpr auto value_LV_DEMO_EBIKE_PORTRAIT = (LV_DEMO_EBIKE_PORTRAIT);
inline constexpr auto value_LV_DEMO_MUSIC_AUTO_PLAY = (LV_DEMO_MUSIC_AUTO_PLAY);
inline constexpr auto value_LV_DEMO_MUSIC_LANDSCAPE = (LV_DEMO_MUSIC_LANDSCAPE);
inline constexpr auto value_LV_DEMO_MUSIC_LARGE = (LV_DEMO_MUSIC_LARGE);
inline constexpr auto value_LV_DEMO_MUSIC_ROUND = (LV_DEMO_MUSIC_ROUND);
inline constexpr auto value_LV_DEMO_MUSIC_SQUARE = (LV_DEMO_MUSIC_SQUARE);
inline constexpr auto value_LV_DISABLE_ASSERT_HANDLER_INCLUDE_WARNING = (LV_DISABLE_ASSERT_HANDLER_INCLUDE_WARNING);
inline constexpr auto value_LV_DPI_DEF = (LV_DPI_DEF);
inline constexpr auto value_LV_DRAW_BUF_ALIGN = (LV_DRAW_BUF_ALIGN);
inline constexpr auto value_LV_DRAW_BUF_STRIDE_ALIGN = (LV_DRAW_BUF_STRIDE_ALIGN);
inline constexpr auto value_LV_DRAW_DISABLE_TILED_RENDERING = (LV_DRAW_DISABLE_TILED_RENDERING);
inline constexpr auto value_LV_DRAW_DMA2D_HAL_INCLUDE = (LV_DRAW_DMA2D_HAL_INCLUDE);
inline constexpr auto value_LV_DRAW_EVE_EVE_GENERATION = (LV_DRAW_EVE_EVE_GENERATION);
inline constexpr auto value_LV_DRAW_EVE_WRITE_BUFFER_SIZE = (LV_DRAW_EVE_WRITE_BUFFER_SIZE);
inline constexpr auto value_LV_DRAW_HAS_3D_SUPPORT = (LV_DRAW_HAS_3D_SUPPORT);
inline constexpr auto value_LV_DRAW_HAS_VECTOR_SUPPORT = (LV_DRAW_HAS_VECTOR_SUPPORT);
inline constexpr auto value_LV_DRAW_LABEL_NO_TXT_SEL = (LV_DRAW_LABEL_NO_TXT_SEL);
inline constexpr auto value_LV_DRAW_LAYER_MAX_MEMORY = (LV_DRAW_LAYER_MAX_MEMORY);
inline constexpr auto value_LV_DRAW_LINE_POINT_NONE = (LV_DRAW_LINE_POINT_NONE);
inline constexpr auto value_LV_DRAW_OPENGLES_TEXTURE_CACHE_COUNT = (LV_DRAW_OPENGLES_TEXTURE_CACHE_COUNT);
inline constexpr auto value_LV_DRAW_SW_ASM_CUSTOM = (LV_DRAW_SW_ASM_CUSTOM);
inline constexpr auto value_LV_DRAW_SW_ASM_CUSTOM_INCLUDE = (LV_DRAW_SW_ASM_CUSTOM_INCLUDE);
inline constexpr auto value_LV_DRAW_SW_ASM_HELIUM = (LV_DRAW_SW_ASM_HELIUM);
inline constexpr auto value_LV_DRAW_SW_ASM_NEON = (LV_DRAW_SW_ASM_NEON);
inline constexpr auto value_LV_DRAW_SW_ASM_NONE = (LV_DRAW_SW_ASM_NONE);
inline constexpr auto value_LV_DRAW_SW_ASM_RISCV_V = (LV_DRAW_SW_ASM_RISCV_V);
inline constexpr auto value_LV_DRAW_SW_ASM_SVE2 = (LV_DRAW_SW_ASM_SVE2);
inline constexpr auto value_LV_DRAW_SW_ASM_USE_CUSTOM_INCLUDE = (LV_DRAW_SW_ASM_USE_CUSTOM_INCLUDE);
inline constexpr auto value_LV_DRAW_SW_CIRCLE_CACHE_SIZE = (LV_DRAW_SW_CIRCLE_CACHE_SIZE);
inline constexpr auto value_LV_DRAW_SW_COMPLEX = (LV_DRAW_SW_COMPLEX);
inline constexpr auto value_LV_DRAW_SW_DRAW_UNIT_CNT = (LV_DRAW_SW_DRAW_UNIT_CNT);
inline constexpr auto value_LV_DRAW_SW_I1_LUM_THRESHOLD = (LV_DRAW_SW_I1_LUM_THRESHOLD);
inline constexpr auto value_LV_DRAW_SW_SHADOW_CACHE_SIZE = (LV_DRAW_SW_SHADOW_CACHE_SIZE);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_A8 = (LV_DRAW_SW_SUPPORT_A8);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_AL88 = (LV_DRAW_SW_SUPPORT_AL88);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_ARGB8888 = (LV_DRAW_SW_SUPPORT_ARGB8888);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_ARGB8888_PREMULTIPLIED = (LV_DRAW_SW_SUPPORT_ARGB8888_PREMULTIPLIED);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_I1 = (LV_DRAW_SW_SUPPORT_I1);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_L8 = (LV_DRAW_SW_SUPPORT_L8);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_RGB565 = (LV_DRAW_SW_SUPPORT_RGB565);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_RGB565A8 = (LV_DRAW_SW_SUPPORT_RGB565A8);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_RGB565_SWAPPED = (LV_DRAW_SW_SUPPORT_RGB565_SWAPPED);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_RGB888 = (LV_DRAW_SW_SUPPORT_RGB888);
inline constexpr auto value_LV_DRAW_SW_SUPPORT_XRGB8888 = (LV_DRAW_SW_SUPPORT_XRGB8888);
inline constexpr auto value_LV_DRAW_THREAD_PRIO = (LV_DRAW_THREAD_PRIO);
inline constexpr auto value_LV_DRAW_THREAD_STACK_SIZE = (LV_DRAW_THREAD_STACK_SIZE);
inline constexpr auto value_LV_DRAW_TRANSFORM_USE_MATRIX = (LV_DRAW_TRANSFORM_USE_MATRIX);
inline constexpr auto value_LV_DRAW_UNIT_IDLE = (LV_DRAW_UNIT_IDLE);
inline constexpr auto value_LV_DRAW_UNIT_NONE = (LV_DRAW_UNIT_NONE);
inline constexpr auto value_LV_DROPDOWN_POS_LAST = (LV_DROPDOWN_POS_LAST);
inline constexpr auto value_LV_ENABLE_GLOBAL_CUSTOM = (LV_ENABLE_GLOBAL_CUSTOM);
inline constexpr auto value_LV_FEBRUARY_STR = (LV_FEBRUARY_STR);
inline constexpr auto value_LV_FFMPEG_DUMP_FORMAT = (LV_FFMPEG_DUMP_FORMAT);
inline constexpr auto value_LV_FFMPEG_PLAYER_USE_LV_FS = (LV_FFMPEG_PLAYER_USE_LV_FS);
inline constexpr auto value_LV_FILE_EXPLORER_PATH_MAX_LEN = (LV_FILE_EXPLORER_PATH_MAX_LEN);
inline constexpr auto value_LV_FILE_EXPLORER_QUICK_ACCESS = (LV_FILE_EXPLORER_QUICK_ACCESS);
inline constexpr auto value_LV_FLEX_COLUMN = (LV_FLEX_COLUMN);
inline constexpr auto value_LV_FLEX_REVERSE = (LV_FLEX_REVERSE);
inline constexpr auto value_LV_FLEX_WRAP = (LV_FLEX_WRAP);
inline constexpr auto value_LV_FONT_CUSTOM_INCLUDE = (LV_FONT_CUSTOM_INCLUDE);
inline constexpr auto value_LV_FONT_DEFAULT = (LV_FONT_DEFAULT);
inline constexpr auto value_LV_FONT_DEJAVU_16_PERSIAN_HEBREW = (LV_FONT_DEJAVU_16_PERSIAN_HEBREW);
inline constexpr auto value_LV_FONT_FMT_TXT_LARGE = (LV_FONT_FMT_TXT_LARGE);
inline constexpr auto value_LV_FONT_MANAGER_NAME_MAX_LEN = (LV_FONT_MANAGER_NAME_MAX_LEN);
inline constexpr auto value_LV_FONT_MONTSERRAT_10 = (LV_FONT_MONTSERRAT_10);
inline constexpr auto value_LV_FONT_MONTSERRAT_12 = (LV_FONT_MONTSERRAT_12);
inline constexpr auto value_LV_FONT_MONTSERRAT_14 = (LV_FONT_MONTSERRAT_14);
inline constexpr auto value_LV_FONT_MONTSERRAT_16 = (LV_FONT_MONTSERRAT_16);
inline constexpr auto value_LV_FONT_MONTSERRAT_18 = (LV_FONT_MONTSERRAT_18);
inline constexpr auto value_LV_FONT_MONTSERRAT_20 = (LV_FONT_MONTSERRAT_20);
inline constexpr auto value_LV_FONT_MONTSERRAT_22 = (LV_FONT_MONTSERRAT_22);
inline constexpr auto value_LV_FONT_MONTSERRAT_24 = (LV_FONT_MONTSERRAT_24);
inline constexpr auto value_LV_FONT_MONTSERRAT_26 = (LV_FONT_MONTSERRAT_26);
inline constexpr auto value_LV_FONT_MONTSERRAT_28 = (LV_FONT_MONTSERRAT_28);
inline constexpr auto value_LV_FONT_MONTSERRAT_28_COMPRESSED = (LV_FONT_MONTSERRAT_28_COMPRESSED);
inline constexpr auto value_LV_FONT_MONTSERRAT_30 = (LV_FONT_MONTSERRAT_30);
inline constexpr auto value_LV_FONT_MONTSERRAT_32 = (LV_FONT_MONTSERRAT_32);
inline constexpr auto value_LV_FONT_MONTSERRAT_34 = (LV_FONT_MONTSERRAT_34);
inline constexpr auto value_LV_FONT_MONTSERRAT_36 = (LV_FONT_MONTSERRAT_36);
inline constexpr auto value_LV_FONT_MONTSERRAT_38 = (LV_FONT_MONTSERRAT_38);
inline constexpr auto value_LV_FONT_MONTSERRAT_40 = (LV_FONT_MONTSERRAT_40);
inline constexpr auto value_LV_FONT_MONTSERRAT_42 = (LV_FONT_MONTSERRAT_42);
inline constexpr auto value_LV_FONT_MONTSERRAT_44 = (LV_FONT_MONTSERRAT_44);
inline constexpr auto value_LV_FONT_MONTSERRAT_46 = (LV_FONT_MONTSERRAT_46);
inline constexpr auto value_LV_FONT_MONTSERRAT_48 = (LV_FONT_MONTSERRAT_48);
inline constexpr auto value_LV_FONT_MONTSERRAT_8 = (LV_FONT_MONTSERRAT_8);
inline constexpr auto value_LV_FONT_SOURCE_HAN_SANS_SC_14_CJK = (LV_FONT_SOURCE_HAN_SANS_SC_14_CJK);
inline constexpr auto value_LV_FONT_SOURCE_HAN_SANS_SC_16_CJK = (LV_FONT_SOURCE_HAN_SANS_SC_16_CJK);
inline constexpr auto value_LV_FONT_UNSCII_16 = (LV_FONT_UNSCII_16);
inline constexpr auto value_LV_FONT_UNSCII_8 = (LV_FONT_UNSCII_8);
inline constexpr auto value_LV_FONT_USE_CUSTOM_INCLUDE = (LV_FONT_USE_CUSTOM_INCLUDE);
inline constexpr auto value_LV_FREETYPE_CACHE_FT_GLYPH_CNT = (LV_FREETYPE_CACHE_FT_GLYPH_CNT);
inline constexpr auto value_LV_FREETYPE_CACHE_FT_GLYPH_L1 = (LV_FREETYPE_CACHE_FT_GLYPH_L1);
inline constexpr auto value_LV_FREETYPE_USE_LVGL_PORT = (LV_FREETYPE_USE_LVGL_PORT);
inline constexpr auto value_LV_FRIDAY_STR = (LV_FRIDAY_STR);
inline constexpr auto value_LV_FS_ARDUINO_ESP_LITTLEFS_LETTER = (LV_FS_ARDUINO_ESP_LITTLEFS_LETTER);
inline constexpr auto value_LV_FS_ARDUINO_ESP_LITTLEFS_PATH = (LV_FS_ARDUINO_ESP_LITTLEFS_PATH);
inline constexpr auto value_LV_FS_ARDUINO_SD_LETTER = (LV_FS_ARDUINO_SD_LETTER);
inline constexpr auto value_LV_FS_ARDUINO_SD_PATH = (LV_FS_ARDUINO_SD_PATH);
inline constexpr auto value_LV_FS_CACHE_FROM_BUFFER = (LV_FS_CACHE_FROM_BUFFER);
inline constexpr auto value_LV_FS_FATFS_CACHE_SIZE = (LV_FS_FATFS_CACHE_SIZE);
inline constexpr auto value_LV_FS_FATFS_LETTER = (LV_FS_FATFS_LETTER);
inline constexpr auto value_LV_FS_FATFS_PATH = (LV_FS_FATFS_PATH);
inline constexpr auto value_LV_FS_FROGFS_LETTER = (LV_FS_FROGFS_LETTER);
inline constexpr auto value_LV_FS_LITTLEFS_LETTER = (LV_FS_LITTLEFS_LETTER);
inline constexpr auto value_LV_FS_LITTLEFS_PATH = (LV_FS_LITTLEFS_PATH);
inline constexpr auto value_LV_FS_MAX_FN_LENGTH = (LV_FS_MAX_FN_LENGTH);
inline constexpr auto value_LV_FS_MAX_PATH_LEN = (LV_FS_MAX_PATH_LEN);
inline constexpr auto value_LV_FS_MAX_PATH_LENGTH = (LV_FS_MAX_PATH_LENGTH);
inline constexpr auto value_LV_FS_MEMFS_LETTER = (LV_FS_MEMFS_LETTER);
inline constexpr auto value_LV_FS_POSIX_CACHE_SIZE = (LV_FS_POSIX_CACHE_SIZE);
inline constexpr auto value_LV_FS_POSIX_LETTER = (LV_FS_POSIX_LETTER);
inline constexpr auto value_LV_FS_POSIX_PATH = (LV_FS_POSIX_PATH);
inline constexpr auto value_LV_FS_STDIO_CACHE_SIZE = (LV_FS_STDIO_CACHE_SIZE);
inline constexpr auto value_LV_FS_STDIO_LETTER = (LV_FS_STDIO_LETTER);
inline constexpr auto value_LV_FS_STDIO_PATH = (LV_FS_STDIO_PATH);
inline constexpr auto value_LV_FS_UEFI_LETTER = (LV_FS_UEFI_LETTER);
inline constexpr auto value_LV_FS_WIN32_CACHE_SIZE = (LV_FS_WIN32_CACHE_SIZE);
inline constexpr auto value_LV_FS_WIN32_LETTER = (LV_FS_WIN32_LETTER);
inline constexpr auto value_LV_FS_WIN32_PATH = (LV_FS_WIN32_PATH);
inline constexpr auto value_LV_G2D_HASH_TABLE_SIZE = (LV_G2D_HASH_TABLE_SIZE);
inline constexpr auto value_LV_GIF_CACHE_DECODE_DATA = (LV_GIF_CACHE_DECODE_DATA);
inline constexpr auto value_LV_GIF_MAX_HEIGHT = (LV_GIF_MAX_HEIGHT);
inline constexpr auto value_LV_GIF_MAX_WIDTH = (LV_GIF_MAX_WIDTH);
inline constexpr auto value_LV_GLOBAL_CUSTOM_INCLUDE = (LV_GLOBAL_CUSTOM_INCLUDE);
inline constexpr auto value_LV_GLOBAL_USE_CUSTOM_INCLUDE = (LV_GLOBAL_USE_CUSTOM_INCLUDE);
inline constexpr auto value_LV_GRADIENT_MAX_STOPS = (LV_GRADIENT_MAX_STOPS);
inline constexpr auto value_LV_GRAD_BOTTOM = (LV_GRAD_BOTTOM);
inline constexpr auto value_LV_GRAD_CENTER = (LV_GRAD_CENTER);
inline constexpr auto value_LV_GRAD_LEFT = (LV_GRAD_LEFT);
inline constexpr auto value_LV_GRAD_RIGHT = (LV_GRAD_RIGHT);
inline constexpr auto value_LV_GRAD_TOP = (LV_GRAD_TOP);
inline constexpr auto value_LV_GRID_CONTENT = (LV_GRID_CONTENT);
inline constexpr auto value_LV_GRID_TEMPLATE_LAST = (LV_GRID_TEMPLATE_LAST);
inline constexpr auto value_LV_IMAGE_FLAGS_USER_MASK = (LV_IMAGE_FLAGS_USER_MASK);
inline constexpr auto value_LV_IMAGE_HEADER_CACHE_DEF_CNT = (LV_IMAGE_HEADER_CACHE_DEF_CNT);
inline constexpr auto value_LV_IMAGE_HEADER_DEADBEEF = (LV_IMAGE_HEADER_DEADBEEF);
inline constexpr auto value_LV_IMAGE_HEADER_LEGACY = (LV_IMAGE_HEADER_LEGACY);
inline constexpr auto value_LV_IMAGE_HEADER_MAGIC = (LV_IMAGE_HEADER_MAGIC);
inline constexpr auto value_LV_IME_PINYIN_CAND_TEXT_NUM = (LV_IME_PINYIN_CAND_TEXT_NUM);
inline constexpr auto value_LV_IME_PINYIN_K9_CAND_TEXT_NUM = (LV_IME_PINYIN_K9_CAND_TEXT_NUM);
inline constexpr auto value_LV_IME_PINYIN_USE_DEFAULT_DICT = (LV_IME_PINYIN_USE_DEFAULT_DICT);
inline constexpr auto value_LV_IME_PINYIN_USE_K9_MODE = (LV_IME_PINYIN_USE_K9_MODE);
inline constexpr auto value_LV_INDEV_DEF_DOUBLE_CLICK_TIME = (LV_INDEV_DEF_DOUBLE_CLICK_TIME);
inline constexpr auto value_LV_INDEV_DEF_GESTURE_LIMIT = (LV_INDEV_DEF_GESTURE_LIMIT);
inline constexpr auto value_LV_INDEV_DEF_GESTURE_MIN_VELOCITY = (LV_INDEV_DEF_GESTURE_MIN_VELOCITY);
inline constexpr auto value_LV_INDEV_DEF_GESTURE_PINCH_DOWN_THRESHOLD = (LV_INDEV_DEF_GESTURE_PINCH_DOWN_THRESHOLD);
inline constexpr auto value_LV_INDEV_DEF_GESTURE_PINCH_MAX_INITIAL_SCALE = (LV_INDEV_DEF_GESTURE_PINCH_MAX_INITIAL_SCALE);
inline constexpr auto value_LV_INDEV_DEF_GESTURE_PINCH_UP_THRESHOLD = (LV_INDEV_DEF_GESTURE_PINCH_UP_THRESHOLD);
inline constexpr auto value_LV_INDEV_DEF_GESTURE_ROTATION_THRESHOLD = (LV_INDEV_DEF_GESTURE_ROTATION_THRESHOLD);
inline constexpr auto value_LV_INDEV_DEF_LONG_PRESS_REP_TIME = (LV_INDEV_DEF_LONG_PRESS_REP_TIME);
inline constexpr auto value_LV_INDEV_DEF_LONG_PRESS_TIME = (LV_INDEV_DEF_LONG_PRESS_TIME);
inline constexpr auto value_LV_INDEV_DEF_ROTARY_SENSITIVITY = (LV_INDEV_DEF_ROTARY_SENSITIVITY);
inline constexpr auto value_LV_INDEV_DEF_SCROLL_ELASTIC_FACTOR = (LV_INDEV_DEF_SCROLL_ELASTIC_FACTOR);
inline constexpr auto value_LV_INDEV_DEF_SCROLL_LIMIT = (LV_INDEV_DEF_SCROLL_LIMIT);
inline constexpr auto value_LV_INDEV_DEF_SCROLL_THROW = (LV_INDEV_DEF_SCROLL_THROW);
inline constexpr auto value_LV_INTTYPES_INCLUDE = (LV_INTTYPES_INCLUDE);
inline constexpr auto value_LV_JANUARY_STR = (LV_JANUARY_STR);
inline constexpr auto value_LV_JULY_STR = (LV_JULY_STR);
inline constexpr auto value_LV_JUNE_STR = (LV_JUNE_STR);
inline constexpr auto value_LV_KEYBOARD_CTRL_BUTTON_FLAGS = (LV_KEYBOARD_CTRL_BUTTON_FLAGS);
inline constexpr auto value_LV_LABEL_DEFAULT_TEXT = (LV_LABEL_DEFAULT_TEXT);
inline constexpr auto value_LV_LABEL_DOT_NUM = (LV_LABEL_DOT_NUM);
inline constexpr auto value_LV_LABEL_LONG_TXT_HINT = (LV_LABEL_LONG_TXT_HINT);
inline constexpr auto value_LV_LABEL_POS_LAST = (LV_LABEL_POS_LAST);
inline constexpr auto value_LV_LABEL_TEXT_SELECTION = (LV_LABEL_TEXT_SELECTION);
inline constexpr auto value_LV_LABEL_TEXT_SELECTION_OFF = (LV_LABEL_TEXT_SELECTION_OFF);
inline constexpr auto value_LV_LABEL_WAIT_CHAR_COUNT = (LV_LABEL_WAIT_CHAR_COUNT);
inline constexpr auto value_LV_LED_BRIGHT_MAX = (LV_LED_BRIGHT_MAX);
inline constexpr auto value_LV_LED_BRIGHT_MIN = (LV_LED_BRIGHT_MIN);
inline constexpr auto value_LV_LGFX_USER_INCLUDE = (LV_LGFX_USER_INCLUDE);
inline constexpr auto value_LV_LIBINPUT_BSD = (LV_LIBINPUT_BSD);
inline constexpr auto value_LV_LIBINPUT_XKB = (LV_LIBINPUT_XKB);
inline constexpr auto value_LV_LIBINPUT_XKB_DISABLE_KEY_MAP = (LV_LIBINPUT_XKB_DISABLE_KEY_MAP);
inline constexpr auto value_LV_LIBINPUT_XKB_LAYOUT = (LV_LIBINPUT_XKB_LAYOUT);
inline constexpr auto value_LV_LIBINPUT_XKB_MODEL = (LV_LIBINPUT_XKB_MODEL);
inline constexpr auto value_LV_LIBINPUT_XKB_OPTIONS = (LV_LIBINPUT_XKB_OPTIONS);
inline constexpr auto value_LV_LIBINPUT_XKB_OPTIONS_USE_DEFAULT = (LV_LIBINPUT_XKB_OPTIONS_USE_DEFAULT);
inline constexpr auto value_LV_LIBINPUT_XKB_RULES = (LV_LIBINPUT_XKB_RULES);
inline constexpr auto value_LV_LIBINPUT_XKB_VARIANT = (LV_LIBINPUT_XKB_VARIANT);
inline constexpr auto value_LV_LIMITS_INCLUDE = (LV_LIMITS_INCLUDE);
inline constexpr auto value_LV_LINUX_DRM_AUTO_BACKEND = (LV_LINUX_DRM_AUTO_BACKEND);
inline constexpr auto value_LV_LINUX_DRM_BACKEND = (LV_LINUX_DRM_BACKEND);
inline constexpr auto value_LV_LINUX_DRM_BACKEND_EGL = (LV_LINUX_DRM_BACKEND_EGL);
inline constexpr auto value_LV_LINUX_DRM_BACKEND_FBDEV = (LV_LINUX_DRM_BACKEND_FBDEV);
inline constexpr auto value_LV_LINUX_DRM_BACKEND_GBM = (LV_LINUX_DRM_BACKEND_GBM);
inline constexpr auto value_LV_LINUX_DRM_USE_EGL = (LV_LINUX_DRM_USE_EGL);
inline constexpr auto value_LV_LINUX_FBDEV_BSD = (LV_LINUX_FBDEV_BSD);
inline constexpr auto value_LV_LINUX_FBDEV_BUFFER_COUNT = (LV_LINUX_FBDEV_BUFFER_COUNT);
inline constexpr auto value_LV_LINUX_FBDEV_BUFFER_SIZE = (LV_LINUX_FBDEV_BUFFER_SIZE);
inline constexpr auto value_LV_LINUX_FBDEV_MMAP = (LV_LINUX_FBDEV_MMAP);
inline constexpr auto value_LV_LINUX_FBDEV_RENDER_MODE = (LV_LINUX_FBDEV_RENDER_MODE);
inline constexpr auto value_LV_LINUX_FBDEV_VSYNC = (LV_LINUX_FBDEV_VSYNC);
inline constexpr auto value_LV_LIST_DEPRECATED_MSG = (LV_LIST_DEPRECATED_MSG);
inline constexpr auto value_LV_MARCH_STR = (LV_MARCH_STR);
inline constexpr auto value_LV_MAY_STR = (LV_MAY_STR);
inline constexpr auto value_LV_MEM_ADR = (LV_MEM_ADR);
inline constexpr auto value_LV_MEM_SIZE = (LV_MEM_SIZE);
inline constexpr auto value_LV_MENU_DEPRECATED_MSG = (LV_MENU_DEPRECATED_MSG);
inline constexpr auto value_LV_MONDAY_STR = (LV_MONDAY_STR);
inline constexpr auto value_LV_NANOVG_BACKEND = (LV_NANOVG_BACKEND);
inline constexpr auto value_LV_NANOVG_BACKEND_GL2 = (LV_NANOVG_BACKEND_GL2);
inline constexpr auto value_LV_NANOVG_BACKEND_GL3 = (LV_NANOVG_BACKEND_GL3);
inline constexpr auto value_LV_NANOVG_BACKEND_GLES2 = (LV_NANOVG_BACKEND_GLES2);
inline constexpr auto value_LV_NANOVG_BACKEND_GLES3 = (LV_NANOVG_BACKEND_GLES3);
inline constexpr auto value_LV_NANOVG_IMAGE_CACHE_CNT = (LV_NANOVG_IMAGE_CACHE_CNT);
inline constexpr auto value_LV_NANOVG_LETTER_CACHE_CNT = (LV_NANOVG_LETTER_CACHE_CNT);
inline constexpr auto value_LV_NEMA_CACHE_HAL_INCLUDE = (LV_NEMA_CACHE_HAL_INCLUDE);
inline constexpr auto value_LV_NEMA_CUSTOM_INCLUDE = (LV_NEMA_CUSTOM_INCLUDE);
inline constexpr auto value_LV_NEMA_GFX_MAX_RESX = (LV_NEMA_GFX_MAX_RESX);
inline constexpr auto value_LV_NEMA_GFX_MAX_RESY = (LV_NEMA_GFX_MAX_RESY);
inline constexpr auto value_LV_NEMA_HAL_CUSTOM = (LV_NEMA_HAL_CUSTOM);
inline constexpr auto value_LV_NEMA_HAL_STM32 = (LV_NEMA_HAL_STM32);
inline constexpr auto value_LV_NEMA_LIB_M33_NEMAPVG = (LV_NEMA_LIB_M33_NEMAPVG);
inline constexpr auto value_LV_NEMA_LIB_M33_REVC = (LV_NEMA_LIB_M33_REVC);
inline constexpr auto value_LV_NEMA_LIB_M55 = (LV_NEMA_LIB_M55);
inline constexpr auto value_LV_NEMA_LIB_M7 = (LV_NEMA_LIB_M7);
inline constexpr auto value_LV_NEMA_LIB_NONE = (LV_NEMA_LIB_NONE);
inline constexpr auto value_LV_NEMA_STM32_HAL_INCLUDE = (LV_NEMA_STM32_HAL_INCLUDE);
inline constexpr auto value_LV_NEMA_USE_CACHE = (LV_NEMA_USE_CACHE);
inline constexpr auto value_LV_NEMA_USE_CUSTOM_INCLUDE = (LV_NEMA_USE_CUSTOM_INCLUDE);
inline constexpr auto value_LV_NOVEMBER_STR = (LV_NOVEMBER_STR);
inline constexpr auto value_LV_NO_TIMER_READY = (LV_NO_TIMER_READY);
inline constexpr auto value_LV_NUTTX_DEFAULT_DRAW_BUF_USE_INDEPENDENT_IMAGE_HEAP = (LV_NUTTX_DEFAULT_DRAW_BUF_USE_INDEPENDENT_IMAGE_HEAP);
inline constexpr auto value_LV_NUTTX_LCD_BUFFER_COUNT = (LV_NUTTX_LCD_BUFFER_COUNT);
inline constexpr auto value_LV_NUTTX_LCD_BUFFER_SIZE = (LV_NUTTX_LCD_BUFFER_SIZE);
inline constexpr auto value_LV_NUTTX_TOUCHSCREEN_CURSOR_SIZE = (LV_NUTTX_TOUCHSCREEN_CURSOR_SIZE);
inline constexpr auto value_LV_NUTTX_TRACE_FILE_PATH = (LV_NUTTX_TRACE_FILE_PATH);
inline constexpr auto value_LV_OBJ_ID_AUTO_ASSIGN = (LV_OBJ_ID_AUTO_ASSIGN);
inline constexpr auto value_LV_OBJ_STYLE_CACHE = (LV_OBJ_STYLE_CACHE);
inline constexpr auto value_LV_OCTOBER_STR = (LV_OCTOBER_STR);
inline constexpr auto value_LV_OPA_MAX = (LV_OPA_MAX);
inline constexpr auto value_LV_OPA_MIN = (LV_OPA_MIN);
inline constexpr auto value_LV_OS_CMSIS_RTOS2 = (LV_OS_CMSIS_RTOS2);
inline constexpr auto value_LV_OS_CUSTOM = (LV_OS_CUSTOM);
inline constexpr auto value_LV_OS_CUSTOM_INCLUDE = (LV_OS_CUSTOM_INCLUDE);
inline constexpr auto value_LV_OS_FREERTOS = (LV_OS_FREERTOS);
inline constexpr auto value_LV_OS_IDLE_PERCENT_CUSTOM = (LV_OS_IDLE_PERCENT_CUSTOM);
inline constexpr auto value_LV_OS_MQX = (LV_OS_MQX);
inline constexpr auto value_LV_OS_NONE = (LV_OS_NONE);
inline constexpr auto value_LV_OS_PTHREAD = (LV_OS_PTHREAD);
inline constexpr auto value_LV_OS_RTTHREAD = (LV_OS_RTTHREAD);
inline constexpr auto value_LV_OS_SDL2 = (LV_OS_SDL2);
inline constexpr auto value_LV_OS_USE_CMSIS_RTOS2 = (LV_OS_USE_CMSIS_RTOS2);
inline constexpr auto value_LV_OS_USE_CUSTOM_INCLUDE = (LV_OS_USE_CUSTOM_INCLUDE);
inline constexpr auto value_LV_OS_USE_FREERTOS = (LV_OS_USE_FREERTOS);
inline constexpr auto value_LV_OS_USE_MQX = (LV_OS_USE_MQX);
inline constexpr auto value_LV_OS_USE_PTHREAD = (LV_OS_USE_PTHREAD);
inline constexpr auto value_LV_OS_USE_RTTHREAD = (LV_OS_USE_RTTHREAD);
inline constexpr auto value_LV_OS_USE_SDL2 = (LV_OS_USE_SDL2);
inline constexpr auto value_LV_OS_USE_WINDOWS = (LV_OS_USE_WINDOWS);
inline constexpr auto value_LV_OS_WINDOWS = (LV_OS_WINDOWS);
inline constexpr auto value_LV_PART_TEXTAREA_PLACEHOLDER = (LV_PART_TEXTAREA_PLACEHOLDER);
inline constexpr auto value_LV_PCT_POS_MAX = (LV_PCT_POS_MAX);
inline constexpr auto value_LV_PCT_STORED_MAX = (LV_PCT_STORED_MAX);
inline constexpr auto value_LV_PPA_BURST_LENGTH = (LV_PPA_BURST_LENGTH);
inline constexpr auto value_LV_PRIX32 = (LV_PRIX32);
inline constexpr auto value_LV_PRIX64 = (LV_PRIX64);
inline constexpr auto value_LV_PRId32 = (LV_PRId32);
inline constexpr auto value_LV_PRId64 = (LV_PRId64);
inline constexpr auto value_LV_PRIu32 = (LV_PRIu32);
inline constexpr auto value_LV_PRIu64 = (LV_PRIu64);
inline constexpr auto value_LV_PRIuPTR = (LV_PRIuPTR);
inline constexpr auto value_LV_PRIx32 = (LV_PRIx32);
inline constexpr auto value_LV_PRIx64 = (LV_PRIx64);
inline constexpr auto value_LV_QNX_BUF_COUNT = (LV_QNX_BUF_COUNT);
inline constexpr auto value_LV_RADIUS_CIRCLE = (LV_RADIUS_CIRCLE);
inline constexpr auto value_LV_SATURDAY_STR = (LV_SATURDAY_STR);
inline constexpr auto value_LV_SCALE_LABEL_ENABLED_DEFAULT = (LV_SCALE_LABEL_ENABLED_DEFAULT);
inline constexpr auto value_LV_SCALE_LABEL_ROTATE_KEEP_UPRIGHT = (LV_SCALE_LABEL_ROTATE_KEEP_UPRIGHT);
inline constexpr auto value_LV_SCALE_LABEL_ROTATE_MATCH_TICKS = (LV_SCALE_LABEL_ROTATE_MATCH_TICKS);
inline constexpr auto value_LV_SCALE_MAJOR_TICK_EVERY_DEFAULT = (LV_SCALE_MAJOR_TICK_EVERY_DEFAULT);
inline constexpr auto value_LV_SCALE_NONE = (LV_SCALE_NONE);
inline constexpr auto value_LV_SCALE_ROTATION_ANGLE_MASK = (LV_SCALE_ROTATION_ANGLE_MASK);
inline constexpr auto value_LV_SCALE_TOTAL_TICK_COUNT_DEFAULT = (LV_SCALE_TOTAL_TICK_COUNT_DEFAULT);
inline constexpr auto value_LV_SDL_ACCELERATED = (LV_SDL_ACCELERATED);
inline constexpr auto value_LV_SDL_AUTO_BACKEND = (LV_SDL_AUTO_BACKEND);
inline constexpr auto value_LV_SDL_BACKEND = (LV_SDL_BACKEND);
inline constexpr auto value_LV_SDL_BACKEND_EGL = (LV_SDL_BACKEND_EGL);
inline constexpr auto value_LV_SDL_BACKEND_SW = (LV_SDL_BACKEND_SW);
inline constexpr auto value_LV_SDL_BACKEND_TEXTURE = (LV_SDL_BACKEND_TEXTURE);
inline constexpr auto value_LV_SDL_BUF_COUNT = (LV_SDL_BUF_COUNT);
inline constexpr auto value_LV_SDL_DIRECT_EXIT = (LV_SDL_DIRECT_EXIT);
inline constexpr auto value_LV_SDL_FULLSCREEN = (LV_SDL_FULLSCREEN);
inline constexpr auto value_LV_SDL_INCLUDE_PATH = (LV_SDL_INCLUDE_PATH);
inline constexpr auto value_LV_SDL_MOUSEWHEEL_MODE = (LV_SDL_MOUSEWHEEL_MODE);
inline constexpr auto value_LV_SDL_MOUSEWHEEL_MODE_CROWN = (LV_SDL_MOUSEWHEEL_MODE_CROWN);
inline constexpr auto value_LV_SDL_MOUSEWHEEL_MODE_ENCODER = (LV_SDL_MOUSEWHEEL_MODE_ENCODER);
inline constexpr auto value_LV_SDL_RENDER_MODE = (LV_SDL_RENDER_MODE);
inline constexpr auto value_LV_SDL_USE_EGL = (LV_SDL_USE_EGL);
inline constexpr auto value_LV_SEPTEMBER_STR = (LV_SEPTEMBER_STR);
inline constexpr auto value_LV_SIZE_CONTENT = (LV_SIZE_CONTENT);
inline constexpr auto value_LV_SPAN_SNIPPET_STACK_SIZE = (LV_SPAN_SNIPPET_STACK_SIZE);
inline constexpr auto value_LV_SPINBOX_MAX_DIGIT_COUNT = (LV_SPINBOX_MAX_DIGIT_COUNT);
inline constexpr auto value_LV_STDARG_INCLUDE = (LV_STDARG_INCLUDE);
inline constexpr auto value_LV_STDBOOL_INCLUDE = (LV_STDBOOL_INCLUDE);
inline constexpr auto value_LV_STDDEF_INCLUDE = (LV_STDDEF_INCLUDE);
inline constexpr auto value_LV_STDINT_INCLUDE = (LV_STDINT_INCLUDE);
inline constexpr auto value_LV_STDLIB_BUILTIN = (LV_STDLIB_BUILTIN);
inline constexpr auto value_LV_STDLIB_CLIB = (LV_STDLIB_CLIB);
inline constexpr auto value_LV_STDLIB_CUSTOM = (LV_STDLIB_CUSTOM);
inline constexpr auto value_LV_STDLIB_MICROPYTHON = (LV_STDLIB_MICROPYTHON);
inline constexpr auto value_LV_STDLIB_RTTHREAD = (LV_STDLIB_RTTHREAD);
inline constexpr auto value_LV_STRIDE_AUTO = (LV_STRIDE_AUTO);
inline constexpr auto value_LV_STYLE_PROP_FLAG_ALL = (LV_STYLE_PROP_FLAG_ALL);
inline constexpr auto value_LV_STYLE_PROP_FLAG_EXT_DRAW_UPDATE = (LV_STYLE_PROP_FLAG_EXT_DRAW_UPDATE);
inline constexpr auto value_LV_STYLE_PROP_FLAG_INHERITABLE = (LV_STYLE_PROP_FLAG_INHERITABLE);
inline constexpr auto value_LV_STYLE_PROP_FLAG_LAYER_UPDATE = (LV_STYLE_PROP_FLAG_LAYER_UPDATE);
inline constexpr auto value_LV_STYLE_PROP_FLAG_LAYOUT_UPDATE = (LV_STYLE_PROP_FLAG_LAYOUT_UPDATE);
inline constexpr auto value_LV_STYLE_PROP_FLAG_NONE = (LV_STYLE_PROP_FLAG_NONE);
inline constexpr auto value_LV_STYLE_PROP_FLAG_PARENT_LAYOUT_UPDATE = (LV_STYLE_PROP_FLAG_PARENT_LAYOUT_UPDATE);
inline constexpr auto value_LV_STYLE_PROP_FLAG_TRANSFORM = (LV_STYLE_PROP_FLAG_TRANSFORM);
inline constexpr auto value_LV_STYLE_SENTINEL_VALUE = (LV_STYLE_SENTINEL_VALUE);
inline constexpr auto value_LV_ST_LTDC_USE_DMA2D_FLUSH = (LV_ST_LTDC_USE_DMA2D_FLUSH);
inline constexpr auto value_LV_SUNDAY_STR = (LV_SUNDAY_STR);
inline constexpr auto value_LV_SWITCH_KNOB_EXT_AREA_CORRECTION = (LV_SWITCH_KNOB_EXT_AREA_CORRECTION);
inline constexpr auto value_LV_SYMBOL_AUDIO = (LV_SYMBOL_AUDIO);
inline constexpr auto value_LV_SYMBOL_BACKSPACE = (LV_SYMBOL_BACKSPACE);
inline constexpr auto value_LV_SYMBOL_BARS = (LV_SYMBOL_BARS);
inline constexpr auto value_LV_SYMBOL_BATTERY_1 = (LV_SYMBOL_BATTERY_1);
inline constexpr auto value_LV_SYMBOL_BATTERY_2 = (LV_SYMBOL_BATTERY_2);
inline constexpr auto value_LV_SYMBOL_BATTERY_3 = (LV_SYMBOL_BATTERY_3);
inline constexpr auto value_LV_SYMBOL_BATTERY_EMPTY = (LV_SYMBOL_BATTERY_EMPTY);
inline constexpr auto value_LV_SYMBOL_BATTERY_FULL = (LV_SYMBOL_BATTERY_FULL);
inline constexpr auto value_LV_SYMBOL_BELL = (LV_SYMBOL_BELL);
inline constexpr auto value_LV_SYMBOL_BLUETOOTH = (LV_SYMBOL_BLUETOOTH);
inline constexpr auto value_LV_SYMBOL_BULLET = (LV_SYMBOL_BULLET);
inline constexpr auto value_LV_SYMBOL_CALL = (LV_SYMBOL_CALL);
inline constexpr auto value_LV_SYMBOL_CHARGE = (LV_SYMBOL_CHARGE);
inline constexpr auto value_LV_SYMBOL_CLOSE = (LV_SYMBOL_CLOSE);
inline constexpr auto value_LV_SYMBOL_COPY = (LV_SYMBOL_COPY);
inline constexpr auto value_LV_SYMBOL_CUT = (LV_SYMBOL_CUT);
inline constexpr auto value_LV_SYMBOL_DIRECTORY = (LV_SYMBOL_DIRECTORY);
inline constexpr auto value_LV_SYMBOL_DOWN = (LV_SYMBOL_DOWN);
inline constexpr auto value_LV_SYMBOL_DOWNLOAD = (LV_SYMBOL_DOWNLOAD);
inline constexpr auto value_LV_SYMBOL_DRIVE = (LV_SYMBOL_DRIVE);
inline constexpr auto value_LV_SYMBOL_DUMMY = (LV_SYMBOL_DUMMY);
inline constexpr auto value_LV_SYMBOL_EDIT = (LV_SYMBOL_EDIT);
inline constexpr auto value_LV_SYMBOL_EJECT = (LV_SYMBOL_EJECT);
inline constexpr auto value_LV_SYMBOL_ENVELOPE = (LV_SYMBOL_ENVELOPE);
inline constexpr auto value_LV_SYMBOL_EYE_CLOSE = (LV_SYMBOL_EYE_CLOSE);
inline constexpr auto value_LV_SYMBOL_EYE_OPEN = (LV_SYMBOL_EYE_OPEN);
inline constexpr auto value_LV_SYMBOL_FILE = (LV_SYMBOL_FILE);
inline constexpr auto value_LV_SYMBOL_GPS = (LV_SYMBOL_GPS);
inline constexpr auto value_LV_SYMBOL_HOME = (LV_SYMBOL_HOME);
inline constexpr auto value_LV_SYMBOL_IMAGE = (LV_SYMBOL_IMAGE);
inline constexpr auto value_LV_SYMBOL_KEYBOARD = (LV_SYMBOL_KEYBOARD);
inline constexpr auto value_LV_SYMBOL_LEFT = (LV_SYMBOL_LEFT);
inline constexpr auto value_LV_SYMBOL_LIST = (LV_SYMBOL_LIST);
inline constexpr auto value_LV_SYMBOL_LOOP = (LV_SYMBOL_LOOP);
inline constexpr auto value_LV_SYMBOL_MINUS = (LV_SYMBOL_MINUS);
inline constexpr auto value_LV_SYMBOL_MUTE = (LV_SYMBOL_MUTE);
inline constexpr auto value_LV_SYMBOL_NEW_LINE = (LV_SYMBOL_NEW_LINE);
inline constexpr auto value_LV_SYMBOL_NEXT = (LV_SYMBOL_NEXT);
inline constexpr auto value_LV_SYMBOL_OK = (LV_SYMBOL_OK);
inline constexpr auto value_LV_SYMBOL_PASTE = (LV_SYMBOL_PASTE);
inline constexpr auto value_LV_SYMBOL_PAUSE = (LV_SYMBOL_PAUSE);
inline constexpr auto value_LV_SYMBOL_PLAY = (LV_SYMBOL_PLAY);
inline constexpr auto value_LV_SYMBOL_PLUS = (LV_SYMBOL_PLUS);
inline constexpr auto value_LV_SYMBOL_POWER = (LV_SYMBOL_POWER);
inline constexpr auto value_LV_SYMBOL_PREV = (LV_SYMBOL_PREV);
inline constexpr auto value_LV_SYMBOL_REFRESH = (LV_SYMBOL_REFRESH);
inline constexpr auto value_LV_SYMBOL_RIGHT = (LV_SYMBOL_RIGHT);
inline constexpr auto value_LV_SYMBOL_SAVE = (LV_SYMBOL_SAVE);
inline constexpr auto value_LV_SYMBOL_SD_CARD = (LV_SYMBOL_SD_CARD);
inline constexpr auto value_LV_SYMBOL_SETTINGS = (LV_SYMBOL_SETTINGS);
inline constexpr auto value_LV_SYMBOL_SHUFFLE = (LV_SYMBOL_SHUFFLE);
inline constexpr auto value_LV_SYMBOL_STOP = (LV_SYMBOL_STOP);
inline constexpr auto value_LV_SYMBOL_TINT = (LV_SYMBOL_TINT);
inline constexpr auto value_LV_SYMBOL_TRASH = (LV_SYMBOL_TRASH);
inline constexpr auto value_LV_SYMBOL_UP = (LV_SYMBOL_UP);
inline constexpr auto value_LV_SYMBOL_UPLOAD = (LV_SYMBOL_UPLOAD);
inline constexpr auto value_LV_SYMBOL_USB = (LV_SYMBOL_USB);
inline constexpr auto value_LV_SYMBOL_VIDEO = (LV_SYMBOL_VIDEO);
inline constexpr auto value_LV_SYMBOL_VOLUME_MAX = (LV_SYMBOL_VOLUME_MAX);
inline constexpr auto value_LV_SYMBOL_VOLUME_MID = (LV_SYMBOL_VOLUME_MID);
inline constexpr auto value_LV_SYMBOL_WARNING = (LV_SYMBOL_WARNING);
inline constexpr auto value_LV_SYMBOL_WIFI = (LV_SYMBOL_WIFI);
inline constexpr auto value_LV_SYSMON_CUSTOM_INCLUDE = (LV_SYSMON_CUSTOM_INCLUDE);
inline constexpr auto value_LV_SYSMON_PROC_IDLE_AVAILABLE = (LV_SYSMON_PROC_IDLE_AVAILABLE);
inline constexpr auto value_LV_SYSMON_USE_CUSTOM_INCLUDE = (LV_SYSMON_USE_CUSTOM_INCLUDE);
inline constexpr auto value_LV_TABLE_CELL_NONE = (LV_TABLE_CELL_NONE);
inline constexpr auto value_LV_TEST_SCREENSHOT_CREATE_REFERENCE_IMAGE = (LV_TEST_SCREENSHOT_CREATE_REFERENCE_IMAGE);
inline constexpr auto value_LV_TEXTAREA_CURSOR_LAST = (LV_TEXTAREA_CURSOR_LAST);
inline constexpr auto value_LV_TEXTAREA_DEF_PWD_SHOW_TIME = (LV_TEXTAREA_DEF_PWD_SHOW_TIME);
inline constexpr auto value_LV_THEME_DEFAULT_DARK = (LV_THEME_DEFAULT_DARK);
inline constexpr auto value_LV_THEME_DEFAULT_GROW = (LV_THEME_DEFAULT_GROW);
inline constexpr auto value_LV_THEME_DEFAULT_TRANSITION_TIME = (LV_THEME_DEFAULT_TRANSITION_TIME);
inline constexpr auto value_LV_THURSDAY_STR = (LV_THURSDAY_STR);
inline constexpr auto value_LV_TINY_TTF_CACHE_GLYPH_CNT = (LV_TINY_TTF_CACHE_GLYPH_CNT);
inline constexpr auto value_LV_TINY_TTF_CACHE_KERNING_CNT = (LV_TINY_TTF_CACHE_KERNING_CNT);
inline constexpr auto value_LV_TINY_TTF_FILE_SUPPORT = (LV_TINY_TTF_FILE_SUPPORT);
inline constexpr auto value_LV_TRIGO_SHIFT = (LV_TRIGO_SHIFT);
inline constexpr auto value_LV_TRIGO_SIN_MAX = (LV_TRIGO_SIN_MAX);
inline constexpr auto value_LV_TUESDAY_STR = (LV_TUESDAY_STR);
inline constexpr auto value_LV_TXT_BREAK_CHARS = (LV_TXT_BREAK_CHARS);
inline constexpr auto value_LV_TXT_COLOR_CMD = (LV_TXT_COLOR_CMD);
inline constexpr auto value_LV_TXT_LINE_BREAK_LONG_LEN = (LV_TXT_LINE_BREAK_LONG_LEN);
inline constexpr auto value_LV_TXT_LINE_BREAK_LONG_POST_MIN_LEN = (LV_TXT_LINE_BREAK_LONG_POST_MIN_LEN);
inline constexpr auto value_LV_TXT_LINE_BREAK_LONG_PRE_MIN_LEN = (LV_TXT_LINE_BREAK_LONG_PRE_MIN_LEN);
inline constexpr auto value_LV_UEFI_USE_MEMORY_SERVICES = (LV_UEFI_USE_MEMORY_SERVICES);
inline constexpr auto value_LV_USE_3DTEXTURE = (LV_USE_3DTEXTURE);
inline constexpr auto value_LV_USE_ANIMIMAGE = (LV_USE_ANIMIMAGE);
inline constexpr auto value_LV_USE_ANIMIMG = (LV_USE_ANIMIMG);
inline constexpr auto value_LV_USE_ARABIC_PERSIAN_CHARS = (LV_USE_ARABIC_PERSIAN_CHARS);
inline constexpr auto value_LV_USE_ARC = (LV_USE_ARC);
inline constexpr auto value_LV_USE_ARCLABEL = (LV_USE_ARCLABEL);
inline constexpr auto value_LV_USE_ASSERT = (LV_USE_ASSERT);
inline constexpr auto value_LV_USE_ASSERT_MALLOC = (LV_USE_ASSERT_MALLOC);
inline constexpr auto value_LV_USE_ASSERT_MEM_INTEGRITY = (LV_USE_ASSERT_MEM_INTEGRITY);
inline constexpr auto value_LV_USE_ASSERT_NULL = (LV_USE_ASSERT_NULL);
inline constexpr auto value_LV_USE_ASSERT_OBJ = (LV_USE_ASSERT_OBJ);
inline constexpr auto value_LV_USE_ASSERT_STYLE = (LV_USE_ASSERT_STYLE);
inline constexpr auto value_LV_USE_BAR = (LV_USE_BAR);
inline constexpr auto value_LV_USE_BARCODE = (LV_USE_BARCODE);
inline constexpr auto value_LV_USE_BIDI = (LV_USE_BIDI);
inline constexpr auto value_LV_USE_BMP = (LV_USE_BMP);
inline constexpr auto value_LV_USE_BUTTON = (LV_USE_BUTTON);
inline constexpr auto value_LV_USE_BUTTONMATRIX = (LV_USE_BUTTONMATRIX);
inline constexpr auto value_LV_USE_CALENDAR = (LV_USE_CALENDAR);
inline constexpr auto value_LV_USE_CALENDAR_CHINESE = (LV_USE_CALENDAR_CHINESE);
inline constexpr auto value_LV_USE_CALENDAR_HEADER_ARROW = (LV_USE_CALENDAR_HEADER_ARROW);
inline constexpr auto value_LV_USE_CALENDAR_HEADER_DROPDOWN = (LV_USE_CALENDAR_HEADER_DROPDOWN);
inline constexpr auto value_LV_USE_CANVAS = (LV_USE_CANVAS);
inline constexpr auto value_LV_USE_CHART = (LV_USE_CHART);
inline constexpr auto value_LV_USE_CHECKBOX = (LV_USE_CHECKBOX);
inline constexpr auto value_LV_USE_CHECK_ARG = (LV_USE_CHECK_ARG);
inline constexpr auto value_LV_USE_CHECK_OBJ_CLASSTYPE = (LV_USE_CHECK_OBJ_CLASSTYPE);
inline constexpr auto value_LV_USE_CHECK_OBJ_PARENT_LINK = (LV_USE_CHECK_OBJ_PARENT_LINK);
inline constexpr auto value_LV_USE_CHECK_OBJ_VALIDITY = (LV_USE_CHECK_OBJ_VALIDITY);
inline constexpr auto value_LV_USE_COLOR_FILTER = (LV_USE_COLOR_FILTER);
inline constexpr auto value_LV_USE_CUSTOM_FONT_DEFAULT = (LV_USE_CUSTOM_FONT_DEFAULT);
inline constexpr auto value_LV_USE_DEMO_BENCHMARK = (LV_USE_DEMO_BENCHMARK);
inline constexpr auto value_LV_USE_DEMO_EBIKE = (LV_USE_DEMO_EBIKE);
inline constexpr auto value_LV_USE_DEMO_FLEX_LAYOUT = (LV_USE_DEMO_FLEX_LAYOUT);
inline constexpr auto value_LV_USE_DEMO_GLTF = (LV_USE_DEMO_GLTF);
inline constexpr auto value_LV_USE_DEMO_HIGH_RES = (LV_USE_DEMO_HIGH_RES);
inline constexpr auto value_LV_USE_DEMO_KEYPAD_AND_ENCODER = (LV_USE_DEMO_KEYPAD_AND_ENCODER);
inline constexpr auto value_LV_USE_DEMO_MULTILANG = (LV_USE_DEMO_MULTILANG);
inline constexpr auto value_LV_USE_DEMO_MUSIC = (LV_USE_DEMO_MUSIC);
inline constexpr auto value_LV_USE_DEMO_RENDER = (LV_USE_DEMO_RENDER);
inline constexpr auto value_LV_USE_DEMO_SMARTWATCH = (LV_USE_DEMO_SMARTWATCH);
inline constexpr auto value_LV_USE_DEMO_STRESS = (LV_USE_DEMO_STRESS);
inline constexpr auto value_LV_USE_DEMO_VECTOR_GRAPHIC = (LV_USE_DEMO_VECTOR_GRAPHIC);
inline constexpr auto value_LV_USE_DEMO_WIDGETS = (LV_USE_DEMO_WIDGETS);
inline constexpr auto value_LV_USE_DRAW_ARM2D_SYNC = (LV_USE_DRAW_ARM2D_SYNC);
inline constexpr auto value_LV_USE_DRAW_DAVE2D = (LV_USE_DRAW_DAVE2D);
inline constexpr auto value_LV_USE_DRAW_DMA2D = (LV_USE_DRAW_DMA2D);
inline constexpr auto value_LV_USE_DRAW_DMA2D_INTERRUPT = (LV_USE_DRAW_DMA2D_INTERRUPT);
inline constexpr auto value_LV_USE_DRAW_EVE = (LV_USE_DRAW_EVE);
inline constexpr auto value_LV_USE_DRAW_G2D = (LV_USE_DRAW_G2D);
inline constexpr auto value_LV_USE_DRAW_NANOVG = (LV_USE_DRAW_NANOVG);
inline constexpr auto value_LV_USE_DRAW_OPENGLES = (LV_USE_DRAW_OPENGLES);
inline constexpr auto value_LV_USE_DRAW_PXP = (LV_USE_DRAW_PXP);
inline constexpr auto value_LV_USE_DRAW_SDL = (LV_USE_DRAW_SDL);
inline constexpr auto value_LV_USE_DRAW_SW = (LV_USE_DRAW_SW);
inline constexpr auto value_LV_USE_DRAW_SW_ASM = (LV_USE_DRAW_SW_ASM);
inline constexpr auto value_LV_USE_DRAW_SW_COMPLEX_GRADIENTS = (LV_USE_DRAW_SW_COMPLEX_GRADIENTS);
inline constexpr auto value_LV_USE_DRAW_VG_LITE = (LV_USE_DRAW_VG_LITE);
inline constexpr auto value_LV_USE_DROPDOWN = (LV_USE_DROPDOWN);
inline constexpr auto value_LV_USE_EGL = (LV_USE_EGL);
inline constexpr auto value_LV_USE_EVDEV = (LV_USE_EVDEV);
inline constexpr auto value_LV_USE_EXT_DATA = (LV_USE_EXT_DATA);
inline constexpr auto value_LV_USE_FFMPEG = (LV_USE_FFMPEG);
inline constexpr auto value_LV_USE_FILE_EXPLORER = (LV_USE_FILE_EXPLORER);
inline constexpr auto value_LV_USE_FLEX = (LV_USE_FLEX);
inline constexpr auto value_LV_USE_FLOAT = (LV_USE_FLOAT);
inline constexpr auto value_LV_USE_FONT_COMPRESSED = (LV_USE_FONT_COMPRESSED);
inline constexpr auto value_LV_USE_FONT_MANAGER = (LV_USE_FONT_MANAGER);
inline constexpr auto value_LV_USE_FONT_PLACEHOLDER = (LV_USE_FONT_PLACEHOLDER);
inline constexpr auto value_LV_USE_FRAGMENT = (LV_USE_FRAGMENT);
inline constexpr auto value_LV_USE_FREERTOS_TASK_NOTIFY = (LV_USE_FREERTOS_TASK_NOTIFY);
inline constexpr auto value_LV_USE_FREETYPE = (LV_USE_FREETYPE);
inline constexpr auto value_LV_USE_FS_ARDUINO_ESP_LITTLEFS = (LV_USE_FS_ARDUINO_ESP_LITTLEFS);
inline constexpr auto value_LV_USE_FS_ARDUINO_SD = (LV_USE_FS_ARDUINO_SD);
inline constexpr auto value_LV_USE_FS_FATFS = (LV_USE_FS_FATFS);
inline constexpr auto value_LV_USE_FS_FROGFS = (LV_USE_FS_FROGFS);
inline constexpr auto value_LV_USE_FS_LITTLEFS = (LV_USE_FS_LITTLEFS);
inline constexpr auto value_LV_USE_FS_MEMFS = (LV_USE_FS_MEMFS);
inline constexpr auto value_LV_USE_FS_POSIX = (LV_USE_FS_POSIX);
inline constexpr auto value_LV_USE_FS_STDIO = (LV_USE_FS_STDIO);
inline constexpr auto value_LV_USE_FS_UEFI = (LV_USE_FS_UEFI);
inline constexpr auto value_LV_USE_FS_WIN32 = (LV_USE_FS_WIN32);
inline constexpr auto value_LV_USE_FT81X = (LV_USE_FT81X);
inline constexpr auto value_LV_USE_G2D = (LV_USE_G2D);
inline constexpr auto value_LV_USE_G2D_ASSERT = (LV_USE_G2D_ASSERT);
inline constexpr auto value_LV_USE_G2D_DRAW_THREAD = (LV_USE_G2D_DRAW_THREAD);
inline constexpr auto value_LV_USE_GENERIC_MIPI = (LV_USE_GENERIC_MIPI);
inline constexpr auto value_LV_USE_GESTURE_RECOGNITION = (LV_USE_GESTURE_RECOGNITION);
inline constexpr auto value_LV_USE_GIF = (LV_USE_GIF);
inline constexpr auto value_LV_USE_GLFW = (LV_USE_GLFW);
inline constexpr auto value_LV_USE_GLTF = (LV_USE_GLTF);
inline constexpr auto value_LV_USE_GRID = (LV_USE_GRID);
inline constexpr auto value_LV_USE_GRIDNAV = (LV_USE_GRIDNAV);
inline constexpr auto value_LV_USE_GSTREAMER = (LV_USE_GSTREAMER);
inline constexpr auto value_LV_USE_ILI9341 = (LV_USE_ILI9341);
inline constexpr auto value_LV_USE_IMAGE = (LV_USE_IMAGE);
inline constexpr auto value_LV_USE_IMAGEBUTTON = (LV_USE_IMAGEBUTTON);
inline constexpr auto value_LV_USE_IME_PINYIN = (LV_USE_IME_PINYIN);
inline constexpr auto value_LV_USE_IMGFONT = (LV_USE_IMGFONT);
inline constexpr auto value_LV_USE_KEYBOARD = (LV_USE_KEYBOARD);
inline constexpr auto value_LV_USE_LABEL = (LV_USE_LABEL);
inline constexpr auto value_LV_USE_LAYER_DEBUG = (LV_USE_LAYER_DEBUG);
inline constexpr auto value_LV_USE_LED = (LV_USE_LED);
inline constexpr auto value_LV_USE_LIBINPUT = (LV_USE_LIBINPUT);
inline constexpr auto value_LV_USE_LIBJPEG_TURBO = (LV_USE_LIBJPEG_TURBO);
inline constexpr auto value_LV_USE_LIBPNG = (LV_USE_LIBPNG);
inline constexpr auto value_LV_USE_LIBWEBP = (LV_USE_LIBWEBP);
inline constexpr auto value_LV_USE_LINE = (LV_USE_LINE);
inline constexpr auto value_LV_USE_LINUX_DRM = (LV_USE_LINUX_DRM);
inline constexpr auto value_LV_USE_LINUX_DRM_GBM_BUFFERS = (LV_USE_LINUX_DRM_GBM_BUFFERS);
inline constexpr auto value_LV_USE_LINUX_FBDEV = (LV_USE_LINUX_FBDEV);
inline constexpr auto value_LV_USE_LIST = (LV_USE_LIST);
inline constexpr auto value_LV_USE_LODEPNG = (LV_USE_LODEPNG);
inline constexpr auto value_LV_USE_LOG = (LV_USE_LOG);
inline constexpr auto value_LV_USE_LOTTIE = (LV_USE_LOTTIE);
inline constexpr auto value_LV_USE_LOVYAN_GFX = (LV_USE_LOVYAN_GFX);
inline constexpr auto value_LV_USE_LZ4 = (LV_USE_LZ4);
inline constexpr auto value_LV_USE_LZ4_INTERNAL = (LV_USE_LZ4_INTERNAL);
inline constexpr auto value_LV_USE_MATRIX = (LV_USE_MATRIX);
inline constexpr auto value_LV_USE_MEM_MONITOR = (LV_USE_MEM_MONITOR);
inline constexpr auto value_LV_USE_MEM_MONITOR_POS = (LV_USE_MEM_MONITOR_POS);
inline constexpr auto value_LV_USE_MENU = (LV_USE_MENU);
inline constexpr auto value_LV_USE_MONKEY = (LV_USE_MONKEY);
inline constexpr auto value_LV_USE_MSGBOX = (LV_USE_MSGBOX);
inline constexpr auto value_LV_USE_NANOVG = (LV_USE_NANOVG);
inline constexpr auto value_LV_USE_NANOVG_TEST_HEADLESS = (LV_USE_NANOVG_TEST_HEADLESS);
inline constexpr auto value_LV_USE_NATIVE_HELIUM_ASM = (LV_USE_NATIVE_HELIUM_ASM);
inline constexpr auto value_LV_USE_NEMA_GFX = (LV_USE_NEMA_GFX);
inline constexpr auto value_LV_USE_NEMA_HAL = (LV_USE_NEMA_HAL);
inline constexpr auto value_LV_USE_NEMA_LIB = (LV_USE_NEMA_LIB);
inline constexpr auto value_LV_USE_NEMA_VG = (LV_USE_NEMA_VG);
inline constexpr auto value_LV_USE_NUTTX = (LV_USE_NUTTX);
inline constexpr auto value_LV_USE_NUTTX_CUSTOM_INIT = (LV_USE_NUTTX_CUSTOM_INIT);
inline constexpr auto value_LV_USE_NUTTX_INDEPENDENT_IMAGE_HEAP = (LV_USE_NUTTX_INDEPENDENT_IMAGE_HEAP);
inline constexpr auto value_LV_USE_NUTTX_LCD = (LV_USE_NUTTX_LCD);
inline constexpr auto value_LV_USE_NUTTX_LIBUV = (LV_USE_NUTTX_LIBUV);
inline constexpr auto value_LV_USE_NUTTX_MOUSE = (LV_USE_NUTTX_MOUSE);
inline constexpr auto value_LV_USE_NUTTX_MOUSE_MOVE_STEP = (LV_USE_NUTTX_MOUSE_MOVE_STEP);
inline constexpr auto value_LV_USE_NUTTX_TOUCHSCREEN = (LV_USE_NUTTX_TOUCHSCREEN);
inline constexpr auto value_LV_USE_NUTTX_TRACE_FILE = (LV_USE_NUTTX_TRACE_FILE);
inline constexpr auto value_LV_USE_NV3007 = (LV_USE_NV3007);
inline constexpr auto value_LV_USE_NXP_ELCDIF = (LV_USE_NXP_ELCDIF);
inline constexpr auto value_LV_USE_OBJ_ID = (LV_USE_OBJ_ID);
inline constexpr auto value_LV_USE_OBJ_ID_BUILTIN = (LV_USE_OBJ_ID_BUILTIN);
inline constexpr auto value_LV_USE_OBJ_NAME = (LV_USE_OBJ_NAME);
inline constexpr auto value_LV_USE_OBJ_PROPERTY = (LV_USE_OBJ_PROPERTY);
inline constexpr auto value_LV_USE_OBJ_PROPERTY_NAME = (LV_USE_OBJ_PROPERTY_NAME);
inline constexpr auto value_LV_USE_OBSERVER = (LV_USE_OBSERVER);
inline constexpr auto value_LV_USE_OPENGLES = (LV_USE_OPENGLES);
inline constexpr auto value_LV_USE_OPENGLES_DEBUG = (LV_USE_OPENGLES_DEBUG);
inline constexpr auto value_LV_USE_OPENGLES_PBUFFER = (LV_USE_OPENGLES_PBUFFER);
inline constexpr auto value_LV_USE_OS = (LV_USE_OS);
inline constexpr auto value_LV_USE_PARALLEL_DRAW_DEBUG = (LV_USE_PARALLEL_DRAW_DEBUG);
inline constexpr auto value_LV_USE_PERF_MONITOR = (LV_USE_PERF_MONITOR);
inline constexpr auto value_LV_USE_PERF_MONITOR_LOG_MODE = (LV_USE_PERF_MONITOR_LOG_MODE);
inline constexpr auto value_LV_USE_PERF_MONITOR_POS = (LV_USE_PERF_MONITOR_POS);
inline constexpr auto value_LV_USE_PPA = (LV_USE_PPA);
inline constexpr auto value_LV_USE_PPA_IMG = (LV_USE_PPA_IMG);
inline constexpr auto value_LV_USE_PRIVATE_API = (LV_USE_PRIVATE_API);
inline constexpr auto value_LV_USE_PROFILER = (LV_USE_PROFILER);
inline constexpr auto value_LV_USE_PROFILER_BUILTIN = (LV_USE_PROFILER_BUILTIN);
inline constexpr auto value_LV_USE_PROFILER_BUILTIN_POSIX = (LV_USE_PROFILER_BUILTIN_POSIX);
inline constexpr auto value_LV_USE_PXP = (LV_USE_PXP);
inline constexpr auto value_LV_USE_PXP_ASSERT = (LV_USE_PXP_ASSERT);
inline constexpr auto value_LV_USE_PXP_DRAW_THREAD = (LV_USE_PXP_DRAW_THREAD);
inline constexpr auto value_LV_USE_QNX = (LV_USE_QNX);
inline constexpr auto value_LV_USE_QRCODE = (LV_USE_QRCODE);
inline constexpr auto value_LV_USE_REFR_DEBUG = (LV_USE_REFR_DEBUG);
inline constexpr auto value_LV_USE_RENESAS_GLCDC = (LV_USE_RENESAS_GLCDC);
inline constexpr auto value_LV_USE_RLE = (LV_USE_RLE);
inline constexpr auto value_LV_USE_RLOTTIE = (LV_USE_RLOTTIE);
inline constexpr auto value_LV_USE_ROLLER = (LV_USE_ROLLER);
inline constexpr auto value_LV_USE_ROTATE_PXP = (LV_USE_ROTATE_PXP);
inline constexpr auto value_LV_USE_SCALE = (LV_USE_SCALE);
inline constexpr auto value_LV_USE_SDL = (LV_USE_SDL);
inline constexpr auto value_LV_USE_SIFLI_EPIC = (LV_USE_SIFLI_EPIC);
inline constexpr auto value_LV_USE_SIFLI_EPIC_ASSERT = (LV_USE_SIFLI_EPIC_ASSERT);
inline constexpr auto value_LV_USE_SIFLI_EPIC_DRAW_THREAD = (LV_USE_SIFLI_EPIC_DRAW_THREAD);
inline constexpr auto value_LV_USE_SLIDER = (LV_USE_SLIDER);
inline constexpr auto value_LV_USE_SNAPSHOT = (LV_USE_SNAPSHOT);
inline constexpr auto value_LV_USE_SPAN = (LV_USE_SPAN);
inline constexpr auto value_LV_USE_SPINBOX = (LV_USE_SPINBOX);
inline constexpr auto value_LV_USE_SPINNER = (LV_USE_SPINNER);
inline constexpr auto value_LV_USE_ST7735 = (LV_USE_ST7735);
inline constexpr auto value_LV_USE_ST7789 = (LV_USE_ST7789);
inline constexpr auto value_LV_USE_ST7796 = (LV_USE_ST7796);
inline constexpr auto value_LV_USE_STDLIB_MALLOC = (LV_USE_STDLIB_MALLOC);
inline constexpr auto value_LV_USE_STDLIB_SPRINTF = (LV_USE_STDLIB_SPRINTF);
inline constexpr auto value_LV_USE_STDLIB_STRING = (LV_USE_STDLIB_STRING);
inline constexpr auto value_LV_USE_ST_LTDC = (LV_USE_ST_LTDC);
inline constexpr auto value_LV_USE_SVG = (LV_USE_SVG);
inline constexpr auto value_LV_USE_SVG_ANIMATION = (LV_USE_SVG_ANIMATION);
inline constexpr auto value_LV_USE_SVG_DEBUG = (LV_USE_SVG_DEBUG);
inline constexpr auto value_LV_USE_SWITCH = (LV_USE_SWITCH);
inline constexpr auto value_LV_USE_SYSMON = (LV_USE_SYSMON);
inline constexpr auto value_LV_USE_TABLE = (LV_USE_TABLE);
inline constexpr auto value_LV_USE_TABVIEW = (LV_USE_TABVIEW);
inline constexpr auto value_LV_USE_TEST = (LV_USE_TEST);
inline constexpr auto value_LV_USE_TEST_SCREENSHOT_COMPARE = (LV_USE_TEST_SCREENSHOT_COMPARE);
inline constexpr auto value_LV_USE_TEXTAREA = (LV_USE_TEXTAREA);
inline constexpr auto value_LV_USE_TFT_ESPI = (LV_USE_TFT_ESPI);
inline constexpr auto value_LV_USE_THEME_DEFAULT = (LV_USE_THEME_DEFAULT);
inline constexpr auto value_LV_USE_THEME_MONO = (LV_USE_THEME_MONO);
inline constexpr auto value_LV_USE_THEME_SIMPLE = (LV_USE_THEME_SIMPLE);
inline constexpr auto value_LV_USE_THORVG = (LV_USE_THORVG);
inline constexpr auto value_LV_USE_THORVG_INTERNAL = (LV_USE_THORVG_INTERNAL);
inline constexpr auto value_LV_USE_TILEVIEW = (LV_USE_TILEVIEW);
inline constexpr auto value_LV_USE_TINY_TTF = (LV_USE_TINY_TTF);
inline constexpr auto value_LV_USE_TJPGD = (LV_USE_TJPGD);
inline constexpr auto value_LV_USE_TLSF = (LV_USE_TLSF);
inline constexpr auto value_LV_USE_TRANSLATION = (LV_USE_TRANSLATION);
inline constexpr auto value_LV_USE_UEFI = (LV_USE_UEFI);
inline constexpr auto value_LV_USE_UEFI_INCLUDE = (LV_USE_UEFI_INCLUDE);
inline constexpr auto value_LV_USE_VECTOR_GRAPHIC = (LV_USE_VECTOR_GRAPHIC);
inline constexpr auto value_LV_USE_VG_LITE_DRIVER = (LV_USE_VG_LITE_DRIVER);
inline constexpr auto value_LV_USE_VG_LITE_THORVG = (LV_USE_VG_LITE_THORVG);
inline constexpr auto value_LV_USE_WAYLAND = (LV_USE_WAYLAND);
inline constexpr auto value_LV_USE_WIN = (LV_USE_WIN);
inline constexpr auto value_LV_USE_WINDOWS = (LV_USE_WINDOWS);
inline constexpr auto value_LV_USE_X11 = (LV_USE_X11);
inline constexpr auto value_LV_VG_LITE_BITMAP_FONT_CACHE_CNT = (LV_VG_LITE_BITMAP_FONT_CACHE_CNT);
inline constexpr auto value_LV_VG_LITE_DISABLE_BLIT_RECT_OFFSET = (LV_VG_LITE_DISABLE_BLIT_RECT_OFFSET);
inline constexpr auto value_LV_VG_LITE_DISABLE_LINEAR_GRADIENT_EXT = (LV_VG_LITE_DISABLE_LINEAR_GRADIENT_EXT);
inline constexpr auto value_LV_VG_LITE_DISABLE_VLC_OP_CLOSE = (LV_VG_LITE_DISABLE_VLC_OP_CLOSE);
inline constexpr auto value_LV_VG_LITE_FLUSH_MAX_COUNT = (LV_VG_LITE_FLUSH_MAX_COUNT);
inline constexpr auto value_LV_VG_LITE_GPU = (LV_VG_LITE_GPU);
inline constexpr auto value_LV_VG_LITE_GPU_GC255_0X40A = (LV_VG_LITE_GPU_GC255_0X40A);
inline constexpr auto value_LV_VG_LITE_GPU_GC355_0X0_1215 = (LV_VG_LITE_GPU_GC355_0X0_1215);
inline constexpr auto value_LV_VG_LITE_GPU_GC355_0X0_1216 = (LV_VG_LITE_GPU_GC355_0X0_1216);
inline constexpr auto value_LV_VG_LITE_GPU_GC555_0X423 = (LV_VG_LITE_GPU_GC555_0X423);
inline constexpr auto value_LV_VG_LITE_GPU_GC555_0X423_ECO = (LV_VG_LITE_GPU_GC555_0X423_ECO);
inline constexpr auto value_LV_VG_LITE_GPU_GCNANOULTRAV_0X1003 = (LV_VG_LITE_GPU_GCNANOULTRAV_0X1003);
inline constexpr auto value_LV_VG_LITE_GRAD_CACHE_CNT = (LV_VG_LITE_GRAD_CACHE_CNT);
inline constexpr auto value_LV_VG_LITE_HAL_GPU_BASE_ADDRESS = (LV_VG_LITE_HAL_GPU_BASE_ADDRESS);
inline constexpr auto value_LV_VG_LITE_PATH_DUMP_MAX_LEN = (LV_VG_LITE_PATH_DUMP_MAX_LEN);
inline constexpr auto value_LV_VG_LITE_STROKE_CACHE_CNT = (LV_VG_LITE_STROKE_CACHE_CNT);
inline constexpr auto value_LV_VG_LITE_THORVG_16PIXELS_ALIGN = (LV_VG_LITE_THORVG_16PIXELS_ALIGN);
inline constexpr auto value_LV_VG_LITE_THORVG_BUF_ADDR_ALIGN = (LV_VG_LITE_THORVG_BUF_ADDR_ALIGN);
inline constexpr auto value_LV_VG_LITE_THORVG_LINEAR_GRADIENT_EXT_SUPPORT = (LV_VG_LITE_THORVG_LINEAR_GRADIENT_EXT_SUPPORT);
inline constexpr auto value_LV_VG_LITE_THORVG_LVGL_BLEND_SUPPORT = (LV_VG_LITE_THORVG_LVGL_BLEND_SUPPORT);
inline constexpr auto value_LV_VG_LITE_THORVG_THREAD_RENDER = (LV_VG_LITE_THORVG_THREAD_RENDER);
inline constexpr auto value_LV_VG_LITE_THORVG_YUV_SUPPORT = (LV_VG_LITE_THORVG_YUV_SUPPORT);
inline constexpr auto value_LV_VG_LITE_USE_ASSERT = (LV_VG_LITE_USE_ASSERT);
inline constexpr auto value_LV_VG_LITE_USE_BOX_SHADOW = (LV_VG_LITE_USE_BOX_SHADOW);
inline constexpr auto value_LV_VG_LITE_USE_GPU_INIT = (LV_VG_LITE_USE_GPU_INIT);
inline constexpr auto value_LV_WAYLAND_DIRECT_EXIT = (LV_WAYLAND_DIRECT_EXIT);
inline constexpr auto value_LV_WAYLAND_USE_DMABUF = (LV_WAYLAND_USE_DMABUF);
inline constexpr auto value_LV_WAYLAND_USE_DMABUF_PROTOCOL = (LV_WAYLAND_USE_DMABUF_PROTOCOL);
inline constexpr auto value_LV_WAYLAND_USE_EGL = (LV_WAYLAND_USE_EGL);
inline constexpr auto value_LV_WAYLAND_USE_G2D = (LV_WAYLAND_USE_G2D);
inline constexpr auto value_LV_WAYLAND_USE_SHM = (LV_WAYLAND_USE_SHM);
inline constexpr auto value_LV_WEDNESDAY_STR = (LV_WEDNESDAY_STR);
inline constexpr auto value_LV_WIDGETS_HAS_DEFAULT_VALUE = (LV_WIDGETS_HAS_DEFAULT_VALUE);
inline constexpr auto value_LV_WIN_DEPRECATED_MSG = (LV_WIN_DEPRECATED_MSG);
inline constexpr auto value_LV_X11_DIRECT_EXIT = (LV_X11_DIRECT_EXIT);
inline constexpr auto value_LV_X11_DOUBLE_BUFFER = (LV_X11_DOUBLE_BUFFER);
inline constexpr auto value_LV_X11_RENDER_MODE = (LV_X11_RENDER_MODE);
constexpr unsigned bits_per_pixel(int cf) { return LV_COLOR_FORMAT_GET_BPP(cf); }
constexpr unsigned palette_size(int cf) { return LV_COLOR_INDEXED_PALETTE_SIZE(cf); }
constexpr unsigned stride(unsigned w, int cf) { return LV_DRAW_BUF_STRIDE(w, static_cast<lv_color_format_t>(cf)); }
constexpr size_t buffer_size(unsigned w, unsigned h, int cf) {
    return LV_DRAW_BUF_SIZE(w, h, static_cast<lv_color_format_t>(cf));
}
constexpr size_t canvas_size(unsigned w, unsigned h, unsigned bpp, unsigned stride_align) {
    return LV_CANVAS_BUF_SIZE(w, h, bpp, stride_align);
}
}  // namespace mwrap_lvgl_capture

#undef LVGL_VERSION_INFO
#undef LVGL_VERSION_MAJOR
#undef LVGL_VERSION_MINOR
#undef LVGL_VERSION_PATCH
#undef LV_ANIM_OFF
#undef LV_ANIM_ON
#undef LV_ANIM_PAUSE_FOREVER
#undef LV_ANIM_PLAYTIME_INFINITE
#undef LV_ANIM_REPEAT_INFINITE
#undef LV_ANIM_TIMELINE_PROGRESS_MAX
#undef LV_APRIL_STR
#undef LV_ARCLABEL_DEFAULT_TEXT
#undef LV_ARCLABEL_DOT_NUM
#undef LV_ATTRIBUTE_CUSTOM_INCLUDE
#undef LV_ATTRIBUTE_FAST_MEM_USE_IRAM
#undef LV_ATTRIBUTE_USE_CUSTOM_INCLUDE
#undef LV_AUGUST_STR
#undef LV_BEZIER_VAL_MAX
#undef LV_BEZIER_VAL_SHIFT
#undef LV_BIDI_BASE_DIR_DEF
#undef LV_BIDI_LRO
#undef LV_BIDI_RLO
#undef LV_BIG_ENDIAN_SYSTEM
#undef LV_BIN_DECODER_RAM_LOAD
#undef LV_BUILD_DEMOS
#undef LV_BUILD_EXAMPLES
#undef LV_BUTTONMATRIX_BUTTON_NONE
#undef LV_CACHE_DEF_SIZE
#undef LV_CALENDAR_DISABLE_DEFAULT_DAY_NAMES
#undef LV_CALENDAR_DISABLE_DEFAULT_MONTH_NAMES
#undef LV_CALENDAR_WEEK_STARTS_MONDAY
#undef LV_CHART_POINT_NONE
#undef LV_COLOR_DEPTH
#undef LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888
#undef LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888_PREMULTIPLIED
#undef LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_I1
#undef LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_L8
#undef LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565
#undef LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565_SWAPPED
#undef LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB888
#undef LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_XRGB8888
#undef LV_COLOR_FORMAT_DEFAULT
#undef LV_COLOR_MIX_ROUND_OFS
#undef LV_COLOR_NATIVE_WITH_ALPHA_SIZE
#undef LV_COORD_MAX
#undef LV_COORD_MIN
#undef LV_COORD_TYPE_MASK
#undef LV_COORD_TYPE_PX
#undef LV_COORD_TYPE_PX_NEG
#undef LV_COORD_TYPE_SHIFT
#undef LV_COORD_TYPE_SPEC
#undef LV_DECEMBER_STR
#undef LV_DEF_REFR_PERIOD
#undef LV_DEMO_BENCHMARK_ALIGNED_FONTS
#undef LV_DEMO_EBIKE_PORTRAIT
#undef LV_DEMO_MUSIC_AUTO_PLAY
#undef LV_DEMO_MUSIC_LANDSCAPE
#undef LV_DEMO_MUSIC_LARGE
#undef LV_DEMO_MUSIC_ROUND
#undef LV_DEMO_MUSIC_SQUARE
#undef LV_DISABLE_ASSERT_HANDLER_INCLUDE_WARNING
#undef LV_DPI_DEF
#undef LV_DRAW_BUF_ALIGN
#undef LV_DRAW_BUF_STRIDE_ALIGN
#undef LV_DRAW_DISABLE_TILED_RENDERING
#undef LV_DRAW_DMA2D_HAL_INCLUDE
#undef LV_DRAW_EVE_EVE_GENERATION
#undef LV_DRAW_EVE_WRITE_BUFFER_SIZE
#undef LV_DRAW_HAS_3D_SUPPORT
#undef LV_DRAW_HAS_VECTOR_SUPPORT
#undef LV_DRAW_LABEL_NO_TXT_SEL
#undef LV_DRAW_LAYER_MAX_MEMORY
#undef LV_DRAW_LINE_POINT_NONE
#undef LV_DRAW_OPENGLES_TEXTURE_CACHE_COUNT
#undef LV_DRAW_SW_ASM_CUSTOM
#undef LV_DRAW_SW_ASM_CUSTOM_INCLUDE
#undef LV_DRAW_SW_ASM_HELIUM
#undef LV_DRAW_SW_ASM_NEON
#undef LV_DRAW_SW_ASM_NONE
#undef LV_DRAW_SW_ASM_RISCV_V
#undef LV_DRAW_SW_ASM_SVE2
#undef LV_DRAW_SW_ASM_USE_CUSTOM_INCLUDE
#undef LV_DRAW_SW_CIRCLE_CACHE_SIZE
#undef LV_DRAW_SW_COMPLEX
#undef LV_DRAW_SW_DRAW_UNIT_CNT
#undef LV_DRAW_SW_I1_LUM_THRESHOLD
#undef LV_DRAW_SW_SHADOW_CACHE_SIZE
#undef LV_DRAW_SW_SUPPORT_A8
#undef LV_DRAW_SW_SUPPORT_AL88
#undef LV_DRAW_SW_SUPPORT_ARGB8888
#undef LV_DRAW_SW_SUPPORT_ARGB8888_PREMULTIPLIED
#undef LV_DRAW_SW_SUPPORT_I1
#undef LV_DRAW_SW_SUPPORT_L8
#undef LV_DRAW_SW_SUPPORT_RGB565
#undef LV_DRAW_SW_SUPPORT_RGB565A8
#undef LV_DRAW_SW_SUPPORT_RGB565_SWAPPED
#undef LV_DRAW_SW_SUPPORT_RGB888
#undef LV_DRAW_SW_SUPPORT_XRGB8888
#undef LV_DRAW_THREAD_PRIO
#undef LV_DRAW_THREAD_STACK_SIZE
#undef LV_DRAW_TRANSFORM_USE_MATRIX
#undef LV_DRAW_UNIT_IDLE
#undef LV_DRAW_UNIT_NONE
#undef LV_DROPDOWN_POS_LAST
#undef LV_ENABLE_GLOBAL_CUSTOM
#undef LV_FEBRUARY_STR
#undef LV_FFMPEG_DUMP_FORMAT
#undef LV_FFMPEG_PLAYER_USE_LV_FS
#undef LV_FILE_EXPLORER_PATH_MAX_LEN
#undef LV_FILE_EXPLORER_QUICK_ACCESS
#undef LV_FLEX_COLUMN
#undef LV_FLEX_REVERSE
#undef LV_FLEX_WRAP
#undef LV_FONT_CUSTOM_INCLUDE
#undef LV_FONT_DEFAULT
#undef LV_FONT_DEJAVU_16_PERSIAN_HEBREW
#undef LV_FONT_FMT_TXT_LARGE
#undef LV_FONT_MANAGER_NAME_MAX_LEN
#undef LV_FONT_MONTSERRAT_10
#undef LV_FONT_MONTSERRAT_12
#undef LV_FONT_MONTSERRAT_14
#undef LV_FONT_MONTSERRAT_16
#undef LV_FONT_MONTSERRAT_18
#undef LV_FONT_MONTSERRAT_20
#undef LV_FONT_MONTSERRAT_22
#undef LV_FONT_MONTSERRAT_24
#undef LV_FONT_MONTSERRAT_26
#undef LV_FONT_MONTSERRAT_28
#undef LV_FONT_MONTSERRAT_28_COMPRESSED
#undef LV_FONT_MONTSERRAT_30
#undef LV_FONT_MONTSERRAT_32
#undef LV_FONT_MONTSERRAT_34
#undef LV_FONT_MONTSERRAT_36
#undef LV_FONT_MONTSERRAT_38
#undef LV_FONT_MONTSERRAT_40
#undef LV_FONT_MONTSERRAT_42
#undef LV_FONT_MONTSERRAT_44
#undef LV_FONT_MONTSERRAT_46
#undef LV_FONT_MONTSERRAT_48
#undef LV_FONT_MONTSERRAT_8
#undef LV_FONT_SOURCE_HAN_SANS_SC_14_CJK
#undef LV_FONT_SOURCE_HAN_SANS_SC_16_CJK
#undef LV_FONT_UNSCII_16
#undef LV_FONT_UNSCII_8
#undef LV_FONT_USE_CUSTOM_INCLUDE
#undef LV_FREETYPE_CACHE_FT_GLYPH_CNT
#undef LV_FREETYPE_CACHE_FT_GLYPH_L1
#undef LV_FREETYPE_USE_LVGL_PORT
#undef LV_FRIDAY_STR
#undef LV_FS_ARDUINO_ESP_LITTLEFS_LETTER
#undef LV_FS_ARDUINO_ESP_LITTLEFS_PATH
#undef LV_FS_ARDUINO_SD_LETTER
#undef LV_FS_ARDUINO_SD_PATH
#undef LV_FS_CACHE_FROM_BUFFER
#undef LV_FS_FATFS_CACHE_SIZE
#undef LV_FS_FATFS_LETTER
#undef LV_FS_FATFS_PATH
#undef LV_FS_FROGFS_LETTER
#undef LV_FS_LITTLEFS_LETTER
#undef LV_FS_LITTLEFS_PATH
#undef LV_FS_MAX_FN_LENGTH
#undef LV_FS_MAX_PATH_LEN
#undef LV_FS_MAX_PATH_LENGTH
#undef LV_FS_MEMFS_LETTER
#undef LV_FS_POSIX_CACHE_SIZE
#undef LV_FS_POSIX_LETTER
#undef LV_FS_POSIX_PATH
#undef LV_FS_STDIO_CACHE_SIZE
#undef LV_FS_STDIO_LETTER
#undef LV_FS_STDIO_PATH
#undef LV_FS_UEFI_LETTER
#undef LV_FS_WIN32_CACHE_SIZE
#undef LV_FS_WIN32_LETTER
#undef LV_FS_WIN32_PATH
#undef LV_G2D_HASH_TABLE_SIZE
#undef LV_GIF_CACHE_DECODE_DATA
#undef LV_GIF_MAX_HEIGHT
#undef LV_GIF_MAX_WIDTH
#undef LV_GLOBAL_CUSTOM_INCLUDE
#undef LV_GLOBAL_USE_CUSTOM_INCLUDE
#undef LV_GRADIENT_MAX_STOPS
#undef LV_GRAD_BOTTOM
#undef LV_GRAD_CENTER
#undef LV_GRAD_LEFT
#undef LV_GRAD_RIGHT
#undef LV_GRAD_TOP
#undef LV_GRID_CONTENT
#undef LV_GRID_TEMPLATE_LAST
#undef LV_IMAGE_FLAGS_USER_MASK
#undef LV_IMAGE_HEADER_CACHE_DEF_CNT
#undef LV_IMAGE_HEADER_DEADBEEF
#undef LV_IMAGE_HEADER_LEGACY
#undef LV_IMAGE_HEADER_MAGIC
#undef LV_IME_PINYIN_CAND_TEXT_NUM
#undef LV_IME_PINYIN_K9_CAND_TEXT_NUM
#undef LV_IME_PINYIN_USE_DEFAULT_DICT
#undef LV_IME_PINYIN_USE_K9_MODE
#undef LV_INDEV_DEF_DOUBLE_CLICK_TIME
#undef LV_INDEV_DEF_GESTURE_LIMIT
#undef LV_INDEV_DEF_GESTURE_MIN_VELOCITY
#undef LV_INDEV_DEF_GESTURE_PINCH_DOWN_THRESHOLD
#undef LV_INDEV_DEF_GESTURE_PINCH_MAX_INITIAL_SCALE
#undef LV_INDEV_DEF_GESTURE_PINCH_UP_THRESHOLD
#undef LV_INDEV_DEF_GESTURE_ROTATION_THRESHOLD
#undef LV_INDEV_DEF_LONG_PRESS_REP_TIME
#undef LV_INDEV_DEF_LONG_PRESS_TIME
#undef LV_INDEV_DEF_ROTARY_SENSITIVITY
#undef LV_INDEV_DEF_SCROLL_ELASTIC_FACTOR
#undef LV_INDEV_DEF_SCROLL_LIMIT
#undef LV_INDEV_DEF_SCROLL_THROW
#undef LV_INTTYPES_INCLUDE
#undef LV_JANUARY_STR
#undef LV_JULY_STR
#undef LV_JUNE_STR
#undef LV_KEYBOARD_CTRL_BUTTON_FLAGS
#undef LV_LABEL_DEFAULT_TEXT
#undef LV_LABEL_DOT_NUM
#undef LV_LABEL_LONG_TXT_HINT
#undef LV_LABEL_POS_LAST
#undef LV_LABEL_TEXT_SELECTION
#undef LV_LABEL_TEXT_SELECTION_OFF
#undef LV_LABEL_WAIT_CHAR_COUNT
#undef LV_LED_BRIGHT_MAX
#undef LV_LED_BRIGHT_MIN
#undef LV_LGFX_USER_INCLUDE
#undef LV_LIBINPUT_BSD
#undef LV_LIBINPUT_XKB
#undef LV_LIBINPUT_XKB_DISABLE_KEY_MAP
#undef LV_LIBINPUT_XKB_LAYOUT
#undef LV_LIBINPUT_XKB_MODEL
#undef LV_LIBINPUT_XKB_OPTIONS
#undef LV_LIBINPUT_XKB_OPTIONS_USE_DEFAULT
#undef LV_LIBINPUT_XKB_RULES
#undef LV_LIBINPUT_XKB_VARIANT
#undef LV_LIMITS_INCLUDE
#undef LV_LINUX_DRM_AUTO_BACKEND
#undef LV_LINUX_DRM_BACKEND
#undef LV_LINUX_DRM_BACKEND_EGL
#undef LV_LINUX_DRM_BACKEND_FBDEV
#undef LV_LINUX_DRM_BACKEND_GBM
#undef LV_LINUX_DRM_USE_EGL
#undef LV_LINUX_FBDEV_BSD
#undef LV_LINUX_FBDEV_BUFFER_COUNT
#undef LV_LINUX_FBDEV_BUFFER_SIZE
#undef LV_LINUX_FBDEV_MMAP
#undef LV_LINUX_FBDEV_RENDER_MODE
#undef LV_LINUX_FBDEV_VSYNC
#undef LV_LIST_DEPRECATED_MSG
#undef LV_MARCH_STR
#undef LV_MAY_STR
#undef LV_MEM_ADR
#undef LV_MEM_SIZE
#undef LV_MENU_DEPRECATED_MSG
#undef LV_MONDAY_STR
#undef LV_NANOVG_BACKEND
#undef LV_NANOVG_BACKEND_GL2
#undef LV_NANOVG_BACKEND_GL3
#undef LV_NANOVG_BACKEND_GLES2
#undef LV_NANOVG_BACKEND_GLES3
#undef LV_NANOVG_IMAGE_CACHE_CNT
#undef LV_NANOVG_LETTER_CACHE_CNT
#undef LV_NEMA_CACHE_HAL_INCLUDE
#undef LV_NEMA_CUSTOM_INCLUDE
#undef LV_NEMA_GFX_MAX_RESX
#undef LV_NEMA_GFX_MAX_RESY
#undef LV_NEMA_HAL_CUSTOM
#undef LV_NEMA_HAL_STM32
#undef LV_NEMA_LIB_M33_NEMAPVG
#undef LV_NEMA_LIB_M33_REVC
#undef LV_NEMA_LIB_M55
#undef LV_NEMA_LIB_M7
#undef LV_NEMA_LIB_NONE
#undef LV_NEMA_STM32_HAL_INCLUDE
#undef LV_NEMA_USE_CACHE
#undef LV_NEMA_USE_CUSTOM_INCLUDE
#undef LV_NOVEMBER_STR
#undef LV_NO_TIMER_READY
#undef LV_NUTTX_DEFAULT_DRAW_BUF_USE_INDEPENDENT_IMAGE_HEAP
#undef LV_NUTTX_LCD_BUFFER_COUNT
#undef LV_NUTTX_LCD_BUFFER_SIZE
#undef LV_NUTTX_TOUCHSCREEN_CURSOR_SIZE
#undef LV_NUTTX_TRACE_FILE_PATH
#undef LV_OBJ_ID_AUTO_ASSIGN
#undef LV_OBJ_STYLE_CACHE
#undef LV_OCTOBER_STR
#undef LV_OPA_MAX
#undef LV_OPA_MIN
#undef LV_OS_CMSIS_RTOS2
#undef LV_OS_CUSTOM
#undef LV_OS_CUSTOM_INCLUDE
#undef LV_OS_FREERTOS
#undef LV_OS_IDLE_PERCENT_CUSTOM
#undef LV_OS_MQX
#undef LV_OS_NONE
#undef LV_OS_PTHREAD
#undef LV_OS_RTTHREAD
#undef LV_OS_SDL2
#undef LV_OS_USE_CMSIS_RTOS2
#undef LV_OS_USE_CUSTOM_INCLUDE
#undef LV_OS_USE_FREERTOS
#undef LV_OS_USE_MQX
#undef LV_OS_USE_PTHREAD
#undef LV_OS_USE_RTTHREAD
#undef LV_OS_USE_SDL2
#undef LV_OS_USE_WINDOWS
#undef LV_OS_WINDOWS
#undef LV_PART_TEXTAREA_PLACEHOLDER
#undef LV_PCT_POS_MAX
#undef LV_PCT_STORED_MAX
#undef LV_PPA_BURST_LENGTH
#undef LV_PRIX32
#undef LV_PRIX64
#undef LV_PRId32
#undef LV_PRId64
#undef LV_PRIu32
#undef LV_PRIu64
#undef LV_PRIuPTR
#undef LV_PRIx32
#undef LV_PRIx64
#undef LV_QNX_BUF_COUNT
#undef LV_RADIUS_CIRCLE
#undef LV_SATURDAY_STR
#undef LV_SCALE_LABEL_ENABLED_DEFAULT
#undef LV_SCALE_LABEL_ROTATE_KEEP_UPRIGHT
#undef LV_SCALE_LABEL_ROTATE_MATCH_TICKS
#undef LV_SCALE_MAJOR_TICK_EVERY_DEFAULT
#undef LV_SCALE_NONE
#undef LV_SCALE_ROTATION_ANGLE_MASK
#undef LV_SCALE_TOTAL_TICK_COUNT_DEFAULT
#undef LV_SDL_ACCELERATED
#undef LV_SDL_AUTO_BACKEND
#undef LV_SDL_BACKEND
#undef LV_SDL_BACKEND_EGL
#undef LV_SDL_BACKEND_SW
#undef LV_SDL_BACKEND_TEXTURE
#undef LV_SDL_BUF_COUNT
#undef LV_SDL_DIRECT_EXIT
#undef LV_SDL_FULLSCREEN
#undef LV_SDL_INCLUDE_PATH
#undef LV_SDL_MOUSEWHEEL_MODE
#undef LV_SDL_MOUSEWHEEL_MODE_CROWN
#undef LV_SDL_MOUSEWHEEL_MODE_ENCODER
#undef LV_SDL_RENDER_MODE
#undef LV_SDL_USE_EGL
#undef LV_SEPTEMBER_STR
#undef LV_SIZE_CONTENT
#undef LV_SPAN_SNIPPET_STACK_SIZE
#undef LV_SPINBOX_MAX_DIGIT_COUNT
#undef LV_STDARG_INCLUDE
#undef LV_STDBOOL_INCLUDE
#undef LV_STDDEF_INCLUDE
#undef LV_STDINT_INCLUDE
#undef LV_STDLIB_BUILTIN
#undef LV_STDLIB_CLIB
#undef LV_STDLIB_CUSTOM
#undef LV_STDLIB_MICROPYTHON
#undef LV_STDLIB_RTTHREAD
#undef LV_STRIDE_AUTO
#undef LV_STYLE_PROP_FLAG_ALL
#undef LV_STYLE_PROP_FLAG_EXT_DRAW_UPDATE
#undef LV_STYLE_PROP_FLAG_INHERITABLE
#undef LV_STYLE_PROP_FLAG_LAYER_UPDATE
#undef LV_STYLE_PROP_FLAG_LAYOUT_UPDATE
#undef LV_STYLE_PROP_FLAG_NONE
#undef LV_STYLE_PROP_FLAG_PARENT_LAYOUT_UPDATE
#undef LV_STYLE_PROP_FLAG_TRANSFORM
#undef LV_STYLE_SENTINEL_VALUE
#undef LV_ST_LTDC_USE_DMA2D_FLUSH
#undef LV_SUNDAY_STR
#undef LV_SWITCH_KNOB_EXT_AREA_CORRECTION
#undef LV_SYMBOL_AUDIO
#undef LV_SYMBOL_BACKSPACE
#undef LV_SYMBOL_BARS
#undef LV_SYMBOL_BATTERY_1
#undef LV_SYMBOL_BATTERY_2
#undef LV_SYMBOL_BATTERY_3
#undef LV_SYMBOL_BATTERY_EMPTY
#undef LV_SYMBOL_BATTERY_FULL
#undef LV_SYMBOL_BELL
#undef LV_SYMBOL_BLUETOOTH
#undef LV_SYMBOL_BULLET
#undef LV_SYMBOL_CALL
#undef LV_SYMBOL_CHARGE
#undef LV_SYMBOL_CLOSE
#undef LV_SYMBOL_COPY
#undef LV_SYMBOL_CUT
#undef LV_SYMBOL_DIRECTORY
#undef LV_SYMBOL_DOWN
#undef LV_SYMBOL_DOWNLOAD
#undef LV_SYMBOL_DRIVE
#undef LV_SYMBOL_DUMMY
#undef LV_SYMBOL_EDIT
#undef LV_SYMBOL_EJECT
#undef LV_SYMBOL_ENVELOPE
#undef LV_SYMBOL_EYE_CLOSE
#undef LV_SYMBOL_EYE_OPEN
#undef LV_SYMBOL_FILE
#undef LV_SYMBOL_GPS
#undef LV_SYMBOL_HOME
#undef LV_SYMBOL_IMAGE
#undef LV_SYMBOL_KEYBOARD
#undef LV_SYMBOL_LEFT
#undef LV_SYMBOL_LIST
#undef LV_SYMBOL_LOOP
#undef LV_SYMBOL_MINUS
#undef LV_SYMBOL_MUTE
#undef LV_SYMBOL_NEW_LINE
#undef LV_SYMBOL_NEXT
#undef LV_SYMBOL_OK
#undef LV_SYMBOL_PASTE
#undef LV_SYMBOL_PAUSE
#undef LV_SYMBOL_PLAY
#undef LV_SYMBOL_PLUS
#undef LV_SYMBOL_POWER
#undef LV_SYMBOL_PREV
#undef LV_SYMBOL_REFRESH
#undef LV_SYMBOL_RIGHT
#undef LV_SYMBOL_SAVE
#undef LV_SYMBOL_SD_CARD
#undef LV_SYMBOL_SETTINGS
#undef LV_SYMBOL_SHUFFLE
#undef LV_SYMBOL_STOP
#undef LV_SYMBOL_TINT
#undef LV_SYMBOL_TRASH
#undef LV_SYMBOL_UP
#undef LV_SYMBOL_UPLOAD
#undef LV_SYMBOL_USB
#undef LV_SYMBOL_VIDEO
#undef LV_SYMBOL_VOLUME_MAX
#undef LV_SYMBOL_VOLUME_MID
#undef LV_SYMBOL_WARNING
#undef LV_SYMBOL_WIFI
#undef LV_SYSMON_CUSTOM_INCLUDE
#undef LV_SYSMON_PROC_IDLE_AVAILABLE
#undef LV_SYSMON_USE_CUSTOM_INCLUDE
#undef LV_TABLE_CELL_NONE
#undef LV_TEST_SCREENSHOT_CREATE_REFERENCE_IMAGE
#undef LV_TEXTAREA_CURSOR_LAST
#undef LV_TEXTAREA_DEF_PWD_SHOW_TIME
#undef LV_THEME_DEFAULT_DARK
#undef LV_THEME_DEFAULT_GROW
#undef LV_THEME_DEFAULT_TRANSITION_TIME
#undef LV_THURSDAY_STR
#undef LV_TINY_TTF_CACHE_GLYPH_CNT
#undef LV_TINY_TTF_CACHE_KERNING_CNT
#undef LV_TINY_TTF_FILE_SUPPORT
#undef LV_TRIGO_SHIFT
#undef LV_TRIGO_SIN_MAX
#undef LV_TUESDAY_STR
#undef LV_TXT_BREAK_CHARS
#undef LV_TXT_COLOR_CMD
#undef LV_TXT_LINE_BREAK_LONG_LEN
#undef LV_TXT_LINE_BREAK_LONG_POST_MIN_LEN
#undef LV_TXT_LINE_BREAK_LONG_PRE_MIN_LEN
#undef LV_UEFI_USE_MEMORY_SERVICES
#undef LV_USE_3DTEXTURE
#undef LV_USE_ANIMIMAGE
#undef LV_USE_ANIMIMG
#undef LV_USE_ARABIC_PERSIAN_CHARS
#undef LV_USE_ARC
#undef LV_USE_ARCLABEL
#undef LV_USE_ASSERT
#undef LV_USE_ASSERT_MALLOC
#undef LV_USE_ASSERT_MEM_INTEGRITY
#undef LV_USE_ASSERT_NULL
#undef LV_USE_ASSERT_OBJ
#undef LV_USE_ASSERT_STYLE
#undef LV_USE_BAR
#undef LV_USE_BARCODE
#undef LV_USE_BIDI
#undef LV_USE_BMP
#undef LV_USE_BUTTON
#undef LV_USE_BUTTONMATRIX
#undef LV_USE_CALENDAR
#undef LV_USE_CALENDAR_CHINESE
#undef LV_USE_CALENDAR_HEADER_ARROW
#undef LV_USE_CALENDAR_HEADER_DROPDOWN
#undef LV_USE_CANVAS
#undef LV_USE_CHART
#undef LV_USE_CHECKBOX
#undef LV_USE_CHECK_ARG
#undef LV_USE_CHECK_OBJ_CLASSTYPE
#undef LV_USE_CHECK_OBJ_PARENT_LINK
#undef LV_USE_CHECK_OBJ_VALIDITY
#undef LV_USE_COLOR_FILTER
#undef LV_USE_CUSTOM_FONT_DEFAULT
#undef LV_USE_DEMO_BENCHMARK
#undef LV_USE_DEMO_EBIKE
#undef LV_USE_DEMO_FLEX_LAYOUT
#undef LV_USE_DEMO_GLTF
#undef LV_USE_DEMO_HIGH_RES
#undef LV_USE_DEMO_KEYPAD_AND_ENCODER
#undef LV_USE_DEMO_MULTILANG
#undef LV_USE_DEMO_MUSIC
#undef LV_USE_DEMO_RENDER
#undef LV_USE_DEMO_SMARTWATCH
#undef LV_USE_DEMO_STRESS
#undef LV_USE_DEMO_VECTOR_GRAPHIC
#undef LV_USE_DEMO_WIDGETS
#undef LV_USE_DRAW_ARM2D_SYNC
#undef LV_USE_DRAW_DAVE2D
#undef LV_USE_DRAW_DMA2D
#undef LV_USE_DRAW_DMA2D_INTERRUPT
#undef LV_USE_DRAW_EVE
#undef LV_USE_DRAW_G2D
#undef LV_USE_DRAW_NANOVG
#undef LV_USE_DRAW_OPENGLES
#undef LV_USE_DRAW_PXP
#undef LV_USE_DRAW_SDL
#undef LV_USE_DRAW_SW
#undef LV_USE_DRAW_SW_ASM
#undef LV_USE_DRAW_SW_COMPLEX_GRADIENTS
#undef LV_USE_DRAW_VG_LITE
#undef LV_USE_DROPDOWN
#undef LV_USE_EGL
#undef LV_USE_EVDEV
#undef LV_USE_EXT_DATA
#undef LV_USE_FFMPEG
#undef LV_USE_FILE_EXPLORER
#undef LV_USE_FLEX
#undef LV_USE_FLOAT
#undef LV_USE_FONT_COMPRESSED
#undef LV_USE_FONT_MANAGER
#undef LV_USE_FONT_PLACEHOLDER
#undef LV_USE_FRAGMENT
#undef LV_USE_FREERTOS_TASK_NOTIFY
#undef LV_USE_FREETYPE
#undef LV_USE_FS_ARDUINO_ESP_LITTLEFS
#undef LV_USE_FS_ARDUINO_SD
#undef LV_USE_FS_FATFS
#undef LV_USE_FS_FROGFS
#undef LV_USE_FS_LITTLEFS
#undef LV_USE_FS_MEMFS
#undef LV_USE_FS_POSIX
#undef LV_USE_FS_STDIO
#undef LV_USE_FS_UEFI
#undef LV_USE_FS_WIN32
#undef LV_USE_FT81X
#undef LV_USE_G2D
#undef LV_USE_G2D_ASSERT
#undef LV_USE_G2D_DRAW_THREAD
#undef LV_USE_GENERIC_MIPI
#undef LV_USE_GESTURE_RECOGNITION
#undef LV_USE_GIF
#undef LV_USE_GLFW
#undef LV_USE_GLTF
#undef LV_USE_GRID
#undef LV_USE_GRIDNAV
#undef LV_USE_GSTREAMER
#undef LV_USE_ILI9341
#undef LV_USE_IMAGE
#undef LV_USE_IMAGEBUTTON
#undef LV_USE_IME_PINYIN
#undef LV_USE_IMGFONT
#undef LV_USE_KEYBOARD
#undef LV_USE_LABEL
#undef LV_USE_LAYER_DEBUG
#undef LV_USE_LED
#undef LV_USE_LIBINPUT
#undef LV_USE_LIBJPEG_TURBO
#undef LV_USE_LIBPNG
#undef LV_USE_LIBWEBP
#undef LV_USE_LINE
#undef LV_USE_LINUX_DRM
#undef LV_USE_LINUX_DRM_GBM_BUFFERS
#undef LV_USE_LINUX_FBDEV
#undef LV_USE_LIST
#undef LV_USE_LODEPNG
#undef LV_USE_LOG
#undef LV_USE_LOTTIE
#undef LV_USE_LOVYAN_GFX
#undef LV_USE_LZ4
#undef LV_USE_LZ4_INTERNAL
#undef LV_USE_MATRIX
#undef LV_USE_MEM_MONITOR
#undef LV_USE_MEM_MONITOR_POS
#undef LV_USE_MENU
#undef LV_USE_MONKEY
#undef LV_USE_MSGBOX
#undef LV_USE_NANOVG
#undef LV_USE_NANOVG_TEST_HEADLESS
#undef LV_USE_NATIVE_HELIUM_ASM
#undef LV_USE_NEMA_GFX
#undef LV_USE_NEMA_HAL
#undef LV_USE_NEMA_LIB
#undef LV_USE_NEMA_VG
#undef LV_USE_NUTTX
#undef LV_USE_NUTTX_CUSTOM_INIT
#undef LV_USE_NUTTX_INDEPENDENT_IMAGE_HEAP
#undef LV_USE_NUTTX_LCD
#undef LV_USE_NUTTX_LIBUV
#undef LV_USE_NUTTX_MOUSE
#undef LV_USE_NUTTX_MOUSE_MOVE_STEP
#undef LV_USE_NUTTX_TOUCHSCREEN
#undef LV_USE_NUTTX_TRACE_FILE
#undef LV_USE_NV3007
#undef LV_USE_NXP_ELCDIF
#undef LV_USE_OBJ_ID
#undef LV_USE_OBJ_ID_BUILTIN
#undef LV_USE_OBJ_NAME
#undef LV_USE_OBJ_PROPERTY
#undef LV_USE_OBJ_PROPERTY_NAME
#undef LV_USE_OBSERVER
#undef LV_USE_OPENGLES
#undef LV_USE_OPENGLES_DEBUG
#undef LV_USE_OPENGLES_PBUFFER
#undef LV_USE_OS
#undef LV_USE_PARALLEL_DRAW_DEBUG
#undef LV_USE_PERF_MONITOR
#undef LV_USE_PERF_MONITOR_LOG_MODE
#undef LV_USE_PERF_MONITOR_POS
#undef LV_USE_PPA
#undef LV_USE_PPA_IMG
#undef LV_USE_PRIVATE_API
#undef LV_USE_PROFILER
#undef LV_USE_PROFILER_BUILTIN
#undef LV_USE_PROFILER_BUILTIN_POSIX
#undef LV_USE_PXP
#undef LV_USE_PXP_ASSERT
#undef LV_USE_PXP_DRAW_THREAD
#undef LV_USE_QNX
#undef LV_USE_QRCODE
#undef LV_USE_REFR_DEBUG
#undef LV_USE_RENESAS_GLCDC
#undef LV_USE_RLE
#undef LV_USE_RLOTTIE
#undef LV_USE_ROLLER
#undef LV_USE_ROTATE_PXP
#undef LV_USE_SCALE
#undef LV_USE_SDL
#undef LV_USE_SIFLI_EPIC
#undef LV_USE_SIFLI_EPIC_ASSERT
#undef LV_USE_SIFLI_EPIC_DRAW_THREAD
#undef LV_USE_SLIDER
#undef LV_USE_SNAPSHOT
#undef LV_USE_SPAN
#undef LV_USE_SPINBOX
#undef LV_USE_SPINNER
#undef LV_USE_ST7735
#undef LV_USE_ST7789
#undef LV_USE_ST7796
#undef LV_USE_STDLIB_MALLOC
#undef LV_USE_STDLIB_SPRINTF
#undef LV_USE_STDLIB_STRING
#undef LV_USE_ST_LTDC
#undef LV_USE_SVG
#undef LV_USE_SVG_ANIMATION
#undef LV_USE_SVG_DEBUG
#undef LV_USE_SWITCH
#undef LV_USE_SYSMON
#undef LV_USE_TABLE
#undef LV_USE_TABVIEW
#undef LV_USE_TEST
#undef LV_USE_TEST_SCREENSHOT_COMPARE
#undef LV_USE_TEXTAREA
#undef LV_USE_TFT_ESPI
#undef LV_USE_THEME_DEFAULT
#undef LV_USE_THEME_MONO
#undef LV_USE_THEME_SIMPLE
#undef LV_USE_THORVG
#undef LV_USE_THORVG_INTERNAL
#undef LV_USE_TILEVIEW
#undef LV_USE_TINY_TTF
#undef LV_USE_TJPGD
#undef LV_USE_TLSF
#undef LV_USE_TRANSLATION
#undef LV_USE_UEFI
#undef LV_USE_UEFI_INCLUDE
#undef LV_USE_VECTOR_GRAPHIC
#undef LV_USE_VG_LITE_DRIVER
#undef LV_USE_VG_LITE_THORVG
#undef LV_USE_WAYLAND
#undef LV_USE_WIN
#undef LV_USE_WINDOWS
#undef LV_USE_X11
#undef LV_VG_LITE_BITMAP_FONT_CACHE_CNT
#undef LV_VG_LITE_DISABLE_BLIT_RECT_OFFSET
#undef LV_VG_LITE_DISABLE_LINEAR_GRADIENT_EXT
#undef LV_VG_LITE_DISABLE_VLC_OP_CLOSE
#undef LV_VG_LITE_FLUSH_MAX_COUNT
#undef LV_VG_LITE_GPU
#undef LV_VG_LITE_GPU_GC255_0X40A
#undef LV_VG_LITE_GPU_GC355_0X0_1215
#undef LV_VG_LITE_GPU_GC355_0X0_1216
#undef LV_VG_LITE_GPU_GC555_0X423
#undef LV_VG_LITE_GPU_GC555_0X423_ECO
#undef LV_VG_LITE_GPU_GCNANOULTRAV_0X1003
#undef LV_VG_LITE_GRAD_CACHE_CNT
#undef LV_VG_LITE_HAL_GPU_BASE_ADDRESS
#undef LV_VG_LITE_PATH_DUMP_MAX_LEN
#undef LV_VG_LITE_STROKE_CACHE_CNT
#undef LV_VG_LITE_THORVG_16PIXELS_ALIGN
#undef LV_VG_LITE_THORVG_BUF_ADDR_ALIGN
#undef LV_VG_LITE_THORVG_LINEAR_GRADIENT_EXT_SUPPORT
#undef LV_VG_LITE_THORVG_LVGL_BLEND_SUPPORT
#undef LV_VG_LITE_THORVG_THREAD_RENDER
#undef LV_VG_LITE_THORVG_YUV_SUPPORT
#undef LV_VG_LITE_USE_ASSERT
#undef LV_VG_LITE_USE_BOX_SHADOW
#undef LV_VG_LITE_USE_GPU_INIT
#undef LV_WAYLAND_DIRECT_EXIT
#undef LV_WAYLAND_USE_DMABUF
#undef LV_WAYLAND_USE_DMABUF_PROTOCOL
#undef LV_WAYLAND_USE_EGL
#undef LV_WAYLAND_USE_G2D
#undef LV_WAYLAND_USE_SHM
#undef LV_WEDNESDAY_STR
#undef LV_WIDGETS_HAS_DEFAULT_VALUE
#undef LV_WIN_DEPRECATED_MSG
#undef LV_X11_DIRECT_EXIT
#undef LV_X11_DOUBLE_BUFFER
#undef LV_X11_RENDER_MODE

#undef LV_ABS
#undef LV_ALIGN_UP
#undef LV_ANIM_SET_EASE_IN_BACK
#undef LV_ANIM_SET_EASE_IN_CIRC
#undef LV_ANIM_SET_EASE_IN_CUBIC
#undef LV_ANIM_SET_EASE_IN_EXPO
#undef LV_ANIM_SET_EASE_IN_OUT_BACK
#undef LV_ANIM_SET_EASE_IN_OUT_CIRC
#undef LV_ANIM_SET_EASE_IN_OUT_CUBIC
#undef LV_ANIM_SET_EASE_IN_OUT_EXPO
#undef LV_ANIM_SET_EASE_IN_OUT_QUAD
#undef LV_ANIM_SET_EASE_IN_OUT_QUART
#undef LV_ANIM_SET_EASE_IN_OUT_QUINT
#undef LV_ANIM_SET_EASE_IN_OUT_SINE
#undef LV_ANIM_SET_EASE_IN_QUAD
#undef LV_ANIM_SET_EASE_IN_QUART
#undef LV_ANIM_SET_EASE_IN_QUINT
#undef LV_ANIM_SET_EASE_IN_SINE
#undef LV_ANIM_SET_EASE_OUT_BACK
#undef LV_ANIM_SET_EASE_OUT_CIRC
#undef LV_ANIM_SET_EASE_OUT_CUBIC
#undef LV_ANIM_SET_EASE_OUT_EXPO
#undef LV_ANIM_SET_EASE_OUT_QUAD
#undef LV_ANIM_SET_EASE_OUT_QUART
#undef LV_ANIM_SET_EASE_OUT_QUINT
#undef LV_ANIM_SET_EASE_OUT_SINE
#undef LV_ARRAYLEN
#undef LV_BEZIER_VAL_FLOAT
#undef LV_CANVAS_BUF_SIZE
#undef LV_CLAMP
#undef LV_COLOR_FORMAT_GET_BPP
#undef LV_COLOR_FORMAT_GET_SIZE
#undef LV_COLOR_FORMAT_IS_ALPHA_ONLY
#undef LV_COLOR_FORMAT_IS_INDEXED
#undef LV_COLOR_FORMAT_IS_YUV
#undef LV_COLOR_INDEXED_PALETTE_SIZE
#undef LV_COLOR_MAKE
#undef LV_COORD_GET_PCT
#undef LV_COORD_IS_PCT
#undef LV_COORD_IS_PX
#undef LV_COORD_IS_SPEC
#undef LV_COORD_PLAIN
#undef LV_COORD_SET_SPEC
#undef LV_COORD_TYPE
#undef LV_DPX
#undef LV_DPX_CALC
#undef LV_DRAW_BUF_SIZE
#undef LV_DRAW_BUF_STRIDE
#undef LV_FS_IS_VALID_LETTER
#undef LV_GRID_FR
#undef LV_MAX
#undef LV_MAX3
#undef LV_MAX4
#undef LV_MIN
#undef LV_MIN3
#undef LV_MIN4
#undef LV_OPA_MIX2
#undef LV_OPA_MIX3
#undef LV_PCT
#undef LV_ROUND_UP
#undef LV_UDIV255
#undef LV_VERSION_CHECK

export module mcpplibs.mwrap.lvgl.macros;

export namespace mcpplibs::mwrap::lvgl::macros {
inline constexpr auto LVGL_VERSION_INFO = mwrap_lvgl_capture::value_LVGL_VERSION_INFO;
inline constexpr auto LVGL_VERSION_MAJOR = mwrap_lvgl_capture::value_LVGL_VERSION_MAJOR;
inline constexpr auto LVGL_VERSION_MINOR = mwrap_lvgl_capture::value_LVGL_VERSION_MINOR;
inline constexpr auto LVGL_VERSION_PATCH = mwrap_lvgl_capture::value_LVGL_VERSION_PATCH;
inline constexpr auto LV_ANIM_OFF = mwrap_lvgl_capture::value_LV_ANIM_OFF;
inline constexpr auto LV_ANIM_ON = mwrap_lvgl_capture::value_LV_ANIM_ON;
inline constexpr auto LV_ANIM_PAUSE_FOREVER = mwrap_lvgl_capture::value_LV_ANIM_PAUSE_FOREVER;
inline constexpr auto LV_ANIM_PLAYTIME_INFINITE = mwrap_lvgl_capture::value_LV_ANIM_PLAYTIME_INFINITE;
inline constexpr auto LV_ANIM_REPEAT_INFINITE = mwrap_lvgl_capture::value_LV_ANIM_REPEAT_INFINITE;
inline constexpr auto LV_ANIM_TIMELINE_PROGRESS_MAX = mwrap_lvgl_capture::value_LV_ANIM_TIMELINE_PROGRESS_MAX;
inline constexpr auto LV_APRIL_STR = mwrap_lvgl_capture::value_LV_APRIL_STR;
inline constexpr auto LV_ARCLABEL_DEFAULT_TEXT = mwrap_lvgl_capture::value_LV_ARCLABEL_DEFAULT_TEXT;
inline constexpr auto LV_ARCLABEL_DOT_NUM = mwrap_lvgl_capture::value_LV_ARCLABEL_DOT_NUM;
inline constexpr auto LV_ATTRIBUTE_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_ATTRIBUTE_CUSTOM_INCLUDE;
inline constexpr auto LV_ATTRIBUTE_FAST_MEM_USE_IRAM = mwrap_lvgl_capture::value_LV_ATTRIBUTE_FAST_MEM_USE_IRAM;
inline constexpr auto LV_ATTRIBUTE_USE_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_ATTRIBUTE_USE_CUSTOM_INCLUDE;
inline constexpr auto LV_AUGUST_STR = mwrap_lvgl_capture::value_LV_AUGUST_STR;
inline constexpr auto LV_BEZIER_VAL_MAX = mwrap_lvgl_capture::value_LV_BEZIER_VAL_MAX;
inline constexpr auto LV_BEZIER_VAL_SHIFT = mwrap_lvgl_capture::value_LV_BEZIER_VAL_SHIFT;
inline constexpr auto LV_BIDI_BASE_DIR_DEF = mwrap_lvgl_capture::value_LV_BIDI_BASE_DIR_DEF;
inline constexpr auto LV_BIDI_LRO = mwrap_lvgl_capture::value_LV_BIDI_LRO;
inline constexpr auto LV_BIDI_RLO = mwrap_lvgl_capture::value_LV_BIDI_RLO;
inline constexpr auto LV_BIG_ENDIAN_SYSTEM = mwrap_lvgl_capture::value_LV_BIG_ENDIAN_SYSTEM;
inline constexpr auto LV_BIN_DECODER_RAM_LOAD = mwrap_lvgl_capture::value_LV_BIN_DECODER_RAM_LOAD;
inline constexpr auto LV_BUILD_DEMOS = mwrap_lvgl_capture::value_LV_BUILD_DEMOS;
inline constexpr auto LV_BUILD_EXAMPLES = mwrap_lvgl_capture::value_LV_BUILD_EXAMPLES;
inline constexpr auto LV_BUTTONMATRIX_BUTTON_NONE = mwrap_lvgl_capture::value_LV_BUTTONMATRIX_BUTTON_NONE;
inline constexpr auto LV_CACHE_DEF_SIZE = mwrap_lvgl_capture::value_LV_CACHE_DEF_SIZE;
inline constexpr auto LV_CALENDAR_DISABLE_DEFAULT_DAY_NAMES = mwrap_lvgl_capture::value_LV_CALENDAR_DISABLE_DEFAULT_DAY_NAMES;
inline constexpr auto LV_CALENDAR_DISABLE_DEFAULT_MONTH_NAMES = mwrap_lvgl_capture::value_LV_CALENDAR_DISABLE_DEFAULT_MONTH_NAMES;
inline constexpr auto LV_CALENDAR_WEEK_STARTS_MONDAY = mwrap_lvgl_capture::value_LV_CALENDAR_WEEK_STARTS_MONDAY;
inline constexpr auto LV_CHART_POINT_NONE = mwrap_lvgl_capture::value_LV_CHART_POINT_NONE;
inline constexpr auto LV_COLOR_DEPTH = mwrap_lvgl_capture::value_LV_COLOR_DEPTH;
inline constexpr auto LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888 = mwrap_lvgl_capture::value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888;
inline constexpr auto LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888_PREMULTIPLIED = mwrap_lvgl_capture::value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_ARGB8888_PREMULTIPLIED;
inline constexpr auto LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_I1 = mwrap_lvgl_capture::value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_I1;
inline constexpr auto LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_L8 = mwrap_lvgl_capture::value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_L8;
inline constexpr auto LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565 = mwrap_lvgl_capture::value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565;
inline constexpr auto LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565_SWAPPED = mwrap_lvgl_capture::value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB565_SWAPPED;
inline constexpr auto LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB888 = mwrap_lvgl_capture::value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_RGB888;
inline constexpr auto LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_XRGB8888 = mwrap_lvgl_capture::value_LV_COLOR_DEPTH_OF_LV_COLOR_FORMAT_XRGB8888;
inline constexpr auto LV_COLOR_FORMAT_DEFAULT = mwrap_lvgl_capture::value_LV_COLOR_FORMAT_DEFAULT;
inline constexpr auto LV_COLOR_MIX_ROUND_OFS = mwrap_lvgl_capture::value_LV_COLOR_MIX_ROUND_OFS;
inline constexpr auto LV_COLOR_NATIVE_WITH_ALPHA_SIZE = mwrap_lvgl_capture::value_LV_COLOR_NATIVE_WITH_ALPHA_SIZE;
inline constexpr auto LV_COORD_MAX = mwrap_lvgl_capture::value_LV_COORD_MAX;
inline constexpr auto LV_COORD_MIN = mwrap_lvgl_capture::value_LV_COORD_MIN;
inline constexpr auto LV_COORD_TYPE_MASK = mwrap_lvgl_capture::value_LV_COORD_TYPE_MASK;
inline constexpr auto LV_COORD_TYPE_PX = mwrap_lvgl_capture::value_LV_COORD_TYPE_PX;
inline constexpr auto LV_COORD_TYPE_PX_NEG = mwrap_lvgl_capture::value_LV_COORD_TYPE_PX_NEG;
inline constexpr auto LV_COORD_TYPE_SHIFT = mwrap_lvgl_capture::value_LV_COORD_TYPE_SHIFT;
inline constexpr auto LV_COORD_TYPE_SPEC = mwrap_lvgl_capture::value_LV_COORD_TYPE_SPEC;
inline constexpr auto LV_DECEMBER_STR = mwrap_lvgl_capture::value_LV_DECEMBER_STR;
inline constexpr auto LV_DEF_REFR_PERIOD = mwrap_lvgl_capture::value_LV_DEF_REFR_PERIOD;
inline constexpr auto LV_DEMO_BENCHMARK_ALIGNED_FONTS = mwrap_lvgl_capture::value_LV_DEMO_BENCHMARK_ALIGNED_FONTS;
inline constexpr auto LV_DEMO_EBIKE_PORTRAIT = mwrap_lvgl_capture::value_LV_DEMO_EBIKE_PORTRAIT;
inline constexpr auto LV_DEMO_MUSIC_AUTO_PLAY = mwrap_lvgl_capture::value_LV_DEMO_MUSIC_AUTO_PLAY;
inline constexpr auto LV_DEMO_MUSIC_LANDSCAPE = mwrap_lvgl_capture::value_LV_DEMO_MUSIC_LANDSCAPE;
inline constexpr auto LV_DEMO_MUSIC_LARGE = mwrap_lvgl_capture::value_LV_DEMO_MUSIC_LARGE;
inline constexpr auto LV_DEMO_MUSIC_ROUND = mwrap_lvgl_capture::value_LV_DEMO_MUSIC_ROUND;
inline constexpr auto LV_DEMO_MUSIC_SQUARE = mwrap_lvgl_capture::value_LV_DEMO_MUSIC_SQUARE;
inline constexpr auto LV_DISABLE_ASSERT_HANDLER_INCLUDE_WARNING = mwrap_lvgl_capture::value_LV_DISABLE_ASSERT_HANDLER_INCLUDE_WARNING;
inline constexpr auto LV_DPI_DEF = mwrap_lvgl_capture::value_LV_DPI_DEF;
inline constexpr auto LV_DRAW_BUF_ALIGN = mwrap_lvgl_capture::value_LV_DRAW_BUF_ALIGN;
inline constexpr auto LV_DRAW_BUF_STRIDE_ALIGN = mwrap_lvgl_capture::value_LV_DRAW_BUF_STRIDE_ALIGN;
inline constexpr auto LV_DRAW_DISABLE_TILED_RENDERING = mwrap_lvgl_capture::value_LV_DRAW_DISABLE_TILED_RENDERING;
inline constexpr auto LV_DRAW_DMA2D_HAL_INCLUDE = mwrap_lvgl_capture::value_LV_DRAW_DMA2D_HAL_INCLUDE;
inline constexpr auto LV_DRAW_EVE_EVE_GENERATION = mwrap_lvgl_capture::value_LV_DRAW_EVE_EVE_GENERATION;
inline constexpr auto LV_DRAW_EVE_WRITE_BUFFER_SIZE = mwrap_lvgl_capture::value_LV_DRAW_EVE_WRITE_BUFFER_SIZE;
inline constexpr auto LV_DRAW_HAS_3D_SUPPORT = mwrap_lvgl_capture::value_LV_DRAW_HAS_3D_SUPPORT;
inline constexpr auto LV_DRAW_HAS_VECTOR_SUPPORT = mwrap_lvgl_capture::value_LV_DRAW_HAS_VECTOR_SUPPORT;
inline constexpr auto LV_DRAW_LABEL_NO_TXT_SEL = mwrap_lvgl_capture::value_LV_DRAW_LABEL_NO_TXT_SEL;
inline constexpr auto LV_DRAW_LAYER_MAX_MEMORY = mwrap_lvgl_capture::value_LV_DRAW_LAYER_MAX_MEMORY;
inline constexpr auto LV_DRAW_LINE_POINT_NONE = mwrap_lvgl_capture::value_LV_DRAW_LINE_POINT_NONE;
inline constexpr auto LV_DRAW_OPENGLES_TEXTURE_CACHE_COUNT = mwrap_lvgl_capture::value_LV_DRAW_OPENGLES_TEXTURE_CACHE_COUNT;
inline constexpr auto LV_DRAW_SW_ASM_CUSTOM = mwrap_lvgl_capture::value_LV_DRAW_SW_ASM_CUSTOM;
inline constexpr auto LV_DRAW_SW_ASM_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_DRAW_SW_ASM_CUSTOM_INCLUDE;
inline constexpr auto LV_DRAW_SW_ASM_HELIUM = mwrap_lvgl_capture::value_LV_DRAW_SW_ASM_HELIUM;
inline constexpr auto LV_DRAW_SW_ASM_NEON = mwrap_lvgl_capture::value_LV_DRAW_SW_ASM_NEON;
inline constexpr auto LV_DRAW_SW_ASM_NONE = mwrap_lvgl_capture::value_LV_DRAW_SW_ASM_NONE;
inline constexpr auto LV_DRAW_SW_ASM_RISCV_V = mwrap_lvgl_capture::value_LV_DRAW_SW_ASM_RISCV_V;
inline constexpr auto LV_DRAW_SW_ASM_SVE2 = mwrap_lvgl_capture::value_LV_DRAW_SW_ASM_SVE2;
inline constexpr auto LV_DRAW_SW_ASM_USE_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_DRAW_SW_ASM_USE_CUSTOM_INCLUDE;
inline constexpr auto LV_DRAW_SW_CIRCLE_CACHE_SIZE = mwrap_lvgl_capture::value_LV_DRAW_SW_CIRCLE_CACHE_SIZE;
inline constexpr auto LV_DRAW_SW_COMPLEX = mwrap_lvgl_capture::value_LV_DRAW_SW_COMPLEX;
inline constexpr auto LV_DRAW_SW_DRAW_UNIT_CNT = mwrap_lvgl_capture::value_LV_DRAW_SW_DRAW_UNIT_CNT;
inline constexpr auto LV_DRAW_SW_I1_LUM_THRESHOLD = mwrap_lvgl_capture::value_LV_DRAW_SW_I1_LUM_THRESHOLD;
inline constexpr auto LV_DRAW_SW_SHADOW_CACHE_SIZE = mwrap_lvgl_capture::value_LV_DRAW_SW_SHADOW_CACHE_SIZE;
inline constexpr auto LV_DRAW_SW_SUPPORT_A8 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_A8;
inline constexpr auto LV_DRAW_SW_SUPPORT_AL88 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_AL88;
inline constexpr auto LV_DRAW_SW_SUPPORT_ARGB8888 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_ARGB8888;
inline constexpr auto LV_DRAW_SW_SUPPORT_ARGB8888_PREMULTIPLIED = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_ARGB8888_PREMULTIPLIED;
inline constexpr auto LV_DRAW_SW_SUPPORT_I1 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_I1;
inline constexpr auto LV_DRAW_SW_SUPPORT_L8 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_L8;
inline constexpr auto LV_DRAW_SW_SUPPORT_RGB565 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_RGB565;
inline constexpr auto LV_DRAW_SW_SUPPORT_RGB565A8 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_RGB565A8;
inline constexpr auto LV_DRAW_SW_SUPPORT_RGB565_SWAPPED = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_RGB565_SWAPPED;
inline constexpr auto LV_DRAW_SW_SUPPORT_RGB888 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_RGB888;
inline constexpr auto LV_DRAW_SW_SUPPORT_XRGB8888 = mwrap_lvgl_capture::value_LV_DRAW_SW_SUPPORT_XRGB8888;
inline constexpr auto LV_DRAW_THREAD_PRIO = mwrap_lvgl_capture::value_LV_DRAW_THREAD_PRIO;
inline constexpr auto LV_DRAW_THREAD_STACK_SIZE = mwrap_lvgl_capture::value_LV_DRAW_THREAD_STACK_SIZE;
inline constexpr auto LV_DRAW_TRANSFORM_USE_MATRIX = mwrap_lvgl_capture::value_LV_DRAW_TRANSFORM_USE_MATRIX;
inline constexpr auto LV_DRAW_UNIT_IDLE = mwrap_lvgl_capture::value_LV_DRAW_UNIT_IDLE;
inline constexpr auto LV_DRAW_UNIT_NONE = mwrap_lvgl_capture::value_LV_DRAW_UNIT_NONE;
inline constexpr auto LV_DROPDOWN_POS_LAST = mwrap_lvgl_capture::value_LV_DROPDOWN_POS_LAST;
inline constexpr auto LV_ENABLE_GLOBAL_CUSTOM = mwrap_lvgl_capture::value_LV_ENABLE_GLOBAL_CUSTOM;
inline constexpr auto LV_FEBRUARY_STR = mwrap_lvgl_capture::value_LV_FEBRUARY_STR;
inline constexpr auto LV_FFMPEG_DUMP_FORMAT = mwrap_lvgl_capture::value_LV_FFMPEG_DUMP_FORMAT;
inline constexpr auto LV_FFMPEG_PLAYER_USE_LV_FS = mwrap_lvgl_capture::value_LV_FFMPEG_PLAYER_USE_LV_FS;
inline constexpr auto LV_FILE_EXPLORER_PATH_MAX_LEN = mwrap_lvgl_capture::value_LV_FILE_EXPLORER_PATH_MAX_LEN;
inline constexpr auto LV_FILE_EXPLORER_QUICK_ACCESS = mwrap_lvgl_capture::value_LV_FILE_EXPLORER_QUICK_ACCESS;
inline constexpr auto LV_FLEX_COLUMN = mwrap_lvgl_capture::value_LV_FLEX_COLUMN;
inline constexpr auto LV_FLEX_REVERSE = mwrap_lvgl_capture::value_LV_FLEX_REVERSE;
inline constexpr auto LV_FLEX_WRAP = mwrap_lvgl_capture::value_LV_FLEX_WRAP;
inline constexpr auto LV_FONT_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_FONT_CUSTOM_INCLUDE;
inline constexpr auto LV_FONT_DEFAULT = mwrap_lvgl_capture::value_LV_FONT_DEFAULT;
inline constexpr auto LV_FONT_DEJAVU_16_PERSIAN_HEBREW = mwrap_lvgl_capture::value_LV_FONT_DEJAVU_16_PERSIAN_HEBREW;
inline constexpr auto LV_FONT_FMT_TXT_LARGE = mwrap_lvgl_capture::value_LV_FONT_FMT_TXT_LARGE;
inline constexpr auto LV_FONT_MANAGER_NAME_MAX_LEN = mwrap_lvgl_capture::value_LV_FONT_MANAGER_NAME_MAX_LEN;
inline constexpr auto LV_FONT_MONTSERRAT_10 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_10;
inline constexpr auto LV_FONT_MONTSERRAT_12 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_12;
inline constexpr auto LV_FONT_MONTSERRAT_14 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_14;
inline constexpr auto LV_FONT_MONTSERRAT_16 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_16;
inline constexpr auto LV_FONT_MONTSERRAT_18 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_18;
inline constexpr auto LV_FONT_MONTSERRAT_20 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_20;
inline constexpr auto LV_FONT_MONTSERRAT_22 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_22;
inline constexpr auto LV_FONT_MONTSERRAT_24 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_24;
inline constexpr auto LV_FONT_MONTSERRAT_26 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_26;
inline constexpr auto LV_FONT_MONTSERRAT_28 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_28;
inline constexpr auto LV_FONT_MONTSERRAT_28_COMPRESSED = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_28_COMPRESSED;
inline constexpr auto LV_FONT_MONTSERRAT_30 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_30;
inline constexpr auto LV_FONT_MONTSERRAT_32 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_32;
inline constexpr auto LV_FONT_MONTSERRAT_34 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_34;
inline constexpr auto LV_FONT_MONTSERRAT_36 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_36;
inline constexpr auto LV_FONT_MONTSERRAT_38 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_38;
inline constexpr auto LV_FONT_MONTSERRAT_40 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_40;
inline constexpr auto LV_FONT_MONTSERRAT_42 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_42;
inline constexpr auto LV_FONT_MONTSERRAT_44 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_44;
inline constexpr auto LV_FONT_MONTSERRAT_46 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_46;
inline constexpr auto LV_FONT_MONTSERRAT_48 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_48;
inline constexpr auto LV_FONT_MONTSERRAT_8 = mwrap_lvgl_capture::value_LV_FONT_MONTSERRAT_8;
inline constexpr auto LV_FONT_SOURCE_HAN_SANS_SC_14_CJK = mwrap_lvgl_capture::value_LV_FONT_SOURCE_HAN_SANS_SC_14_CJK;
inline constexpr auto LV_FONT_SOURCE_HAN_SANS_SC_16_CJK = mwrap_lvgl_capture::value_LV_FONT_SOURCE_HAN_SANS_SC_16_CJK;
inline constexpr auto LV_FONT_UNSCII_16 = mwrap_lvgl_capture::value_LV_FONT_UNSCII_16;
inline constexpr auto LV_FONT_UNSCII_8 = mwrap_lvgl_capture::value_LV_FONT_UNSCII_8;
inline constexpr auto LV_FONT_USE_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_FONT_USE_CUSTOM_INCLUDE;
inline constexpr auto LV_FREETYPE_CACHE_FT_GLYPH_CNT = mwrap_lvgl_capture::value_LV_FREETYPE_CACHE_FT_GLYPH_CNT;
inline constexpr auto LV_FREETYPE_CACHE_FT_GLYPH_L1 = mwrap_lvgl_capture::value_LV_FREETYPE_CACHE_FT_GLYPH_L1;
inline constexpr auto LV_FREETYPE_USE_LVGL_PORT = mwrap_lvgl_capture::value_LV_FREETYPE_USE_LVGL_PORT;
inline constexpr auto LV_FRIDAY_STR = mwrap_lvgl_capture::value_LV_FRIDAY_STR;
inline constexpr auto LV_FS_ARDUINO_ESP_LITTLEFS_LETTER = mwrap_lvgl_capture::value_LV_FS_ARDUINO_ESP_LITTLEFS_LETTER;
inline constexpr auto LV_FS_ARDUINO_ESP_LITTLEFS_PATH = mwrap_lvgl_capture::value_LV_FS_ARDUINO_ESP_LITTLEFS_PATH;
inline constexpr auto LV_FS_ARDUINO_SD_LETTER = mwrap_lvgl_capture::value_LV_FS_ARDUINO_SD_LETTER;
inline constexpr auto LV_FS_ARDUINO_SD_PATH = mwrap_lvgl_capture::value_LV_FS_ARDUINO_SD_PATH;
inline constexpr auto LV_FS_CACHE_FROM_BUFFER = mwrap_lvgl_capture::value_LV_FS_CACHE_FROM_BUFFER;
inline constexpr auto LV_FS_FATFS_CACHE_SIZE = mwrap_lvgl_capture::value_LV_FS_FATFS_CACHE_SIZE;
inline constexpr auto LV_FS_FATFS_LETTER = mwrap_lvgl_capture::value_LV_FS_FATFS_LETTER;
inline constexpr auto LV_FS_FATFS_PATH = mwrap_lvgl_capture::value_LV_FS_FATFS_PATH;
inline constexpr auto LV_FS_FROGFS_LETTER = mwrap_lvgl_capture::value_LV_FS_FROGFS_LETTER;
inline constexpr auto LV_FS_LITTLEFS_LETTER = mwrap_lvgl_capture::value_LV_FS_LITTLEFS_LETTER;
inline constexpr auto LV_FS_LITTLEFS_PATH = mwrap_lvgl_capture::value_LV_FS_LITTLEFS_PATH;
inline constexpr auto LV_FS_MAX_FN_LENGTH = mwrap_lvgl_capture::value_LV_FS_MAX_FN_LENGTH;
inline constexpr auto LV_FS_MAX_PATH_LEN = mwrap_lvgl_capture::value_LV_FS_MAX_PATH_LEN;
inline constexpr auto LV_FS_MAX_PATH_LENGTH = mwrap_lvgl_capture::value_LV_FS_MAX_PATH_LENGTH;
inline constexpr auto LV_FS_MEMFS_LETTER = mwrap_lvgl_capture::value_LV_FS_MEMFS_LETTER;
inline constexpr auto LV_FS_POSIX_CACHE_SIZE = mwrap_lvgl_capture::value_LV_FS_POSIX_CACHE_SIZE;
inline constexpr auto LV_FS_POSIX_LETTER = mwrap_lvgl_capture::value_LV_FS_POSIX_LETTER;
inline constexpr auto LV_FS_POSIX_PATH = mwrap_lvgl_capture::value_LV_FS_POSIX_PATH;
inline constexpr auto LV_FS_STDIO_CACHE_SIZE = mwrap_lvgl_capture::value_LV_FS_STDIO_CACHE_SIZE;
inline constexpr auto LV_FS_STDIO_LETTER = mwrap_lvgl_capture::value_LV_FS_STDIO_LETTER;
inline constexpr auto LV_FS_STDIO_PATH = mwrap_lvgl_capture::value_LV_FS_STDIO_PATH;
inline constexpr auto LV_FS_UEFI_LETTER = mwrap_lvgl_capture::value_LV_FS_UEFI_LETTER;
inline constexpr auto LV_FS_WIN32_CACHE_SIZE = mwrap_lvgl_capture::value_LV_FS_WIN32_CACHE_SIZE;
inline constexpr auto LV_FS_WIN32_LETTER = mwrap_lvgl_capture::value_LV_FS_WIN32_LETTER;
inline constexpr auto LV_FS_WIN32_PATH = mwrap_lvgl_capture::value_LV_FS_WIN32_PATH;
inline constexpr auto LV_G2D_HASH_TABLE_SIZE = mwrap_lvgl_capture::value_LV_G2D_HASH_TABLE_SIZE;
inline constexpr auto LV_GIF_CACHE_DECODE_DATA = mwrap_lvgl_capture::value_LV_GIF_CACHE_DECODE_DATA;
inline constexpr auto LV_GIF_MAX_HEIGHT = mwrap_lvgl_capture::value_LV_GIF_MAX_HEIGHT;
inline constexpr auto LV_GIF_MAX_WIDTH = mwrap_lvgl_capture::value_LV_GIF_MAX_WIDTH;
inline constexpr auto LV_GLOBAL_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_GLOBAL_CUSTOM_INCLUDE;
inline constexpr auto LV_GLOBAL_USE_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_GLOBAL_USE_CUSTOM_INCLUDE;
inline constexpr auto LV_GRADIENT_MAX_STOPS = mwrap_lvgl_capture::value_LV_GRADIENT_MAX_STOPS;
inline constexpr auto LV_GRAD_BOTTOM = mwrap_lvgl_capture::value_LV_GRAD_BOTTOM;
inline constexpr auto LV_GRAD_CENTER = mwrap_lvgl_capture::value_LV_GRAD_CENTER;
inline constexpr auto LV_GRAD_LEFT = mwrap_lvgl_capture::value_LV_GRAD_LEFT;
inline constexpr auto LV_GRAD_RIGHT = mwrap_lvgl_capture::value_LV_GRAD_RIGHT;
inline constexpr auto LV_GRAD_TOP = mwrap_lvgl_capture::value_LV_GRAD_TOP;
inline constexpr auto LV_GRID_CONTENT = mwrap_lvgl_capture::value_LV_GRID_CONTENT;
inline constexpr auto LV_GRID_TEMPLATE_LAST = mwrap_lvgl_capture::value_LV_GRID_TEMPLATE_LAST;
inline constexpr auto LV_IMAGE_FLAGS_USER_MASK = mwrap_lvgl_capture::value_LV_IMAGE_FLAGS_USER_MASK;
inline constexpr auto LV_IMAGE_HEADER_CACHE_DEF_CNT = mwrap_lvgl_capture::value_LV_IMAGE_HEADER_CACHE_DEF_CNT;
inline constexpr auto LV_IMAGE_HEADER_DEADBEEF = mwrap_lvgl_capture::value_LV_IMAGE_HEADER_DEADBEEF;
inline constexpr auto LV_IMAGE_HEADER_LEGACY = mwrap_lvgl_capture::value_LV_IMAGE_HEADER_LEGACY;
inline constexpr auto LV_IMAGE_HEADER_MAGIC = mwrap_lvgl_capture::value_LV_IMAGE_HEADER_MAGIC;
inline constexpr auto LV_IME_PINYIN_CAND_TEXT_NUM = mwrap_lvgl_capture::value_LV_IME_PINYIN_CAND_TEXT_NUM;
inline constexpr auto LV_IME_PINYIN_K9_CAND_TEXT_NUM = mwrap_lvgl_capture::value_LV_IME_PINYIN_K9_CAND_TEXT_NUM;
inline constexpr auto LV_IME_PINYIN_USE_DEFAULT_DICT = mwrap_lvgl_capture::value_LV_IME_PINYIN_USE_DEFAULT_DICT;
inline constexpr auto LV_IME_PINYIN_USE_K9_MODE = mwrap_lvgl_capture::value_LV_IME_PINYIN_USE_K9_MODE;
inline constexpr auto LV_INDEV_DEF_DOUBLE_CLICK_TIME = mwrap_lvgl_capture::value_LV_INDEV_DEF_DOUBLE_CLICK_TIME;
inline constexpr auto LV_INDEV_DEF_GESTURE_LIMIT = mwrap_lvgl_capture::value_LV_INDEV_DEF_GESTURE_LIMIT;
inline constexpr auto LV_INDEV_DEF_GESTURE_MIN_VELOCITY = mwrap_lvgl_capture::value_LV_INDEV_DEF_GESTURE_MIN_VELOCITY;
inline constexpr auto LV_INDEV_DEF_GESTURE_PINCH_DOWN_THRESHOLD = mwrap_lvgl_capture::value_LV_INDEV_DEF_GESTURE_PINCH_DOWN_THRESHOLD;
inline constexpr auto LV_INDEV_DEF_GESTURE_PINCH_MAX_INITIAL_SCALE = mwrap_lvgl_capture::value_LV_INDEV_DEF_GESTURE_PINCH_MAX_INITIAL_SCALE;
inline constexpr auto LV_INDEV_DEF_GESTURE_PINCH_UP_THRESHOLD = mwrap_lvgl_capture::value_LV_INDEV_DEF_GESTURE_PINCH_UP_THRESHOLD;
inline constexpr auto LV_INDEV_DEF_GESTURE_ROTATION_THRESHOLD = mwrap_lvgl_capture::value_LV_INDEV_DEF_GESTURE_ROTATION_THRESHOLD;
inline constexpr auto LV_INDEV_DEF_LONG_PRESS_REP_TIME = mwrap_lvgl_capture::value_LV_INDEV_DEF_LONG_PRESS_REP_TIME;
inline constexpr auto LV_INDEV_DEF_LONG_PRESS_TIME = mwrap_lvgl_capture::value_LV_INDEV_DEF_LONG_PRESS_TIME;
inline constexpr auto LV_INDEV_DEF_ROTARY_SENSITIVITY = mwrap_lvgl_capture::value_LV_INDEV_DEF_ROTARY_SENSITIVITY;
inline constexpr auto LV_INDEV_DEF_SCROLL_ELASTIC_FACTOR = mwrap_lvgl_capture::value_LV_INDEV_DEF_SCROLL_ELASTIC_FACTOR;
inline constexpr auto LV_INDEV_DEF_SCROLL_LIMIT = mwrap_lvgl_capture::value_LV_INDEV_DEF_SCROLL_LIMIT;
inline constexpr auto LV_INDEV_DEF_SCROLL_THROW = mwrap_lvgl_capture::value_LV_INDEV_DEF_SCROLL_THROW;
inline constexpr auto LV_INTTYPES_INCLUDE = mwrap_lvgl_capture::value_LV_INTTYPES_INCLUDE;
inline constexpr auto LV_JANUARY_STR = mwrap_lvgl_capture::value_LV_JANUARY_STR;
inline constexpr auto LV_JULY_STR = mwrap_lvgl_capture::value_LV_JULY_STR;
inline constexpr auto LV_JUNE_STR = mwrap_lvgl_capture::value_LV_JUNE_STR;
inline constexpr auto LV_KEYBOARD_CTRL_BUTTON_FLAGS = mwrap_lvgl_capture::value_LV_KEYBOARD_CTRL_BUTTON_FLAGS;
inline constexpr auto LV_LABEL_DEFAULT_TEXT = mwrap_lvgl_capture::value_LV_LABEL_DEFAULT_TEXT;
inline constexpr auto LV_LABEL_DOT_NUM = mwrap_lvgl_capture::value_LV_LABEL_DOT_NUM;
inline constexpr auto LV_LABEL_LONG_TXT_HINT = mwrap_lvgl_capture::value_LV_LABEL_LONG_TXT_HINT;
inline constexpr auto LV_LABEL_POS_LAST = mwrap_lvgl_capture::value_LV_LABEL_POS_LAST;
inline constexpr auto LV_LABEL_TEXT_SELECTION = mwrap_lvgl_capture::value_LV_LABEL_TEXT_SELECTION;
inline constexpr auto LV_LABEL_TEXT_SELECTION_OFF = mwrap_lvgl_capture::value_LV_LABEL_TEXT_SELECTION_OFF;
inline constexpr auto LV_LABEL_WAIT_CHAR_COUNT = mwrap_lvgl_capture::value_LV_LABEL_WAIT_CHAR_COUNT;
inline constexpr auto LV_LED_BRIGHT_MAX = mwrap_lvgl_capture::value_LV_LED_BRIGHT_MAX;
inline constexpr auto LV_LED_BRIGHT_MIN = mwrap_lvgl_capture::value_LV_LED_BRIGHT_MIN;
inline constexpr auto LV_LGFX_USER_INCLUDE = mwrap_lvgl_capture::value_LV_LGFX_USER_INCLUDE;
inline constexpr auto LV_LIBINPUT_BSD = mwrap_lvgl_capture::value_LV_LIBINPUT_BSD;
inline constexpr auto LV_LIBINPUT_XKB = mwrap_lvgl_capture::value_LV_LIBINPUT_XKB;
inline constexpr auto LV_LIBINPUT_XKB_DISABLE_KEY_MAP = mwrap_lvgl_capture::value_LV_LIBINPUT_XKB_DISABLE_KEY_MAP;
inline constexpr auto LV_LIBINPUT_XKB_LAYOUT = mwrap_lvgl_capture::value_LV_LIBINPUT_XKB_LAYOUT;
inline constexpr auto LV_LIBINPUT_XKB_MODEL = mwrap_lvgl_capture::value_LV_LIBINPUT_XKB_MODEL;
inline constexpr auto LV_LIBINPUT_XKB_OPTIONS = mwrap_lvgl_capture::value_LV_LIBINPUT_XKB_OPTIONS;
inline constexpr auto LV_LIBINPUT_XKB_OPTIONS_USE_DEFAULT = mwrap_lvgl_capture::value_LV_LIBINPUT_XKB_OPTIONS_USE_DEFAULT;
inline constexpr auto LV_LIBINPUT_XKB_RULES = mwrap_lvgl_capture::value_LV_LIBINPUT_XKB_RULES;
inline constexpr auto LV_LIBINPUT_XKB_VARIANT = mwrap_lvgl_capture::value_LV_LIBINPUT_XKB_VARIANT;
inline constexpr auto LV_LIMITS_INCLUDE = mwrap_lvgl_capture::value_LV_LIMITS_INCLUDE;
inline constexpr auto LV_LINUX_DRM_AUTO_BACKEND = mwrap_lvgl_capture::value_LV_LINUX_DRM_AUTO_BACKEND;
inline constexpr auto LV_LINUX_DRM_BACKEND = mwrap_lvgl_capture::value_LV_LINUX_DRM_BACKEND;
inline constexpr auto LV_LINUX_DRM_BACKEND_EGL = mwrap_lvgl_capture::value_LV_LINUX_DRM_BACKEND_EGL;
inline constexpr auto LV_LINUX_DRM_BACKEND_FBDEV = mwrap_lvgl_capture::value_LV_LINUX_DRM_BACKEND_FBDEV;
inline constexpr auto LV_LINUX_DRM_BACKEND_GBM = mwrap_lvgl_capture::value_LV_LINUX_DRM_BACKEND_GBM;
inline constexpr auto LV_LINUX_DRM_USE_EGL = mwrap_lvgl_capture::value_LV_LINUX_DRM_USE_EGL;
inline constexpr auto LV_LINUX_FBDEV_BSD = mwrap_lvgl_capture::value_LV_LINUX_FBDEV_BSD;
inline constexpr auto LV_LINUX_FBDEV_BUFFER_COUNT = mwrap_lvgl_capture::value_LV_LINUX_FBDEV_BUFFER_COUNT;
inline constexpr auto LV_LINUX_FBDEV_BUFFER_SIZE = mwrap_lvgl_capture::value_LV_LINUX_FBDEV_BUFFER_SIZE;
inline constexpr auto LV_LINUX_FBDEV_MMAP = mwrap_lvgl_capture::value_LV_LINUX_FBDEV_MMAP;
inline constexpr auto LV_LINUX_FBDEV_RENDER_MODE = mwrap_lvgl_capture::value_LV_LINUX_FBDEV_RENDER_MODE;
inline constexpr auto LV_LINUX_FBDEV_VSYNC = mwrap_lvgl_capture::value_LV_LINUX_FBDEV_VSYNC;
inline constexpr auto LV_LIST_DEPRECATED_MSG = mwrap_lvgl_capture::value_LV_LIST_DEPRECATED_MSG;
inline constexpr auto LV_MARCH_STR = mwrap_lvgl_capture::value_LV_MARCH_STR;
inline constexpr auto LV_MAY_STR = mwrap_lvgl_capture::value_LV_MAY_STR;
inline constexpr auto LV_MEM_ADR = mwrap_lvgl_capture::value_LV_MEM_ADR;
inline constexpr auto LV_MEM_SIZE = mwrap_lvgl_capture::value_LV_MEM_SIZE;
inline constexpr auto LV_MENU_DEPRECATED_MSG = mwrap_lvgl_capture::value_LV_MENU_DEPRECATED_MSG;
inline constexpr auto LV_MONDAY_STR = mwrap_lvgl_capture::value_LV_MONDAY_STR;
inline constexpr auto LV_NANOVG_BACKEND = mwrap_lvgl_capture::value_LV_NANOVG_BACKEND;
inline constexpr auto LV_NANOVG_BACKEND_GL2 = mwrap_lvgl_capture::value_LV_NANOVG_BACKEND_GL2;
inline constexpr auto LV_NANOVG_BACKEND_GL3 = mwrap_lvgl_capture::value_LV_NANOVG_BACKEND_GL3;
inline constexpr auto LV_NANOVG_BACKEND_GLES2 = mwrap_lvgl_capture::value_LV_NANOVG_BACKEND_GLES2;
inline constexpr auto LV_NANOVG_BACKEND_GLES3 = mwrap_lvgl_capture::value_LV_NANOVG_BACKEND_GLES3;
inline constexpr auto LV_NANOVG_IMAGE_CACHE_CNT = mwrap_lvgl_capture::value_LV_NANOVG_IMAGE_CACHE_CNT;
inline constexpr auto LV_NANOVG_LETTER_CACHE_CNT = mwrap_lvgl_capture::value_LV_NANOVG_LETTER_CACHE_CNT;
inline constexpr auto LV_NEMA_CACHE_HAL_INCLUDE = mwrap_lvgl_capture::value_LV_NEMA_CACHE_HAL_INCLUDE;
inline constexpr auto LV_NEMA_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_NEMA_CUSTOM_INCLUDE;
inline constexpr auto LV_NEMA_GFX_MAX_RESX = mwrap_lvgl_capture::value_LV_NEMA_GFX_MAX_RESX;
inline constexpr auto LV_NEMA_GFX_MAX_RESY = mwrap_lvgl_capture::value_LV_NEMA_GFX_MAX_RESY;
inline constexpr auto LV_NEMA_HAL_CUSTOM = mwrap_lvgl_capture::value_LV_NEMA_HAL_CUSTOM;
inline constexpr auto LV_NEMA_HAL_STM32 = mwrap_lvgl_capture::value_LV_NEMA_HAL_STM32;
inline constexpr auto LV_NEMA_LIB_M33_NEMAPVG = mwrap_lvgl_capture::value_LV_NEMA_LIB_M33_NEMAPVG;
inline constexpr auto LV_NEMA_LIB_M33_REVC = mwrap_lvgl_capture::value_LV_NEMA_LIB_M33_REVC;
inline constexpr auto LV_NEMA_LIB_M55 = mwrap_lvgl_capture::value_LV_NEMA_LIB_M55;
inline constexpr auto LV_NEMA_LIB_M7 = mwrap_lvgl_capture::value_LV_NEMA_LIB_M7;
inline constexpr auto LV_NEMA_LIB_NONE = mwrap_lvgl_capture::value_LV_NEMA_LIB_NONE;
inline constexpr auto LV_NEMA_STM32_HAL_INCLUDE = mwrap_lvgl_capture::value_LV_NEMA_STM32_HAL_INCLUDE;
inline constexpr auto LV_NEMA_USE_CACHE = mwrap_lvgl_capture::value_LV_NEMA_USE_CACHE;
inline constexpr auto LV_NEMA_USE_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_NEMA_USE_CUSTOM_INCLUDE;
inline constexpr auto LV_NOVEMBER_STR = mwrap_lvgl_capture::value_LV_NOVEMBER_STR;
inline constexpr auto LV_NO_TIMER_READY = mwrap_lvgl_capture::value_LV_NO_TIMER_READY;
inline constexpr auto LV_NUTTX_DEFAULT_DRAW_BUF_USE_INDEPENDENT_IMAGE_HEAP = mwrap_lvgl_capture::value_LV_NUTTX_DEFAULT_DRAW_BUF_USE_INDEPENDENT_IMAGE_HEAP;
inline constexpr auto LV_NUTTX_LCD_BUFFER_COUNT = mwrap_lvgl_capture::value_LV_NUTTX_LCD_BUFFER_COUNT;
inline constexpr auto LV_NUTTX_LCD_BUFFER_SIZE = mwrap_lvgl_capture::value_LV_NUTTX_LCD_BUFFER_SIZE;
inline constexpr auto LV_NUTTX_TOUCHSCREEN_CURSOR_SIZE = mwrap_lvgl_capture::value_LV_NUTTX_TOUCHSCREEN_CURSOR_SIZE;
inline constexpr auto LV_NUTTX_TRACE_FILE_PATH = mwrap_lvgl_capture::value_LV_NUTTX_TRACE_FILE_PATH;
inline constexpr auto LV_OBJ_ID_AUTO_ASSIGN = mwrap_lvgl_capture::value_LV_OBJ_ID_AUTO_ASSIGN;
inline constexpr auto LV_OBJ_STYLE_CACHE = mwrap_lvgl_capture::value_LV_OBJ_STYLE_CACHE;
inline constexpr auto LV_OCTOBER_STR = mwrap_lvgl_capture::value_LV_OCTOBER_STR;
inline constexpr auto LV_OPA_MAX = mwrap_lvgl_capture::value_LV_OPA_MAX;
inline constexpr auto LV_OPA_MIN = mwrap_lvgl_capture::value_LV_OPA_MIN;
inline constexpr auto LV_OS_CMSIS_RTOS2 = mwrap_lvgl_capture::value_LV_OS_CMSIS_RTOS2;
inline constexpr auto LV_OS_CUSTOM = mwrap_lvgl_capture::value_LV_OS_CUSTOM;
inline constexpr auto LV_OS_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_OS_CUSTOM_INCLUDE;
inline constexpr auto LV_OS_FREERTOS = mwrap_lvgl_capture::value_LV_OS_FREERTOS;
inline constexpr auto LV_OS_IDLE_PERCENT_CUSTOM = mwrap_lvgl_capture::value_LV_OS_IDLE_PERCENT_CUSTOM;
inline constexpr auto LV_OS_MQX = mwrap_lvgl_capture::value_LV_OS_MQX;
inline constexpr auto LV_OS_NONE = mwrap_lvgl_capture::value_LV_OS_NONE;
inline constexpr auto LV_OS_PTHREAD = mwrap_lvgl_capture::value_LV_OS_PTHREAD;
inline constexpr auto LV_OS_RTTHREAD = mwrap_lvgl_capture::value_LV_OS_RTTHREAD;
inline constexpr auto LV_OS_SDL2 = mwrap_lvgl_capture::value_LV_OS_SDL2;
inline constexpr auto LV_OS_USE_CMSIS_RTOS2 = mwrap_lvgl_capture::value_LV_OS_USE_CMSIS_RTOS2;
inline constexpr auto LV_OS_USE_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_OS_USE_CUSTOM_INCLUDE;
inline constexpr auto LV_OS_USE_FREERTOS = mwrap_lvgl_capture::value_LV_OS_USE_FREERTOS;
inline constexpr auto LV_OS_USE_MQX = mwrap_lvgl_capture::value_LV_OS_USE_MQX;
inline constexpr auto LV_OS_USE_PTHREAD = mwrap_lvgl_capture::value_LV_OS_USE_PTHREAD;
inline constexpr auto LV_OS_USE_RTTHREAD = mwrap_lvgl_capture::value_LV_OS_USE_RTTHREAD;
inline constexpr auto LV_OS_USE_SDL2 = mwrap_lvgl_capture::value_LV_OS_USE_SDL2;
inline constexpr auto LV_OS_USE_WINDOWS = mwrap_lvgl_capture::value_LV_OS_USE_WINDOWS;
inline constexpr auto LV_OS_WINDOWS = mwrap_lvgl_capture::value_LV_OS_WINDOWS;
inline constexpr auto LV_PART_TEXTAREA_PLACEHOLDER = mwrap_lvgl_capture::value_LV_PART_TEXTAREA_PLACEHOLDER;
inline constexpr auto LV_PCT_POS_MAX = mwrap_lvgl_capture::value_LV_PCT_POS_MAX;
inline constexpr auto LV_PCT_STORED_MAX = mwrap_lvgl_capture::value_LV_PCT_STORED_MAX;
inline constexpr auto LV_PPA_BURST_LENGTH = mwrap_lvgl_capture::value_LV_PPA_BURST_LENGTH;
inline constexpr auto LV_PRIX32 = mwrap_lvgl_capture::value_LV_PRIX32;
inline constexpr auto LV_PRIX64 = mwrap_lvgl_capture::value_LV_PRIX64;
inline constexpr auto LV_PRId32 = mwrap_lvgl_capture::value_LV_PRId32;
inline constexpr auto LV_PRId64 = mwrap_lvgl_capture::value_LV_PRId64;
inline constexpr auto LV_PRIu32 = mwrap_lvgl_capture::value_LV_PRIu32;
inline constexpr auto LV_PRIu64 = mwrap_lvgl_capture::value_LV_PRIu64;
inline constexpr auto LV_PRIuPTR = mwrap_lvgl_capture::value_LV_PRIuPTR;
inline constexpr auto LV_PRIx32 = mwrap_lvgl_capture::value_LV_PRIx32;
inline constexpr auto LV_PRIx64 = mwrap_lvgl_capture::value_LV_PRIx64;
inline constexpr auto LV_QNX_BUF_COUNT = mwrap_lvgl_capture::value_LV_QNX_BUF_COUNT;
inline constexpr auto LV_RADIUS_CIRCLE = mwrap_lvgl_capture::value_LV_RADIUS_CIRCLE;
inline constexpr auto LV_SATURDAY_STR = mwrap_lvgl_capture::value_LV_SATURDAY_STR;
inline constexpr auto LV_SCALE_LABEL_ENABLED_DEFAULT = mwrap_lvgl_capture::value_LV_SCALE_LABEL_ENABLED_DEFAULT;
inline constexpr auto LV_SCALE_LABEL_ROTATE_KEEP_UPRIGHT = mwrap_lvgl_capture::value_LV_SCALE_LABEL_ROTATE_KEEP_UPRIGHT;
inline constexpr auto LV_SCALE_LABEL_ROTATE_MATCH_TICKS = mwrap_lvgl_capture::value_LV_SCALE_LABEL_ROTATE_MATCH_TICKS;
inline constexpr auto LV_SCALE_MAJOR_TICK_EVERY_DEFAULT = mwrap_lvgl_capture::value_LV_SCALE_MAJOR_TICK_EVERY_DEFAULT;
inline constexpr auto LV_SCALE_NONE = mwrap_lvgl_capture::value_LV_SCALE_NONE;
inline constexpr auto LV_SCALE_ROTATION_ANGLE_MASK = mwrap_lvgl_capture::value_LV_SCALE_ROTATION_ANGLE_MASK;
inline constexpr auto LV_SCALE_TOTAL_TICK_COUNT_DEFAULT = mwrap_lvgl_capture::value_LV_SCALE_TOTAL_TICK_COUNT_DEFAULT;
inline constexpr auto LV_SDL_ACCELERATED = mwrap_lvgl_capture::value_LV_SDL_ACCELERATED;
inline constexpr auto LV_SDL_AUTO_BACKEND = mwrap_lvgl_capture::value_LV_SDL_AUTO_BACKEND;
inline constexpr auto LV_SDL_BACKEND = mwrap_lvgl_capture::value_LV_SDL_BACKEND;
inline constexpr auto LV_SDL_BACKEND_EGL = mwrap_lvgl_capture::value_LV_SDL_BACKEND_EGL;
inline constexpr auto LV_SDL_BACKEND_SW = mwrap_lvgl_capture::value_LV_SDL_BACKEND_SW;
inline constexpr auto LV_SDL_BACKEND_TEXTURE = mwrap_lvgl_capture::value_LV_SDL_BACKEND_TEXTURE;
inline constexpr auto LV_SDL_BUF_COUNT = mwrap_lvgl_capture::value_LV_SDL_BUF_COUNT;
inline constexpr auto LV_SDL_DIRECT_EXIT = mwrap_lvgl_capture::value_LV_SDL_DIRECT_EXIT;
inline constexpr auto LV_SDL_FULLSCREEN = mwrap_lvgl_capture::value_LV_SDL_FULLSCREEN;
inline constexpr auto LV_SDL_INCLUDE_PATH = mwrap_lvgl_capture::value_LV_SDL_INCLUDE_PATH;
inline constexpr auto LV_SDL_MOUSEWHEEL_MODE = mwrap_lvgl_capture::value_LV_SDL_MOUSEWHEEL_MODE;
inline constexpr auto LV_SDL_MOUSEWHEEL_MODE_CROWN = mwrap_lvgl_capture::value_LV_SDL_MOUSEWHEEL_MODE_CROWN;
inline constexpr auto LV_SDL_MOUSEWHEEL_MODE_ENCODER = mwrap_lvgl_capture::value_LV_SDL_MOUSEWHEEL_MODE_ENCODER;
inline constexpr auto LV_SDL_RENDER_MODE = mwrap_lvgl_capture::value_LV_SDL_RENDER_MODE;
inline constexpr auto LV_SDL_USE_EGL = mwrap_lvgl_capture::value_LV_SDL_USE_EGL;
inline constexpr auto LV_SEPTEMBER_STR = mwrap_lvgl_capture::value_LV_SEPTEMBER_STR;
inline constexpr auto LV_SIZE_CONTENT = mwrap_lvgl_capture::value_LV_SIZE_CONTENT;
inline constexpr auto LV_SPAN_SNIPPET_STACK_SIZE = mwrap_lvgl_capture::value_LV_SPAN_SNIPPET_STACK_SIZE;
inline constexpr auto LV_SPINBOX_MAX_DIGIT_COUNT = mwrap_lvgl_capture::value_LV_SPINBOX_MAX_DIGIT_COUNT;
inline constexpr auto LV_STDARG_INCLUDE = mwrap_lvgl_capture::value_LV_STDARG_INCLUDE;
inline constexpr auto LV_STDBOOL_INCLUDE = mwrap_lvgl_capture::value_LV_STDBOOL_INCLUDE;
inline constexpr auto LV_STDDEF_INCLUDE = mwrap_lvgl_capture::value_LV_STDDEF_INCLUDE;
inline constexpr auto LV_STDINT_INCLUDE = mwrap_lvgl_capture::value_LV_STDINT_INCLUDE;
inline constexpr auto LV_STDLIB_BUILTIN = mwrap_lvgl_capture::value_LV_STDLIB_BUILTIN;
inline constexpr auto LV_STDLIB_CLIB = mwrap_lvgl_capture::value_LV_STDLIB_CLIB;
inline constexpr auto LV_STDLIB_CUSTOM = mwrap_lvgl_capture::value_LV_STDLIB_CUSTOM;
inline constexpr auto LV_STDLIB_MICROPYTHON = mwrap_lvgl_capture::value_LV_STDLIB_MICROPYTHON;
inline constexpr auto LV_STDLIB_RTTHREAD = mwrap_lvgl_capture::value_LV_STDLIB_RTTHREAD;
inline constexpr auto LV_STRIDE_AUTO = mwrap_lvgl_capture::value_LV_STRIDE_AUTO;
inline constexpr auto LV_STYLE_PROP_FLAG_ALL = mwrap_lvgl_capture::value_LV_STYLE_PROP_FLAG_ALL;
inline constexpr auto LV_STYLE_PROP_FLAG_EXT_DRAW_UPDATE = mwrap_lvgl_capture::value_LV_STYLE_PROP_FLAG_EXT_DRAW_UPDATE;
inline constexpr auto LV_STYLE_PROP_FLAG_INHERITABLE = mwrap_lvgl_capture::value_LV_STYLE_PROP_FLAG_INHERITABLE;
inline constexpr auto LV_STYLE_PROP_FLAG_LAYER_UPDATE = mwrap_lvgl_capture::value_LV_STYLE_PROP_FLAG_LAYER_UPDATE;
inline constexpr auto LV_STYLE_PROP_FLAG_LAYOUT_UPDATE = mwrap_lvgl_capture::value_LV_STYLE_PROP_FLAG_LAYOUT_UPDATE;
inline constexpr auto LV_STYLE_PROP_FLAG_NONE = mwrap_lvgl_capture::value_LV_STYLE_PROP_FLAG_NONE;
inline constexpr auto LV_STYLE_PROP_FLAG_PARENT_LAYOUT_UPDATE = mwrap_lvgl_capture::value_LV_STYLE_PROP_FLAG_PARENT_LAYOUT_UPDATE;
inline constexpr auto LV_STYLE_PROP_FLAG_TRANSFORM = mwrap_lvgl_capture::value_LV_STYLE_PROP_FLAG_TRANSFORM;
inline constexpr auto LV_STYLE_SENTINEL_VALUE = mwrap_lvgl_capture::value_LV_STYLE_SENTINEL_VALUE;
inline constexpr auto LV_ST_LTDC_USE_DMA2D_FLUSH = mwrap_lvgl_capture::value_LV_ST_LTDC_USE_DMA2D_FLUSH;
inline constexpr auto LV_SUNDAY_STR = mwrap_lvgl_capture::value_LV_SUNDAY_STR;
inline constexpr auto LV_SWITCH_KNOB_EXT_AREA_CORRECTION = mwrap_lvgl_capture::value_LV_SWITCH_KNOB_EXT_AREA_CORRECTION;
inline constexpr auto LV_SYMBOL_AUDIO = mwrap_lvgl_capture::value_LV_SYMBOL_AUDIO;
inline constexpr auto LV_SYMBOL_BACKSPACE = mwrap_lvgl_capture::value_LV_SYMBOL_BACKSPACE;
inline constexpr auto LV_SYMBOL_BARS = mwrap_lvgl_capture::value_LV_SYMBOL_BARS;
inline constexpr auto LV_SYMBOL_BATTERY_1 = mwrap_lvgl_capture::value_LV_SYMBOL_BATTERY_1;
inline constexpr auto LV_SYMBOL_BATTERY_2 = mwrap_lvgl_capture::value_LV_SYMBOL_BATTERY_2;
inline constexpr auto LV_SYMBOL_BATTERY_3 = mwrap_lvgl_capture::value_LV_SYMBOL_BATTERY_3;
inline constexpr auto LV_SYMBOL_BATTERY_EMPTY = mwrap_lvgl_capture::value_LV_SYMBOL_BATTERY_EMPTY;
inline constexpr auto LV_SYMBOL_BATTERY_FULL = mwrap_lvgl_capture::value_LV_SYMBOL_BATTERY_FULL;
inline constexpr auto LV_SYMBOL_BELL = mwrap_lvgl_capture::value_LV_SYMBOL_BELL;
inline constexpr auto LV_SYMBOL_BLUETOOTH = mwrap_lvgl_capture::value_LV_SYMBOL_BLUETOOTH;
inline constexpr auto LV_SYMBOL_BULLET = mwrap_lvgl_capture::value_LV_SYMBOL_BULLET;
inline constexpr auto LV_SYMBOL_CALL = mwrap_lvgl_capture::value_LV_SYMBOL_CALL;
inline constexpr auto LV_SYMBOL_CHARGE = mwrap_lvgl_capture::value_LV_SYMBOL_CHARGE;
inline constexpr auto LV_SYMBOL_CLOSE = mwrap_lvgl_capture::value_LV_SYMBOL_CLOSE;
inline constexpr auto LV_SYMBOL_COPY = mwrap_lvgl_capture::value_LV_SYMBOL_COPY;
inline constexpr auto LV_SYMBOL_CUT = mwrap_lvgl_capture::value_LV_SYMBOL_CUT;
inline constexpr auto LV_SYMBOL_DIRECTORY = mwrap_lvgl_capture::value_LV_SYMBOL_DIRECTORY;
inline constexpr auto LV_SYMBOL_DOWN = mwrap_lvgl_capture::value_LV_SYMBOL_DOWN;
inline constexpr auto LV_SYMBOL_DOWNLOAD = mwrap_lvgl_capture::value_LV_SYMBOL_DOWNLOAD;
inline constexpr auto LV_SYMBOL_DRIVE = mwrap_lvgl_capture::value_LV_SYMBOL_DRIVE;
inline constexpr auto LV_SYMBOL_DUMMY = mwrap_lvgl_capture::value_LV_SYMBOL_DUMMY;
inline constexpr auto LV_SYMBOL_EDIT = mwrap_lvgl_capture::value_LV_SYMBOL_EDIT;
inline constexpr auto LV_SYMBOL_EJECT = mwrap_lvgl_capture::value_LV_SYMBOL_EJECT;
inline constexpr auto LV_SYMBOL_ENVELOPE = mwrap_lvgl_capture::value_LV_SYMBOL_ENVELOPE;
inline constexpr auto LV_SYMBOL_EYE_CLOSE = mwrap_lvgl_capture::value_LV_SYMBOL_EYE_CLOSE;
inline constexpr auto LV_SYMBOL_EYE_OPEN = mwrap_lvgl_capture::value_LV_SYMBOL_EYE_OPEN;
inline constexpr auto LV_SYMBOL_FILE = mwrap_lvgl_capture::value_LV_SYMBOL_FILE;
inline constexpr auto LV_SYMBOL_GPS = mwrap_lvgl_capture::value_LV_SYMBOL_GPS;
inline constexpr auto LV_SYMBOL_HOME = mwrap_lvgl_capture::value_LV_SYMBOL_HOME;
inline constexpr auto LV_SYMBOL_IMAGE = mwrap_lvgl_capture::value_LV_SYMBOL_IMAGE;
inline constexpr auto LV_SYMBOL_KEYBOARD = mwrap_lvgl_capture::value_LV_SYMBOL_KEYBOARD;
inline constexpr auto LV_SYMBOL_LEFT = mwrap_lvgl_capture::value_LV_SYMBOL_LEFT;
inline constexpr auto LV_SYMBOL_LIST = mwrap_lvgl_capture::value_LV_SYMBOL_LIST;
inline constexpr auto LV_SYMBOL_LOOP = mwrap_lvgl_capture::value_LV_SYMBOL_LOOP;
inline constexpr auto LV_SYMBOL_MINUS = mwrap_lvgl_capture::value_LV_SYMBOL_MINUS;
inline constexpr auto LV_SYMBOL_MUTE = mwrap_lvgl_capture::value_LV_SYMBOL_MUTE;
inline constexpr auto LV_SYMBOL_NEW_LINE = mwrap_lvgl_capture::value_LV_SYMBOL_NEW_LINE;
inline constexpr auto LV_SYMBOL_NEXT = mwrap_lvgl_capture::value_LV_SYMBOL_NEXT;
inline constexpr auto LV_SYMBOL_OK = mwrap_lvgl_capture::value_LV_SYMBOL_OK;
inline constexpr auto LV_SYMBOL_PASTE = mwrap_lvgl_capture::value_LV_SYMBOL_PASTE;
inline constexpr auto LV_SYMBOL_PAUSE = mwrap_lvgl_capture::value_LV_SYMBOL_PAUSE;
inline constexpr auto LV_SYMBOL_PLAY = mwrap_lvgl_capture::value_LV_SYMBOL_PLAY;
inline constexpr auto LV_SYMBOL_PLUS = mwrap_lvgl_capture::value_LV_SYMBOL_PLUS;
inline constexpr auto LV_SYMBOL_POWER = mwrap_lvgl_capture::value_LV_SYMBOL_POWER;
inline constexpr auto LV_SYMBOL_PREV = mwrap_lvgl_capture::value_LV_SYMBOL_PREV;
inline constexpr auto LV_SYMBOL_REFRESH = mwrap_lvgl_capture::value_LV_SYMBOL_REFRESH;
inline constexpr auto LV_SYMBOL_RIGHT = mwrap_lvgl_capture::value_LV_SYMBOL_RIGHT;
inline constexpr auto LV_SYMBOL_SAVE = mwrap_lvgl_capture::value_LV_SYMBOL_SAVE;
inline constexpr auto LV_SYMBOL_SD_CARD = mwrap_lvgl_capture::value_LV_SYMBOL_SD_CARD;
inline constexpr auto LV_SYMBOL_SETTINGS = mwrap_lvgl_capture::value_LV_SYMBOL_SETTINGS;
inline constexpr auto LV_SYMBOL_SHUFFLE = mwrap_lvgl_capture::value_LV_SYMBOL_SHUFFLE;
inline constexpr auto LV_SYMBOL_STOP = mwrap_lvgl_capture::value_LV_SYMBOL_STOP;
inline constexpr auto LV_SYMBOL_TINT = mwrap_lvgl_capture::value_LV_SYMBOL_TINT;
inline constexpr auto LV_SYMBOL_TRASH = mwrap_lvgl_capture::value_LV_SYMBOL_TRASH;
inline constexpr auto LV_SYMBOL_UP = mwrap_lvgl_capture::value_LV_SYMBOL_UP;
inline constexpr auto LV_SYMBOL_UPLOAD = mwrap_lvgl_capture::value_LV_SYMBOL_UPLOAD;
inline constexpr auto LV_SYMBOL_USB = mwrap_lvgl_capture::value_LV_SYMBOL_USB;
inline constexpr auto LV_SYMBOL_VIDEO = mwrap_lvgl_capture::value_LV_SYMBOL_VIDEO;
inline constexpr auto LV_SYMBOL_VOLUME_MAX = mwrap_lvgl_capture::value_LV_SYMBOL_VOLUME_MAX;
inline constexpr auto LV_SYMBOL_VOLUME_MID = mwrap_lvgl_capture::value_LV_SYMBOL_VOLUME_MID;
inline constexpr auto LV_SYMBOL_WARNING = mwrap_lvgl_capture::value_LV_SYMBOL_WARNING;
inline constexpr auto LV_SYMBOL_WIFI = mwrap_lvgl_capture::value_LV_SYMBOL_WIFI;
inline constexpr auto LV_SYSMON_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_SYSMON_CUSTOM_INCLUDE;
inline constexpr auto LV_SYSMON_PROC_IDLE_AVAILABLE = mwrap_lvgl_capture::value_LV_SYSMON_PROC_IDLE_AVAILABLE;
inline constexpr auto LV_SYSMON_USE_CUSTOM_INCLUDE = mwrap_lvgl_capture::value_LV_SYSMON_USE_CUSTOM_INCLUDE;
inline constexpr auto LV_TABLE_CELL_NONE = mwrap_lvgl_capture::value_LV_TABLE_CELL_NONE;
inline constexpr auto LV_TEST_SCREENSHOT_CREATE_REFERENCE_IMAGE = mwrap_lvgl_capture::value_LV_TEST_SCREENSHOT_CREATE_REFERENCE_IMAGE;
inline constexpr auto LV_TEXTAREA_CURSOR_LAST = mwrap_lvgl_capture::value_LV_TEXTAREA_CURSOR_LAST;
inline constexpr auto LV_TEXTAREA_DEF_PWD_SHOW_TIME = mwrap_lvgl_capture::value_LV_TEXTAREA_DEF_PWD_SHOW_TIME;
inline constexpr auto LV_THEME_DEFAULT_DARK = mwrap_lvgl_capture::value_LV_THEME_DEFAULT_DARK;
inline constexpr auto LV_THEME_DEFAULT_GROW = mwrap_lvgl_capture::value_LV_THEME_DEFAULT_GROW;
inline constexpr auto LV_THEME_DEFAULT_TRANSITION_TIME = mwrap_lvgl_capture::value_LV_THEME_DEFAULT_TRANSITION_TIME;
inline constexpr auto LV_THURSDAY_STR = mwrap_lvgl_capture::value_LV_THURSDAY_STR;
inline constexpr auto LV_TINY_TTF_CACHE_GLYPH_CNT = mwrap_lvgl_capture::value_LV_TINY_TTF_CACHE_GLYPH_CNT;
inline constexpr auto LV_TINY_TTF_CACHE_KERNING_CNT = mwrap_lvgl_capture::value_LV_TINY_TTF_CACHE_KERNING_CNT;
inline constexpr auto LV_TINY_TTF_FILE_SUPPORT = mwrap_lvgl_capture::value_LV_TINY_TTF_FILE_SUPPORT;
inline constexpr auto LV_TRIGO_SHIFT = mwrap_lvgl_capture::value_LV_TRIGO_SHIFT;
inline constexpr auto LV_TRIGO_SIN_MAX = mwrap_lvgl_capture::value_LV_TRIGO_SIN_MAX;
inline constexpr auto LV_TUESDAY_STR = mwrap_lvgl_capture::value_LV_TUESDAY_STR;
inline constexpr auto LV_TXT_BREAK_CHARS = mwrap_lvgl_capture::value_LV_TXT_BREAK_CHARS;
inline constexpr auto LV_TXT_COLOR_CMD = mwrap_lvgl_capture::value_LV_TXT_COLOR_CMD;
inline constexpr auto LV_TXT_LINE_BREAK_LONG_LEN = mwrap_lvgl_capture::value_LV_TXT_LINE_BREAK_LONG_LEN;
inline constexpr auto LV_TXT_LINE_BREAK_LONG_POST_MIN_LEN = mwrap_lvgl_capture::value_LV_TXT_LINE_BREAK_LONG_POST_MIN_LEN;
inline constexpr auto LV_TXT_LINE_BREAK_LONG_PRE_MIN_LEN = mwrap_lvgl_capture::value_LV_TXT_LINE_BREAK_LONG_PRE_MIN_LEN;
inline constexpr auto LV_UEFI_USE_MEMORY_SERVICES = mwrap_lvgl_capture::value_LV_UEFI_USE_MEMORY_SERVICES;
inline constexpr auto LV_USE_3DTEXTURE = mwrap_lvgl_capture::value_LV_USE_3DTEXTURE;
inline constexpr auto LV_USE_ANIMIMAGE = mwrap_lvgl_capture::value_LV_USE_ANIMIMAGE;
inline constexpr auto LV_USE_ANIMIMG = mwrap_lvgl_capture::value_LV_USE_ANIMIMG;
inline constexpr auto LV_USE_ARABIC_PERSIAN_CHARS = mwrap_lvgl_capture::value_LV_USE_ARABIC_PERSIAN_CHARS;
inline constexpr auto LV_USE_ARC = mwrap_lvgl_capture::value_LV_USE_ARC;
inline constexpr auto LV_USE_ARCLABEL = mwrap_lvgl_capture::value_LV_USE_ARCLABEL;
inline constexpr auto LV_USE_ASSERT = mwrap_lvgl_capture::value_LV_USE_ASSERT;
inline constexpr auto LV_USE_ASSERT_MALLOC = mwrap_lvgl_capture::value_LV_USE_ASSERT_MALLOC;
inline constexpr auto LV_USE_ASSERT_MEM_INTEGRITY = mwrap_lvgl_capture::value_LV_USE_ASSERT_MEM_INTEGRITY;
inline constexpr auto LV_USE_ASSERT_NULL = mwrap_lvgl_capture::value_LV_USE_ASSERT_NULL;
inline constexpr auto LV_USE_ASSERT_OBJ = mwrap_lvgl_capture::value_LV_USE_ASSERT_OBJ;
inline constexpr auto LV_USE_ASSERT_STYLE = mwrap_lvgl_capture::value_LV_USE_ASSERT_STYLE;
inline constexpr auto LV_USE_BAR = mwrap_lvgl_capture::value_LV_USE_BAR;
inline constexpr auto LV_USE_BARCODE = mwrap_lvgl_capture::value_LV_USE_BARCODE;
inline constexpr auto LV_USE_BIDI = mwrap_lvgl_capture::value_LV_USE_BIDI;
inline constexpr auto LV_USE_BMP = mwrap_lvgl_capture::value_LV_USE_BMP;
inline constexpr auto LV_USE_BUTTON = mwrap_lvgl_capture::value_LV_USE_BUTTON;
inline constexpr auto LV_USE_BUTTONMATRIX = mwrap_lvgl_capture::value_LV_USE_BUTTONMATRIX;
inline constexpr auto LV_USE_CALENDAR = mwrap_lvgl_capture::value_LV_USE_CALENDAR;
inline constexpr auto LV_USE_CALENDAR_CHINESE = mwrap_lvgl_capture::value_LV_USE_CALENDAR_CHINESE;
inline constexpr auto LV_USE_CALENDAR_HEADER_ARROW = mwrap_lvgl_capture::value_LV_USE_CALENDAR_HEADER_ARROW;
inline constexpr auto LV_USE_CALENDAR_HEADER_DROPDOWN = mwrap_lvgl_capture::value_LV_USE_CALENDAR_HEADER_DROPDOWN;
inline constexpr auto LV_USE_CANVAS = mwrap_lvgl_capture::value_LV_USE_CANVAS;
inline constexpr auto LV_USE_CHART = mwrap_lvgl_capture::value_LV_USE_CHART;
inline constexpr auto LV_USE_CHECKBOX = mwrap_lvgl_capture::value_LV_USE_CHECKBOX;
inline constexpr auto LV_USE_CHECK_ARG = mwrap_lvgl_capture::value_LV_USE_CHECK_ARG;
inline constexpr auto LV_USE_CHECK_OBJ_CLASSTYPE = mwrap_lvgl_capture::value_LV_USE_CHECK_OBJ_CLASSTYPE;
inline constexpr auto LV_USE_CHECK_OBJ_PARENT_LINK = mwrap_lvgl_capture::value_LV_USE_CHECK_OBJ_PARENT_LINK;
inline constexpr auto LV_USE_CHECK_OBJ_VALIDITY = mwrap_lvgl_capture::value_LV_USE_CHECK_OBJ_VALIDITY;
inline constexpr auto LV_USE_COLOR_FILTER = mwrap_lvgl_capture::value_LV_USE_COLOR_FILTER;
inline constexpr auto LV_USE_CUSTOM_FONT_DEFAULT = mwrap_lvgl_capture::value_LV_USE_CUSTOM_FONT_DEFAULT;
inline constexpr auto LV_USE_DEMO_BENCHMARK = mwrap_lvgl_capture::value_LV_USE_DEMO_BENCHMARK;
inline constexpr auto LV_USE_DEMO_EBIKE = mwrap_lvgl_capture::value_LV_USE_DEMO_EBIKE;
inline constexpr auto LV_USE_DEMO_FLEX_LAYOUT = mwrap_lvgl_capture::value_LV_USE_DEMO_FLEX_LAYOUT;
inline constexpr auto LV_USE_DEMO_GLTF = mwrap_lvgl_capture::value_LV_USE_DEMO_GLTF;
inline constexpr auto LV_USE_DEMO_HIGH_RES = mwrap_lvgl_capture::value_LV_USE_DEMO_HIGH_RES;
inline constexpr auto LV_USE_DEMO_KEYPAD_AND_ENCODER = mwrap_lvgl_capture::value_LV_USE_DEMO_KEYPAD_AND_ENCODER;
inline constexpr auto LV_USE_DEMO_MULTILANG = mwrap_lvgl_capture::value_LV_USE_DEMO_MULTILANG;
inline constexpr auto LV_USE_DEMO_MUSIC = mwrap_lvgl_capture::value_LV_USE_DEMO_MUSIC;
inline constexpr auto LV_USE_DEMO_RENDER = mwrap_lvgl_capture::value_LV_USE_DEMO_RENDER;
inline constexpr auto LV_USE_DEMO_SMARTWATCH = mwrap_lvgl_capture::value_LV_USE_DEMO_SMARTWATCH;
inline constexpr auto LV_USE_DEMO_STRESS = mwrap_lvgl_capture::value_LV_USE_DEMO_STRESS;
inline constexpr auto LV_USE_DEMO_VECTOR_GRAPHIC = mwrap_lvgl_capture::value_LV_USE_DEMO_VECTOR_GRAPHIC;
inline constexpr auto LV_USE_DEMO_WIDGETS = mwrap_lvgl_capture::value_LV_USE_DEMO_WIDGETS;
inline constexpr auto LV_USE_DRAW_ARM2D_SYNC = mwrap_lvgl_capture::value_LV_USE_DRAW_ARM2D_SYNC;
inline constexpr auto LV_USE_DRAW_DAVE2D = mwrap_lvgl_capture::value_LV_USE_DRAW_DAVE2D;
inline constexpr auto LV_USE_DRAW_DMA2D = mwrap_lvgl_capture::value_LV_USE_DRAW_DMA2D;
inline constexpr auto LV_USE_DRAW_DMA2D_INTERRUPT = mwrap_lvgl_capture::value_LV_USE_DRAW_DMA2D_INTERRUPT;
inline constexpr auto LV_USE_DRAW_EVE = mwrap_lvgl_capture::value_LV_USE_DRAW_EVE;
inline constexpr auto LV_USE_DRAW_G2D = mwrap_lvgl_capture::value_LV_USE_DRAW_G2D;
inline constexpr auto LV_USE_DRAW_NANOVG = mwrap_lvgl_capture::value_LV_USE_DRAW_NANOVG;
inline constexpr auto LV_USE_DRAW_OPENGLES = mwrap_lvgl_capture::value_LV_USE_DRAW_OPENGLES;
inline constexpr auto LV_USE_DRAW_PXP = mwrap_lvgl_capture::value_LV_USE_DRAW_PXP;
inline constexpr auto LV_USE_DRAW_SDL = mwrap_lvgl_capture::value_LV_USE_DRAW_SDL;
inline constexpr auto LV_USE_DRAW_SW = mwrap_lvgl_capture::value_LV_USE_DRAW_SW;
inline constexpr auto LV_USE_DRAW_SW_ASM = mwrap_lvgl_capture::value_LV_USE_DRAW_SW_ASM;
inline constexpr auto LV_USE_DRAW_SW_COMPLEX_GRADIENTS = mwrap_lvgl_capture::value_LV_USE_DRAW_SW_COMPLEX_GRADIENTS;
inline constexpr auto LV_USE_DRAW_VG_LITE = mwrap_lvgl_capture::value_LV_USE_DRAW_VG_LITE;
inline constexpr auto LV_USE_DROPDOWN = mwrap_lvgl_capture::value_LV_USE_DROPDOWN;
inline constexpr auto LV_USE_EGL = mwrap_lvgl_capture::value_LV_USE_EGL;
inline constexpr auto LV_USE_EVDEV = mwrap_lvgl_capture::value_LV_USE_EVDEV;
inline constexpr auto LV_USE_EXT_DATA = mwrap_lvgl_capture::value_LV_USE_EXT_DATA;
inline constexpr auto LV_USE_FFMPEG = mwrap_lvgl_capture::value_LV_USE_FFMPEG;
inline constexpr auto LV_USE_FILE_EXPLORER = mwrap_lvgl_capture::value_LV_USE_FILE_EXPLORER;
inline constexpr auto LV_USE_FLEX = mwrap_lvgl_capture::value_LV_USE_FLEX;
inline constexpr auto LV_USE_FLOAT = mwrap_lvgl_capture::value_LV_USE_FLOAT;
inline constexpr auto LV_USE_FONT_COMPRESSED = mwrap_lvgl_capture::value_LV_USE_FONT_COMPRESSED;
inline constexpr auto LV_USE_FONT_MANAGER = mwrap_lvgl_capture::value_LV_USE_FONT_MANAGER;
inline constexpr auto LV_USE_FONT_PLACEHOLDER = mwrap_lvgl_capture::value_LV_USE_FONT_PLACEHOLDER;
inline constexpr auto LV_USE_FRAGMENT = mwrap_lvgl_capture::value_LV_USE_FRAGMENT;
inline constexpr auto LV_USE_FREERTOS_TASK_NOTIFY = mwrap_lvgl_capture::value_LV_USE_FREERTOS_TASK_NOTIFY;
inline constexpr auto LV_USE_FREETYPE = mwrap_lvgl_capture::value_LV_USE_FREETYPE;
inline constexpr auto LV_USE_FS_ARDUINO_ESP_LITTLEFS = mwrap_lvgl_capture::value_LV_USE_FS_ARDUINO_ESP_LITTLEFS;
inline constexpr auto LV_USE_FS_ARDUINO_SD = mwrap_lvgl_capture::value_LV_USE_FS_ARDUINO_SD;
inline constexpr auto LV_USE_FS_FATFS = mwrap_lvgl_capture::value_LV_USE_FS_FATFS;
inline constexpr auto LV_USE_FS_FROGFS = mwrap_lvgl_capture::value_LV_USE_FS_FROGFS;
inline constexpr auto LV_USE_FS_LITTLEFS = mwrap_lvgl_capture::value_LV_USE_FS_LITTLEFS;
inline constexpr auto LV_USE_FS_MEMFS = mwrap_lvgl_capture::value_LV_USE_FS_MEMFS;
inline constexpr auto LV_USE_FS_POSIX = mwrap_lvgl_capture::value_LV_USE_FS_POSIX;
inline constexpr auto LV_USE_FS_STDIO = mwrap_lvgl_capture::value_LV_USE_FS_STDIO;
inline constexpr auto LV_USE_FS_UEFI = mwrap_lvgl_capture::value_LV_USE_FS_UEFI;
inline constexpr auto LV_USE_FS_WIN32 = mwrap_lvgl_capture::value_LV_USE_FS_WIN32;
inline constexpr auto LV_USE_FT81X = mwrap_lvgl_capture::value_LV_USE_FT81X;
inline constexpr auto LV_USE_G2D = mwrap_lvgl_capture::value_LV_USE_G2D;
inline constexpr auto LV_USE_G2D_ASSERT = mwrap_lvgl_capture::value_LV_USE_G2D_ASSERT;
inline constexpr auto LV_USE_G2D_DRAW_THREAD = mwrap_lvgl_capture::value_LV_USE_G2D_DRAW_THREAD;
inline constexpr auto LV_USE_GENERIC_MIPI = mwrap_lvgl_capture::value_LV_USE_GENERIC_MIPI;
inline constexpr auto LV_USE_GESTURE_RECOGNITION = mwrap_lvgl_capture::value_LV_USE_GESTURE_RECOGNITION;
inline constexpr auto LV_USE_GIF = mwrap_lvgl_capture::value_LV_USE_GIF;
inline constexpr auto LV_USE_GLFW = mwrap_lvgl_capture::value_LV_USE_GLFW;
inline constexpr auto LV_USE_GLTF = mwrap_lvgl_capture::value_LV_USE_GLTF;
inline constexpr auto LV_USE_GRID = mwrap_lvgl_capture::value_LV_USE_GRID;
inline constexpr auto LV_USE_GRIDNAV = mwrap_lvgl_capture::value_LV_USE_GRIDNAV;
inline constexpr auto LV_USE_GSTREAMER = mwrap_lvgl_capture::value_LV_USE_GSTREAMER;
inline constexpr auto LV_USE_ILI9341 = mwrap_lvgl_capture::value_LV_USE_ILI9341;
inline constexpr auto LV_USE_IMAGE = mwrap_lvgl_capture::value_LV_USE_IMAGE;
inline constexpr auto LV_USE_IMAGEBUTTON = mwrap_lvgl_capture::value_LV_USE_IMAGEBUTTON;
inline constexpr auto LV_USE_IME_PINYIN = mwrap_lvgl_capture::value_LV_USE_IME_PINYIN;
inline constexpr auto LV_USE_IMGFONT = mwrap_lvgl_capture::value_LV_USE_IMGFONT;
inline constexpr auto LV_USE_KEYBOARD = mwrap_lvgl_capture::value_LV_USE_KEYBOARD;
inline constexpr auto LV_USE_LABEL = mwrap_lvgl_capture::value_LV_USE_LABEL;
inline constexpr auto LV_USE_LAYER_DEBUG = mwrap_lvgl_capture::value_LV_USE_LAYER_DEBUG;
inline constexpr auto LV_USE_LED = mwrap_lvgl_capture::value_LV_USE_LED;
inline constexpr auto LV_USE_LIBINPUT = mwrap_lvgl_capture::value_LV_USE_LIBINPUT;
inline constexpr auto LV_USE_LIBJPEG_TURBO = mwrap_lvgl_capture::value_LV_USE_LIBJPEG_TURBO;
inline constexpr auto LV_USE_LIBPNG = mwrap_lvgl_capture::value_LV_USE_LIBPNG;
inline constexpr auto LV_USE_LIBWEBP = mwrap_lvgl_capture::value_LV_USE_LIBWEBP;
inline constexpr auto LV_USE_LINE = mwrap_lvgl_capture::value_LV_USE_LINE;
inline constexpr auto LV_USE_LINUX_DRM = mwrap_lvgl_capture::value_LV_USE_LINUX_DRM;
inline constexpr auto LV_USE_LINUX_DRM_GBM_BUFFERS = mwrap_lvgl_capture::value_LV_USE_LINUX_DRM_GBM_BUFFERS;
inline constexpr auto LV_USE_LINUX_FBDEV = mwrap_lvgl_capture::value_LV_USE_LINUX_FBDEV;
inline constexpr auto LV_USE_LIST = mwrap_lvgl_capture::value_LV_USE_LIST;
inline constexpr auto LV_USE_LODEPNG = mwrap_lvgl_capture::value_LV_USE_LODEPNG;
inline constexpr auto LV_USE_LOG = mwrap_lvgl_capture::value_LV_USE_LOG;
inline constexpr auto LV_USE_LOTTIE = mwrap_lvgl_capture::value_LV_USE_LOTTIE;
inline constexpr auto LV_USE_LOVYAN_GFX = mwrap_lvgl_capture::value_LV_USE_LOVYAN_GFX;
inline constexpr auto LV_USE_LZ4 = mwrap_lvgl_capture::value_LV_USE_LZ4;
inline constexpr auto LV_USE_LZ4_INTERNAL = mwrap_lvgl_capture::value_LV_USE_LZ4_INTERNAL;
inline constexpr auto LV_USE_MATRIX = mwrap_lvgl_capture::value_LV_USE_MATRIX;
inline constexpr auto LV_USE_MEM_MONITOR = mwrap_lvgl_capture::value_LV_USE_MEM_MONITOR;
inline constexpr auto LV_USE_MEM_MONITOR_POS = mwrap_lvgl_capture::value_LV_USE_MEM_MONITOR_POS;
inline constexpr auto LV_USE_MENU = mwrap_lvgl_capture::value_LV_USE_MENU;
inline constexpr auto LV_USE_MONKEY = mwrap_lvgl_capture::value_LV_USE_MONKEY;
inline constexpr auto LV_USE_MSGBOX = mwrap_lvgl_capture::value_LV_USE_MSGBOX;
inline constexpr auto LV_USE_NANOVG = mwrap_lvgl_capture::value_LV_USE_NANOVG;
inline constexpr auto LV_USE_NANOVG_TEST_HEADLESS = mwrap_lvgl_capture::value_LV_USE_NANOVG_TEST_HEADLESS;
inline constexpr auto LV_USE_NATIVE_HELIUM_ASM = mwrap_lvgl_capture::value_LV_USE_NATIVE_HELIUM_ASM;
inline constexpr auto LV_USE_NEMA_GFX = mwrap_lvgl_capture::value_LV_USE_NEMA_GFX;
inline constexpr auto LV_USE_NEMA_HAL = mwrap_lvgl_capture::value_LV_USE_NEMA_HAL;
inline constexpr auto LV_USE_NEMA_LIB = mwrap_lvgl_capture::value_LV_USE_NEMA_LIB;
inline constexpr auto LV_USE_NEMA_VG = mwrap_lvgl_capture::value_LV_USE_NEMA_VG;
inline constexpr auto LV_USE_NUTTX = mwrap_lvgl_capture::value_LV_USE_NUTTX;
inline constexpr auto LV_USE_NUTTX_CUSTOM_INIT = mwrap_lvgl_capture::value_LV_USE_NUTTX_CUSTOM_INIT;
inline constexpr auto LV_USE_NUTTX_INDEPENDENT_IMAGE_HEAP = mwrap_lvgl_capture::value_LV_USE_NUTTX_INDEPENDENT_IMAGE_HEAP;
inline constexpr auto LV_USE_NUTTX_LCD = mwrap_lvgl_capture::value_LV_USE_NUTTX_LCD;
inline constexpr auto LV_USE_NUTTX_LIBUV = mwrap_lvgl_capture::value_LV_USE_NUTTX_LIBUV;
inline constexpr auto LV_USE_NUTTX_MOUSE = mwrap_lvgl_capture::value_LV_USE_NUTTX_MOUSE;
inline constexpr auto LV_USE_NUTTX_MOUSE_MOVE_STEP = mwrap_lvgl_capture::value_LV_USE_NUTTX_MOUSE_MOVE_STEP;
inline constexpr auto LV_USE_NUTTX_TOUCHSCREEN = mwrap_lvgl_capture::value_LV_USE_NUTTX_TOUCHSCREEN;
inline constexpr auto LV_USE_NUTTX_TRACE_FILE = mwrap_lvgl_capture::value_LV_USE_NUTTX_TRACE_FILE;
inline constexpr auto LV_USE_NV3007 = mwrap_lvgl_capture::value_LV_USE_NV3007;
inline constexpr auto LV_USE_NXP_ELCDIF = mwrap_lvgl_capture::value_LV_USE_NXP_ELCDIF;
inline constexpr auto LV_USE_OBJ_ID = mwrap_lvgl_capture::value_LV_USE_OBJ_ID;
inline constexpr auto LV_USE_OBJ_ID_BUILTIN = mwrap_lvgl_capture::value_LV_USE_OBJ_ID_BUILTIN;
inline constexpr auto LV_USE_OBJ_NAME = mwrap_lvgl_capture::value_LV_USE_OBJ_NAME;
inline constexpr auto LV_USE_OBJ_PROPERTY = mwrap_lvgl_capture::value_LV_USE_OBJ_PROPERTY;
inline constexpr auto LV_USE_OBJ_PROPERTY_NAME = mwrap_lvgl_capture::value_LV_USE_OBJ_PROPERTY_NAME;
inline constexpr auto LV_USE_OBSERVER = mwrap_lvgl_capture::value_LV_USE_OBSERVER;
inline constexpr auto LV_USE_OPENGLES = mwrap_lvgl_capture::value_LV_USE_OPENGLES;
inline constexpr auto LV_USE_OPENGLES_DEBUG = mwrap_lvgl_capture::value_LV_USE_OPENGLES_DEBUG;
inline constexpr auto LV_USE_OPENGLES_PBUFFER = mwrap_lvgl_capture::value_LV_USE_OPENGLES_PBUFFER;
inline constexpr auto LV_USE_OS = mwrap_lvgl_capture::value_LV_USE_OS;
inline constexpr auto LV_USE_PARALLEL_DRAW_DEBUG = mwrap_lvgl_capture::value_LV_USE_PARALLEL_DRAW_DEBUG;
inline constexpr auto LV_USE_PERF_MONITOR = mwrap_lvgl_capture::value_LV_USE_PERF_MONITOR;
inline constexpr auto LV_USE_PERF_MONITOR_LOG_MODE = mwrap_lvgl_capture::value_LV_USE_PERF_MONITOR_LOG_MODE;
inline constexpr auto LV_USE_PERF_MONITOR_POS = mwrap_lvgl_capture::value_LV_USE_PERF_MONITOR_POS;
inline constexpr auto LV_USE_PPA = mwrap_lvgl_capture::value_LV_USE_PPA;
inline constexpr auto LV_USE_PPA_IMG = mwrap_lvgl_capture::value_LV_USE_PPA_IMG;
inline constexpr auto LV_USE_PRIVATE_API = mwrap_lvgl_capture::value_LV_USE_PRIVATE_API;
inline constexpr auto LV_USE_PROFILER = mwrap_lvgl_capture::value_LV_USE_PROFILER;
inline constexpr auto LV_USE_PROFILER_BUILTIN = mwrap_lvgl_capture::value_LV_USE_PROFILER_BUILTIN;
inline constexpr auto LV_USE_PROFILER_BUILTIN_POSIX = mwrap_lvgl_capture::value_LV_USE_PROFILER_BUILTIN_POSIX;
inline constexpr auto LV_USE_PXP = mwrap_lvgl_capture::value_LV_USE_PXP;
inline constexpr auto LV_USE_PXP_ASSERT = mwrap_lvgl_capture::value_LV_USE_PXP_ASSERT;
inline constexpr auto LV_USE_PXP_DRAW_THREAD = mwrap_lvgl_capture::value_LV_USE_PXP_DRAW_THREAD;
inline constexpr auto LV_USE_QNX = mwrap_lvgl_capture::value_LV_USE_QNX;
inline constexpr auto LV_USE_QRCODE = mwrap_lvgl_capture::value_LV_USE_QRCODE;
inline constexpr auto LV_USE_REFR_DEBUG = mwrap_lvgl_capture::value_LV_USE_REFR_DEBUG;
inline constexpr auto LV_USE_RENESAS_GLCDC = mwrap_lvgl_capture::value_LV_USE_RENESAS_GLCDC;
inline constexpr auto LV_USE_RLE = mwrap_lvgl_capture::value_LV_USE_RLE;
inline constexpr auto LV_USE_RLOTTIE = mwrap_lvgl_capture::value_LV_USE_RLOTTIE;
inline constexpr auto LV_USE_ROLLER = mwrap_lvgl_capture::value_LV_USE_ROLLER;
inline constexpr auto LV_USE_ROTATE_PXP = mwrap_lvgl_capture::value_LV_USE_ROTATE_PXP;
inline constexpr auto LV_USE_SCALE = mwrap_lvgl_capture::value_LV_USE_SCALE;
inline constexpr auto LV_USE_SDL = mwrap_lvgl_capture::value_LV_USE_SDL;
inline constexpr auto LV_USE_SIFLI_EPIC = mwrap_lvgl_capture::value_LV_USE_SIFLI_EPIC;
inline constexpr auto LV_USE_SIFLI_EPIC_ASSERT = mwrap_lvgl_capture::value_LV_USE_SIFLI_EPIC_ASSERT;
inline constexpr auto LV_USE_SIFLI_EPIC_DRAW_THREAD = mwrap_lvgl_capture::value_LV_USE_SIFLI_EPIC_DRAW_THREAD;
inline constexpr auto LV_USE_SLIDER = mwrap_lvgl_capture::value_LV_USE_SLIDER;
inline constexpr auto LV_USE_SNAPSHOT = mwrap_lvgl_capture::value_LV_USE_SNAPSHOT;
inline constexpr auto LV_USE_SPAN = mwrap_lvgl_capture::value_LV_USE_SPAN;
inline constexpr auto LV_USE_SPINBOX = mwrap_lvgl_capture::value_LV_USE_SPINBOX;
inline constexpr auto LV_USE_SPINNER = mwrap_lvgl_capture::value_LV_USE_SPINNER;
inline constexpr auto LV_USE_ST7735 = mwrap_lvgl_capture::value_LV_USE_ST7735;
inline constexpr auto LV_USE_ST7789 = mwrap_lvgl_capture::value_LV_USE_ST7789;
inline constexpr auto LV_USE_ST7796 = mwrap_lvgl_capture::value_LV_USE_ST7796;
inline constexpr auto LV_USE_STDLIB_MALLOC = mwrap_lvgl_capture::value_LV_USE_STDLIB_MALLOC;
inline constexpr auto LV_USE_STDLIB_SPRINTF = mwrap_lvgl_capture::value_LV_USE_STDLIB_SPRINTF;
inline constexpr auto LV_USE_STDLIB_STRING = mwrap_lvgl_capture::value_LV_USE_STDLIB_STRING;
inline constexpr auto LV_USE_ST_LTDC = mwrap_lvgl_capture::value_LV_USE_ST_LTDC;
inline constexpr auto LV_USE_SVG = mwrap_lvgl_capture::value_LV_USE_SVG;
inline constexpr auto LV_USE_SVG_ANIMATION = mwrap_lvgl_capture::value_LV_USE_SVG_ANIMATION;
inline constexpr auto LV_USE_SVG_DEBUG = mwrap_lvgl_capture::value_LV_USE_SVG_DEBUG;
inline constexpr auto LV_USE_SWITCH = mwrap_lvgl_capture::value_LV_USE_SWITCH;
inline constexpr auto LV_USE_SYSMON = mwrap_lvgl_capture::value_LV_USE_SYSMON;
inline constexpr auto LV_USE_TABLE = mwrap_lvgl_capture::value_LV_USE_TABLE;
inline constexpr auto LV_USE_TABVIEW = mwrap_lvgl_capture::value_LV_USE_TABVIEW;
inline constexpr auto LV_USE_TEST = mwrap_lvgl_capture::value_LV_USE_TEST;
inline constexpr auto LV_USE_TEST_SCREENSHOT_COMPARE = mwrap_lvgl_capture::value_LV_USE_TEST_SCREENSHOT_COMPARE;
inline constexpr auto LV_USE_TEXTAREA = mwrap_lvgl_capture::value_LV_USE_TEXTAREA;
inline constexpr auto LV_USE_TFT_ESPI = mwrap_lvgl_capture::value_LV_USE_TFT_ESPI;
inline constexpr auto LV_USE_THEME_DEFAULT = mwrap_lvgl_capture::value_LV_USE_THEME_DEFAULT;
inline constexpr auto LV_USE_THEME_MONO = mwrap_lvgl_capture::value_LV_USE_THEME_MONO;
inline constexpr auto LV_USE_THEME_SIMPLE = mwrap_lvgl_capture::value_LV_USE_THEME_SIMPLE;
inline constexpr auto LV_USE_THORVG = mwrap_lvgl_capture::value_LV_USE_THORVG;
inline constexpr auto LV_USE_THORVG_INTERNAL = mwrap_lvgl_capture::value_LV_USE_THORVG_INTERNAL;
inline constexpr auto LV_USE_TILEVIEW = mwrap_lvgl_capture::value_LV_USE_TILEVIEW;
inline constexpr auto LV_USE_TINY_TTF = mwrap_lvgl_capture::value_LV_USE_TINY_TTF;
inline constexpr auto LV_USE_TJPGD = mwrap_lvgl_capture::value_LV_USE_TJPGD;
inline constexpr auto LV_USE_TLSF = mwrap_lvgl_capture::value_LV_USE_TLSF;
inline constexpr auto LV_USE_TRANSLATION = mwrap_lvgl_capture::value_LV_USE_TRANSLATION;
inline constexpr auto LV_USE_UEFI = mwrap_lvgl_capture::value_LV_USE_UEFI;
inline constexpr auto LV_USE_UEFI_INCLUDE = mwrap_lvgl_capture::value_LV_USE_UEFI_INCLUDE;
inline constexpr auto LV_USE_VECTOR_GRAPHIC = mwrap_lvgl_capture::value_LV_USE_VECTOR_GRAPHIC;
inline constexpr auto LV_USE_VG_LITE_DRIVER = mwrap_lvgl_capture::value_LV_USE_VG_LITE_DRIVER;
inline constexpr auto LV_USE_VG_LITE_THORVG = mwrap_lvgl_capture::value_LV_USE_VG_LITE_THORVG;
inline constexpr auto LV_USE_WAYLAND = mwrap_lvgl_capture::value_LV_USE_WAYLAND;
inline constexpr auto LV_USE_WIN = mwrap_lvgl_capture::value_LV_USE_WIN;
inline constexpr auto LV_USE_WINDOWS = mwrap_lvgl_capture::value_LV_USE_WINDOWS;
inline constexpr auto LV_USE_X11 = mwrap_lvgl_capture::value_LV_USE_X11;
inline constexpr auto LV_VG_LITE_BITMAP_FONT_CACHE_CNT = mwrap_lvgl_capture::value_LV_VG_LITE_BITMAP_FONT_CACHE_CNT;
inline constexpr auto LV_VG_LITE_DISABLE_BLIT_RECT_OFFSET = mwrap_lvgl_capture::value_LV_VG_LITE_DISABLE_BLIT_RECT_OFFSET;
inline constexpr auto LV_VG_LITE_DISABLE_LINEAR_GRADIENT_EXT = mwrap_lvgl_capture::value_LV_VG_LITE_DISABLE_LINEAR_GRADIENT_EXT;
inline constexpr auto LV_VG_LITE_DISABLE_VLC_OP_CLOSE = mwrap_lvgl_capture::value_LV_VG_LITE_DISABLE_VLC_OP_CLOSE;
inline constexpr auto LV_VG_LITE_FLUSH_MAX_COUNT = mwrap_lvgl_capture::value_LV_VG_LITE_FLUSH_MAX_COUNT;
inline constexpr auto LV_VG_LITE_GPU = mwrap_lvgl_capture::value_LV_VG_LITE_GPU;
inline constexpr auto LV_VG_LITE_GPU_GC255_0X40A = mwrap_lvgl_capture::value_LV_VG_LITE_GPU_GC255_0X40A;
inline constexpr auto LV_VG_LITE_GPU_GC355_0X0_1215 = mwrap_lvgl_capture::value_LV_VG_LITE_GPU_GC355_0X0_1215;
inline constexpr auto LV_VG_LITE_GPU_GC355_0X0_1216 = mwrap_lvgl_capture::value_LV_VG_LITE_GPU_GC355_0X0_1216;
inline constexpr auto LV_VG_LITE_GPU_GC555_0X423 = mwrap_lvgl_capture::value_LV_VG_LITE_GPU_GC555_0X423;
inline constexpr auto LV_VG_LITE_GPU_GC555_0X423_ECO = mwrap_lvgl_capture::value_LV_VG_LITE_GPU_GC555_0X423_ECO;
inline constexpr auto LV_VG_LITE_GPU_GCNANOULTRAV_0X1003 = mwrap_lvgl_capture::value_LV_VG_LITE_GPU_GCNANOULTRAV_0X1003;
inline constexpr auto LV_VG_LITE_GRAD_CACHE_CNT = mwrap_lvgl_capture::value_LV_VG_LITE_GRAD_CACHE_CNT;
inline constexpr auto LV_VG_LITE_HAL_GPU_BASE_ADDRESS = mwrap_lvgl_capture::value_LV_VG_LITE_HAL_GPU_BASE_ADDRESS;
inline constexpr auto LV_VG_LITE_PATH_DUMP_MAX_LEN = mwrap_lvgl_capture::value_LV_VG_LITE_PATH_DUMP_MAX_LEN;
inline constexpr auto LV_VG_LITE_STROKE_CACHE_CNT = mwrap_lvgl_capture::value_LV_VG_LITE_STROKE_CACHE_CNT;
inline constexpr auto LV_VG_LITE_THORVG_16PIXELS_ALIGN = mwrap_lvgl_capture::value_LV_VG_LITE_THORVG_16PIXELS_ALIGN;
inline constexpr auto LV_VG_LITE_THORVG_BUF_ADDR_ALIGN = mwrap_lvgl_capture::value_LV_VG_LITE_THORVG_BUF_ADDR_ALIGN;
inline constexpr auto LV_VG_LITE_THORVG_LINEAR_GRADIENT_EXT_SUPPORT = mwrap_lvgl_capture::value_LV_VG_LITE_THORVG_LINEAR_GRADIENT_EXT_SUPPORT;
inline constexpr auto LV_VG_LITE_THORVG_LVGL_BLEND_SUPPORT = mwrap_lvgl_capture::value_LV_VG_LITE_THORVG_LVGL_BLEND_SUPPORT;
inline constexpr auto LV_VG_LITE_THORVG_THREAD_RENDER = mwrap_lvgl_capture::value_LV_VG_LITE_THORVG_THREAD_RENDER;
inline constexpr auto LV_VG_LITE_THORVG_YUV_SUPPORT = mwrap_lvgl_capture::value_LV_VG_LITE_THORVG_YUV_SUPPORT;
inline constexpr auto LV_VG_LITE_USE_ASSERT = mwrap_lvgl_capture::value_LV_VG_LITE_USE_ASSERT;
inline constexpr auto LV_VG_LITE_USE_BOX_SHADOW = mwrap_lvgl_capture::value_LV_VG_LITE_USE_BOX_SHADOW;
inline constexpr auto LV_VG_LITE_USE_GPU_INIT = mwrap_lvgl_capture::value_LV_VG_LITE_USE_GPU_INIT;
inline constexpr auto LV_WAYLAND_DIRECT_EXIT = mwrap_lvgl_capture::value_LV_WAYLAND_DIRECT_EXIT;
inline constexpr auto LV_WAYLAND_USE_DMABUF = mwrap_lvgl_capture::value_LV_WAYLAND_USE_DMABUF;
inline constexpr auto LV_WAYLAND_USE_DMABUF_PROTOCOL = mwrap_lvgl_capture::value_LV_WAYLAND_USE_DMABUF_PROTOCOL;
inline constexpr auto LV_WAYLAND_USE_EGL = mwrap_lvgl_capture::value_LV_WAYLAND_USE_EGL;
inline constexpr auto LV_WAYLAND_USE_G2D = mwrap_lvgl_capture::value_LV_WAYLAND_USE_G2D;
inline constexpr auto LV_WAYLAND_USE_SHM = mwrap_lvgl_capture::value_LV_WAYLAND_USE_SHM;
inline constexpr auto LV_WEDNESDAY_STR = mwrap_lvgl_capture::value_LV_WEDNESDAY_STR;
inline constexpr auto LV_WIDGETS_HAS_DEFAULT_VALUE = mwrap_lvgl_capture::value_LV_WIDGETS_HAS_DEFAULT_VALUE;
inline constexpr auto LV_WIN_DEPRECATED_MSG = mwrap_lvgl_capture::value_LV_WIN_DEPRECATED_MSG;
inline constexpr auto LV_X11_DIRECT_EXIT = mwrap_lvgl_capture::value_LV_X11_DIRECT_EXIT;
inline constexpr auto LV_X11_DOUBLE_BUFFER = mwrap_lvgl_capture::value_LV_X11_DOUBLE_BUFFER;
inline constexpr auto LV_X11_RENDER_MODE = mwrap_lvgl_capture::value_LV_X11_RENDER_MODE;

inline constexpr auto LV_ABS(auto x) { return x > 0 ? x : -x; }
inline constexpr auto LV_MIN(auto a, auto b) { return a < b ? a : b; }
inline constexpr auto LV_MAX(auto a, auto b) { return a > b ? a : b; }
inline constexpr auto LV_MIN3(auto a, auto b, auto c) { return LV_MIN(LV_MIN(a, b), c); }
inline constexpr auto LV_MAX3(auto a, auto b, auto c) { return LV_MAX(LV_MAX(a, b), c); }
inline constexpr auto LV_MIN4(auto a, auto b, auto c, auto d) { return LV_MIN(LV_MIN(a, b), LV_MIN(c, d)); }
inline constexpr auto LV_MAX4(auto a, auto b, auto c, auto d) { return LV_MAX(LV_MAX(a, b), LV_MAX(c, d)); }
inline constexpr auto LV_CLAMP(auto low, auto value, auto high) { return LV_MAX(low, LV_MIN(value, high)); }
inline constexpr auto LV_ALIGN_UP(auto x, auto align) { return (x + (align - 1)) & ~(align - 1); }
inline constexpr auto LV_ROUND_UP(auto x, auto round) { return ((x + (round - 1)) / round) * round; }
inline constexpr std::uint32_t LV_UDIV255(std::uint32_t x) { return (x * 0x8081U) >> 0x17; }
template <class T, std::size_t N>
inline constexpr std::size_t LV_ARRAYLEN(const T (&)[N]) { return N; }

// Coordinates: pixels, percentages and special values such as LV_SIZE_CONTENT share an int32_t.
inline constexpr std::int32_t LV_COORD_TYPE(std::int32_t x) { return x & LV_COORD_TYPE_MASK; }
inline constexpr std::int32_t LV_COORD_PLAIN(std::int32_t x) { return x & ~LV_COORD_TYPE_MASK; }
inline constexpr std::int32_t LV_COORD_SET_SPEC(std::int32_t x) { return x | LV_COORD_TYPE_SPEC; }
inline constexpr bool LV_COORD_IS_PX(std::int32_t x) {
    return LV_COORD_TYPE(x) == LV_COORD_TYPE_PX || LV_COORD_TYPE(x) == LV_COORD_TYPE_PX_NEG;
}
inline constexpr bool LV_COORD_IS_SPEC(std::int32_t x) { return LV_COORD_TYPE(x) == LV_COORD_TYPE_SPEC; }
inline constexpr bool LV_COORD_IS_PCT(std::int32_t x) {
    return LV_COORD_IS_SPEC(x) && LV_COORD_PLAIN(x) <= LV_PCT_STORED_MAX;
}
inline constexpr std::int32_t LV_COORD_GET_PCT(std::int32_t x) {
    return LV_COORD_PLAIN(x) > LV_PCT_POS_MAX ? LV_PCT_POS_MAX - LV_COORD_PLAIN(x) : LV_COORD_PLAIN(x);
}
inline constexpr std::int32_t LV_PCT(std::int32_t x) {
    return LV_COORD_SET_SPEC(x < 0 ? LV_PCT_POS_MAX - LV_MAX(x, std::int32_t{-LV_PCT_POS_MAX})
                                   : LV_MIN(x, std::int32_t{LV_PCT_POS_MAX}));
}
inline constexpr std::int32_t LV_GRID_FR(std::int32_t x) { return LV_COORD_MAX - 100 + x; }
inline constexpr std::int32_t LV_DPX_CALC(std::int32_t dpi, std::int32_t n) {
    return n == 0 ? 0 : LV_MAX((dpi * n + 80) / 160, std::int32_t{1});
}
inline std::int32_t LV_DPX(std::int32_t n) { return LV_DPX_CALC(lv_display_get_dpi(lv_display_get_default()), n); }

// Colors and draw buffers.
inline constexpr lv_color_t LV_COLOR_MAKE(std::uint8_t r, std::uint8_t g, std::uint8_t b) { return {b, g, r}; }
inline constexpr lv_opa_t LV_OPA_MIX2(std::int32_t a1, std::int32_t a2) { return static_cast<lv_opa_t>((a1 * a2) >> 8); }
inline constexpr lv_opa_t LV_OPA_MIX3(std::int32_t a1, std::int32_t a2, std::int32_t a3) {
    return static_cast<lv_opa_t>((a1 * a2 * a3) >> 16);
}
inline constexpr std::uint32_t LV_COLOR_FORMAT_GET_BPP(int cf) {
    switch (cf) {
        case LV_COLOR_FORMAT_I1: case LV_COLOR_FORMAT_A1: return 1;
        case LV_COLOR_FORMAT_I2: case LV_COLOR_FORMAT_A2: return 2;
        case LV_COLOR_FORMAT_I4: case LV_COLOR_FORMAT_A4: return 4;
        default: break;
    }
    return mwrap_lvgl_capture::bits_per_pixel(cf);
}
inline constexpr std::uint32_t LV_COLOR_FORMAT_GET_SIZE(int cf) { return (LV_COLOR_FORMAT_GET_BPP(cf) + 7) >> 3; }
inline constexpr bool LV_COLOR_FORMAT_IS_ALPHA_ONLY(int cf) {
    return cf >= LV_COLOR_FORMAT_A1 && cf <= LV_COLOR_FORMAT_A8;
}
inline constexpr bool LV_COLOR_FORMAT_IS_INDEXED(int cf) {
    return cf >= LV_COLOR_FORMAT_I1 && cf <= LV_COLOR_FORMAT_I8;
}
inline constexpr bool LV_COLOR_FORMAT_IS_YUV(int cf) {
    return cf >= LV_COLOR_FORMAT_YUV_START && cf <= LV_COLOR_FORMAT_YUV_END;
}
inline constexpr std::uint32_t LV_COLOR_INDEXED_PALETTE_SIZE(int cf) {
    return mwrap_lvgl_capture::palette_size(cf);
}
inline constexpr std::uint32_t LV_DRAW_BUF_STRIDE(std::uint32_t w, int cf) {
    return mwrap_lvgl_capture::stride(w, cf);
}
inline constexpr std::size_t LV_DRAW_BUF_SIZE(std::uint32_t w, std::uint32_t h, int cf) {
    return mwrap_lvgl_capture::buffer_size(w, h, cf);
}
inline constexpr std::size_t LV_CANVAS_BUF_SIZE(std::uint32_t w, std::uint32_t h, std::uint32_t bpp,
                                                std::uint32_t stride) {
    return mwrap_lvgl_capture::canvas_size(w, h, bpp, stride);
}
inline constexpr bool LV_FS_IS_VALID_LETTER(int l) { return l == '/' || (l >= 'A' && l <= 'Z'); }
inline constexpr bool LV_VERSION_CHECK(int major, int minor, int patch) {
    return major == LVGL_VERSION_MAJOR
           && (minor < LVGL_VERSION_MINOR || (minor == LVGL_VERSION_MINOR && patch <= LVGL_VERSION_PATCH));
}
inline constexpr std::int32_t LV_BEZIER_VAL_FLOAT(double f) {
    return static_cast<std::int32_t>(f * LV_BEZIER_VAL_MAX);
}

// The easing curves: the parameters of lv_anim_path_custom_bezier3.
inline void LV_ANIM_SET_EASE_IN_SINE(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.12)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.39)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0))};
}
inline void LV_ANIM_SET_EASE_OUT_SINE(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.61)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.88)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_OUT_SINE(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.37)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.63)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_QUAD(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.11)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.5)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0))};
}
inline void LV_ANIM_SET_EASE_OUT_QUAD(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.5)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.89)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_OUT_QUAD(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.45)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.55)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_CUBIC(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.32)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.67)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0))};
}
inline void LV_ANIM_SET_EASE_OUT_CUBIC(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.33)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.68)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_OUT_CUBIC(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.65)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.35)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_QUART(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.5)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.75)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0))};
}
inline void LV_ANIM_SET_EASE_OUT_QUART(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.25)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.5)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_OUT_QUART(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.76)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.24)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_QUINT(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.64)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.78)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0))};
}
inline void LV_ANIM_SET_EASE_OUT_QUINT(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.22)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.36)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_OUT_QUINT(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.83)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.17)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_EXPO(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.7)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.84)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0))};
}
inline void LV_ANIM_SET_EASE_OUT_EXPO(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.16)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.3)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_OUT_EXPO(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.87)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.13)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_CIRC(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.55)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.45))};
}
inline void LV_ANIM_SET_EASE_OUT_CIRC(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.55)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.45)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_OUT_CIRC(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.85)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.15)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_BACK(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.36)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.66)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(-0.56))};
}
inline void LV_ANIM_SET_EASE_OUT_BACK(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.34)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1.56)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.64)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1))};
}
inline void LV_ANIM_SET_EASE_IN_OUT_BACK(lv_anim_t* a) {
    a->parameter.bezier3 = lv_anim_bezier3_para_t{static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.68)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(-0.6)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(0.32)), static_cast<int16_t>(LV_BEZIER_VAL_FLOAT(1.6))};
}
}  // namespace mcpplibs::mwrap::lvgl::macros
