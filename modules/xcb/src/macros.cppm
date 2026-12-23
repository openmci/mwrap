// mcpplibs.mwrap.xcb.macros — the constant macros of the XCB headers, under their original names in
// mcpplibs::mwrap::xcb::macros. XCB_TYPE_PAD takes a type: it is in <mwrap/xcb/macros.hpp>.
module;
#include <xcb/xcb.h>
#include <xcb/xcbext.h>
#include <xcb/xproto.h>
#include <xcb/bigreq.h>
#include <xcb/xc_misc.h>

namespace mwrap_xcb_capture {
inline constexpr auto value_XCB_ACCESS = (XCB_ACCESS);
inline constexpr auto value_XCB_ALLOC = (XCB_ALLOC);
inline constexpr auto value_XCB_ALLOC_COLOR = (XCB_ALLOC_COLOR);
inline constexpr auto value_XCB_ALLOC_COLOR_CELLS = (XCB_ALLOC_COLOR_CELLS);
inline constexpr auto value_XCB_ALLOC_COLOR_PLANES = (XCB_ALLOC_COLOR_PLANES);
inline constexpr auto value_XCB_ALLOC_NAMED_COLOR = (XCB_ALLOC_NAMED_COLOR);
inline constexpr auto value_XCB_ALLOW_EVENTS = (XCB_ALLOW_EVENTS);
inline constexpr auto value_XCB_ATOM = (XCB_ATOM);
inline constexpr auto value_XCB_BELL = (XCB_BELL);
inline constexpr auto value_XCB_BIGREQUESTS_MAJOR_VERSION = (XCB_BIGREQUESTS_MAJOR_VERSION);
inline constexpr auto value_XCB_BIGREQUESTS_MINOR_VERSION = (XCB_BIGREQUESTS_MINOR_VERSION);
inline constexpr auto value_XCB_BIG_REQUESTS_ENABLE = (XCB_BIG_REQUESTS_ENABLE);
inline constexpr auto value_XCB_BUTTON_PRESS = (XCB_BUTTON_PRESS);
inline constexpr auto value_XCB_BUTTON_RELEASE = (XCB_BUTTON_RELEASE);
inline constexpr auto value_XCB_CHANGE_ACTIVE_POINTER_GRAB = (XCB_CHANGE_ACTIVE_POINTER_GRAB);
inline constexpr auto value_XCB_CHANGE_GC = (XCB_CHANGE_GC);
inline constexpr auto value_XCB_CHANGE_HOSTS = (XCB_CHANGE_HOSTS);
inline constexpr auto value_XCB_CHANGE_KEYBOARD_CONTROL = (XCB_CHANGE_KEYBOARD_CONTROL);
inline constexpr auto value_XCB_CHANGE_KEYBOARD_MAPPING = (XCB_CHANGE_KEYBOARD_MAPPING);
inline constexpr auto value_XCB_CHANGE_POINTER_CONTROL = (XCB_CHANGE_POINTER_CONTROL);
inline constexpr auto value_XCB_CHANGE_PROPERTY = (XCB_CHANGE_PROPERTY);
inline constexpr auto value_XCB_CHANGE_SAVE_SET = (XCB_CHANGE_SAVE_SET);
inline constexpr auto value_XCB_CHANGE_WINDOW_ATTRIBUTES = (XCB_CHANGE_WINDOW_ATTRIBUTES);
inline constexpr auto value_XCB_CIRCULATE_NOTIFY = (XCB_CIRCULATE_NOTIFY);
inline constexpr auto value_XCB_CIRCULATE_REQUEST = (XCB_CIRCULATE_REQUEST);
inline constexpr auto value_XCB_CIRCULATE_WINDOW = (XCB_CIRCULATE_WINDOW);
inline constexpr auto value_XCB_CLEAR_AREA = (XCB_CLEAR_AREA);
inline constexpr auto value_XCB_CLIENT_MESSAGE = (XCB_CLIENT_MESSAGE);
inline constexpr auto value_XCB_CLOSE_FONT = (XCB_CLOSE_FONT);
inline constexpr auto value_XCB_COLORMAP = (XCB_COLORMAP);
inline constexpr auto value_XCB_COLORMAP_NOTIFY = (XCB_COLORMAP_NOTIFY);
inline constexpr auto value_XCB_CONFIGURE_NOTIFY = (XCB_CONFIGURE_NOTIFY);
inline constexpr auto value_XCB_CONFIGURE_REQUEST = (XCB_CONFIGURE_REQUEST);
inline constexpr auto value_XCB_CONFIGURE_WINDOW = (XCB_CONFIGURE_WINDOW);
inline constexpr auto value_XCB_CONN_CLOSED_EXT_NOTSUPPORTED = (XCB_CONN_CLOSED_EXT_NOTSUPPORTED);
inline constexpr auto value_XCB_CONN_CLOSED_FDPASSING_FAILED = (XCB_CONN_CLOSED_FDPASSING_FAILED);
inline constexpr auto value_XCB_CONN_CLOSED_INVALID_SCREEN = (XCB_CONN_CLOSED_INVALID_SCREEN);
inline constexpr auto value_XCB_CONN_CLOSED_MEM_INSUFFICIENT = (XCB_CONN_CLOSED_MEM_INSUFFICIENT);
inline constexpr auto value_XCB_CONN_CLOSED_PARSE_ERR = (XCB_CONN_CLOSED_PARSE_ERR);
inline constexpr auto value_XCB_CONN_CLOSED_REQ_LEN_EXCEED = (XCB_CONN_CLOSED_REQ_LEN_EXCEED);
inline constexpr auto value_XCB_CONN_ERROR = (XCB_CONN_ERROR);
inline constexpr auto value_XCB_CONVERT_SELECTION = (XCB_CONVERT_SELECTION);
inline constexpr auto value_XCB_COPY_AREA = (XCB_COPY_AREA);
inline constexpr auto value_XCB_COPY_COLORMAP_AND_FREE = (XCB_COPY_COLORMAP_AND_FREE);
inline constexpr auto value_XCB_COPY_FROM_PARENT = (XCB_COPY_FROM_PARENT);
inline constexpr auto value_XCB_COPY_GC = (XCB_COPY_GC);
inline constexpr auto value_XCB_COPY_PLANE = (XCB_COPY_PLANE);
inline constexpr auto value_XCB_CREATE_COLORMAP = (XCB_CREATE_COLORMAP);
inline constexpr auto value_XCB_CREATE_CURSOR = (XCB_CREATE_CURSOR);
inline constexpr auto value_XCB_CREATE_GC = (XCB_CREATE_GC);
inline constexpr auto value_XCB_CREATE_GLYPH_CURSOR = (XCB_CREATE_GLYPH_CURSOR);
inline constexpr auto value_XCB_CREATE_NOTIFY = (XCB_CREATE_NOTIFY);
inline constexpr auto value_XCB_CREATE_PIXMAP = (XCB_CREATE_PIXMAP);
inline constexpr auto value_XCB_CREATE_WINDOW = (XCB_CREATE_WINDOW);
inline constexpr auto value_XCB_CURRENT_TIME = (XCB_CURRENT_TIME);
inline constexpr auto value_XCB_CURSOR = (XCB_CURSOR);
inline constexpr auto value_XCB_DELETE_PROPERTY = (XCB_DELETE_PROPERTY);
inline constexpr auto value_XCB_DESTROY_NOTIFY = (XCB_DESTROY_NOTIFY);
inline constexpr auto value_XCB_DESTROY_SUBWINDOWS = (XCB_DESTROY_SUBWINDOWS);
inline constexpr auto value_XCB_DESTROY_WINDOW = (XCB_DESTROY_WINDOW);
inline constexpr auto value_XCB_DRAWABLE = (XCB_DRAWABLE);
inline constexpr auto value_XCB_ENTER_NOTIFY = (XCB_ENTER_NOTIFY);
inline constexpr auto value_XCB_EXPOSE = (XCB_EXPOSE);
inline constexpr auto value_XCB_FILL_POLY = (XCB_FILL_POLY);
inline constexpr auto value_XCB_FOCUS_IN = (XCB_FOCUS_IN);
inline constexpr auto value_XCB_FOCUS_OUT = (XCB_FOCUS_OUT);
inline constexpr auto value_XCB_FONT = (XCB_FONT);
inline constexpr auto value_XCB_FORCE_SCREEN_SAVER = (XCB_FORCE_SCREEN_SAVER);
inline constexpr auto value_XCB_FREE_COLORMAP = (XCB_FREE_COLORMAP);
inline constexpr auto value_XCB_FREE_COLORS = (XCB_FREE_COLORS);
inline constexpr auto value_XCB_FREE_CURSOR = (XCB_FREE_CURSOR);
inline constexpr auto value_XCB_FREE_GC = (XCB_FREE_GC);
inline constexpr auto value_XCB_FREE_PIXMAP = (XCB_FREE_PIXMAP);
inline constexpr auto value_XCB_GET_ATOM_NAME = (XCB_GET_ATOM_NAME);
inline constexpr auto value_XCB_GET_FONT_PATH = (XCB_GET_FONT_PATH);
inline constexpr auto value_XCB_GET_GEOMETRY = (XCB_GET_GEOMETRY);
inline constexpr auto value_XCB_GET_IMAGE = (XCB_GET_IMAGE);
inline constexpr auto value_XCB_GET_INPUT_FOCUS = (XCB_GET_INPUT_FOCUS);
inline constexpr auto value_XCB_GET_KEYBOARD_CONTROL = (XCB_GET_KEYBOARD_CONTROL);
inline constexpr auto value_XCB_GET_KEYBOARD_MAPPING = (XCB_GET_KEYBOARD_MAPPING);
inline constexpr auto value_XCB_GET_MODIFIER_MAPPING = (XCB_GET_MODIFIER_MAPPING);
inline constexpr auto value_XCB_GET_MOTION_EVENTS = (XCB_GET_MOTION_EVENTS);
inline constexpr auto value_XCB_GET_POINTER_CONTROL = (XCB_GET_POINTER_CONTROL);
inline constexpr auto value_XCB_GET_POINTER_MAPPING = (XCB_GET_POINTER_MAPPING);
inline constexpr auto value_XCB_GET_PROPERTY = (XCB_GET_PROPERTY);
inline constexpr auto value_XCB_GET_SCREEN_SAVER = (XCB_GET_SCREEN_SAVER);
inline constexpr auto value_XCB_GET_SELECTION_OWNER = (XCB_GET_SELECTION_OWNER);
inline constexpr auto value_XCB_GET_WINDOW_ATTRIBUTES = (XCB_GET_WINDOW_ATTRIBUTES);
inline constexpr auto value_XCB_GE_GENERIC = (XCB_GE_GENERIC);
inline constexpr auto value_XCB_GRAB_BUTTON = (XCB_GRAB_BUTTON);
inline constexpr auto value_XCB_GRAB_KEY = (XCB_GRAB_KEY);
inline constexpr auto value_XCB_GRAB_KEYBOARD = (XCB_GRAB_KEYBOARD);
inline constexpr auto value_XCB_GRAB_POINTER = (XCB_GRAB_POINTER);
inline constexpr auto value_XCB_GRAB_SERVER = (XCB_GRAB_SERVER);
inline constexpr auto value_XCB_GRAPHICS_EXPOSURE = (XCB_GRAPHICS_EXPOSURE);
inline constexpr auto value_XCB_GRAVITY_NOTIFY = (XCB_GRAVITY_NOTIFY);
inline constexpr auto value_XCB_G_CONTEXT = (XCB_G_CONTEXT);
inline constexpr auto value_XCB_ID_CHOICE = (XCB_ID_CHOICE);
inline constexpr auto value_XCB_IMAGE_TEXT_16 = (XCB_IMAGE_TEXT_16);
inline constexpr auto value_XCB_IMAGE_TEXT_8 = (XCB_IMAGE_TEXT_8);
inline constexpr auto value_XCB_IMPLEMENTATION = (XCB_IMPLEMENTATION);
inline constexpr auto value_XCB_INSTALL_COLORMAP = (XCB_INSTALL_COLORMAP);
inline constexpr auto value_XCB_INTERN_ATOM = (XCB_INTERN_ATOM);
inline constexpr auto value_XCB_KEYMAP_NOTIFY = (XCB_KEYMAP_NOTIFY);
inline constexpr auto value_XCB_KEY_PRESS = (XCB_KEY_PRESS);
inline constexpr auto value_XCB_KEY_RELEASE = (XCB_KEY_RELEASE);
inline constexpr auto value_XCB_KILL_CLIENT = (XCB_KILL_CLIENT);
inline constexpr auto value_XCB_LEAVE_NOTIFY = (XCB_LEAVE_NOTIFY);
inline constexpr auto value_XCB_LENGTH = (XCB_LENGTH);
inline constexpr auto value_XCB_LIST_EXTENSIONS = (XCB_LIST_EXTENSIONS);
inline constexpr auto value_XCB_LIST_FONTS = (XCB_LIST_FONTS);
inline constexpr auto value_XCB_LIST_FONTS_WITH_INFO = (XCB_LIST_FONTS_WITH_INFO);
inline constexpr auto value_XCB_LIST_HOSTS = (XCB_LIST_HOSTS);
inline constexpr auto value_XCB_LIST_INSTALLED_COLORMAPS = (XCB_LIST_INSTALLED_COLORMAPS);
inline constexpr auto value_XCB_LIST_PROPERTIES = (XCB_LIST_PROPERTIES);
inline constexpr auto value_XCB_LOOKUP_COLOR = (XCB_LOOKUP_COLOR);
inline constexpr auto value_XCB_MAPPING_NOTIFY = (XCB_MAPPING_NOTIFY);
inline constexpr auto value_XCB_MAP_NOTIFY = (XCB_MAP_NOTIFY);
inline constexpr auto value_XCB_MAP_REQUEST = (XCB_MAP_REQUEST);
inline constexpr auto value_XCB_MAP_SUBWINDOWS = (XCB_MAP_SUBWINDOWS);
inline constexpr auto value_XCB_MAP_WINDOW = (XCB_MAP_WINDOW);
inline constexpr auto value_XCB_MATCH = (XCB_MATCH);
inline constexpr auto value_XCB_MOTION_NOTIFY = (XCB_MOTION_NOTIFY);
inline constexpr auto value_XCB_NAME = (XCB_NAME);
inline constexpr auto value_XCB_NONE = (XCB_NONE);
inline constexpr auto value_XCB_NO_EXPOSURE = (XCB_NO_EXPOSURE);
inline constexpr auto value_XCB_NO_OPERATION = (XCB_NO_OPERATION);
inline constexpr auto value_XCB_NO_SYMBOL = (XCB_NO_SYMBOL);
inline constexpr auto value_XCB_OPEN_FONT = (XCB_OPEN_FONT);
inline constexpr auto value_XCB_PIXMAP = (XCB_PIXMAP);
inline constexpr auto value_XCB_POLY_ARC = (XCB_POLY_ARC);
inline constexpr auto value_XCB_POLY_FILL_ARC = (XCB_POLY_FILL_ARC);
inline constexpr auto value_XCB_POLY_FILL_RECTANGLE = (XCB_POLY_FILL_RECTANGLE);
inline constexpr auto value_XCB_POLY_LINE = (XCB_POLY_LINE);
inline constexpr auto value_XCB_POLY_POINT = (XCB_POLY_POINT);
inline constexpr auto value_XCB_POLY_RECTANGLE = (XCB_POLY_RECTANGLE);
inline constexpr auto value_XCB_POLY_SEGMENT = (XCB_POLY_SEGMENT);
inline constexpr auto value_XCB_POLY_TEXT_16 = (XCB_POLY_TEXT_16);
inline constexpr auto value_XCB_POLY_TEXT_8 = (XCB_POLY_TEXT_8);
inline constexpr auto value_XCB_PROPERTY_NOTIFY = (XCB_PROPERTY_NOTIFY);
inline constexpr auto value_XCB_PUT_IMAGE = (XCB_PUT_IMAGE);
inline constexpr auto value_XCB_QUERY_BEST_SIZE = (XCB_QUERY_BEST_SIZE);
inline constexpr auto value_XCB_QUERY_COLORS = (XCB_QUERY_COLORS);
inline constexpr auto value_XCB_QUERY_EXTENSION = (XCB_QUERY_EXTENSION);
inline constexpr auto value_XCB_QUERY_FONT = (XCB_QUERY_FONT);
inline constexpr auto value_XCB_QUERY_KEYMAP = (XCB_QUERY_KEYMAP);
inline constexpr auto value_XCB_QUERY_POINTER = (XCB_QUERY_POINTER);
inline constexpr auto value_XCB_QUERY_TEXT_EXTENTS = (XCB_QUERY_TEXT_EXTENTS);
inline constexpr auto value_XCB_QUERY_TREE = (XCB_QUERY_TREE);
inline constexpr auto value_XCB_RECOLOR_CURSOR = (XCB_RECOLOR_CURSOR);
inline constexpr auto value_XCB_REPARENT_NOTIFY = (XCB_REPARENT_NOTIFY);
inline constexpr auto value_XCB_REPARENT_WINDOW = (XCB_REPARENT_WINDOW);
inline constexpr auto value_XCB_REQUEST = (XCB_REQUEST);
inline constexpr auto value_XCB_RESIZE_REQUEST = (XCB_RESIZE_REQUEST);
inline constexpr auto value_XCB_ROTATE_PROPERTIES = (XCB_ROTATE_PROPERTIES);
inline constexpr auto value_XCB_SELECTION_CLEAR = (XCB_SELECTION_CLEAR);
inline constexpr auto value_XCB_SELECTION_NOTIFY = (XCB_SELECTION_NOTIFY);
inline constexpr auto value_XCB_SELECTION_REQUEST = (XCB_SELECTION_REQUEST);
inline constexpr auto value_XCB_SEND_EVENT = (XCB_SEND_EVENT);
inline constexpr auto value_XCB_SET_ACCESS_CONTROL = (XCB_SET_ACCESS_CONTROL);
inline constexpr auto value_XCB_SET_CLIP_RECTANGLES = (XCB_SET_CLIP_RECTANGLES);
inline constexpr auto value_XCB_SET_CLOSE_DOWN_MODE = (XCB_SET_CLOSE_DOWN_MODE);
inline constexpr auto value_XCB_SET_DASHES = (XCB_SET_DASHES);
inline constexpr auto value_XCB_SET_FONT_PATH = (XCB_SET_FONT_PATH);
inline constexpr auto value_XCB_SET_INPUT_FOCUS = (XCB_SET_INPUT_FOCUS);
inline constexpr auto value_XCB_SET_MODIFIER_MAPPING = (XCB_SET_MODIFIER_MAPPING);
inline constexpr auto value_XCB_SET_POINTER_MAPPING = (XCB_SET_POINTER_MAPPING);
inline constexpr auto value_XCB_SET_SCREEN_SAVER = (XCB_SET_SCREEN_SAVER);
inline constexpr auto value_XCB_SET_SELECTION_OWNER = (XCB_SET_SELECTION_OWNER);
inline constexpr auto value_XCB_STORE_COLORS = (XCB_STORE_COLORS);
inline constexpr auto value_XCB_STORE_NAMED_COLOR = (XCB_STORE_NAMED_COLOR);
inline constexpr auto value_XCB_TRANSLATE_COORDINATES = (XCB_TRANSLATE_COORDINATES);
inline constexpr auto value_XCB_UNGRAB_BUTTON = (XCB_UNGRAB_BUTTON);
inline constexpr auto value_XCB_UNGRAB_KEY = (XCB_UNGRAB_KEY);
inline constexpr auto value_XCB_UNGRAB_KEYBOARD = (XCB_UNGRAB_KEYBOARD);
inline constexpr auto value_XCB_UNGRAB_POINTER = (XCB_UNGRAB_POINTER);
inline constexpr auto value_XCB_UNGRAB_SERVER = (XCB_UNGRAB_SERVER);
inline constexpr auto value_XCB_UNINSTALL_COLORMAP = (XCB_UNINSTALL_COLORMAP);
inline constexpr auto value_XCB_UNMAP_NOTIFY = (XCB_UNMAP_NOTIFY);
inline constexpr auto value_XCB_UNMAP_SUBWINDOWS = (XCB_UNMAP_SUBWINDOWS);
inline constexpr auto value_XCB_UNMAP_WINDOW = (XCB_UNMAP_WINDOW);
inline constexpr auto value_XCB_VALUE = (XCB_VALUE);
inline constexpr auto value_XCB_VISIBILITY_NOTIFY = (XCB_VISIBILITY_NOTIFY);
inline constexpr auto value_XCB_WARP_POINTER = (XCB_WARP_POINTER);
inline constexpr auto value_XCB_WINDOW = (XCB_WINDOW);
inline constexpr auto value_XCB_XCMISC_MAJOR_VERSION = (XCB_XCMISC_MAJOR_VERSION);
inline constexpr auto value_XCB_XCMISC_MINOR_VERSION = (XCB_XCMISC_MINOR_VERSION);
inline constexpr auto value_XCB_XC_MISC_GET_VERSION = (XCB_XC_MISC_GET_VERSION);
inline constexpr auto value_XCB_XC_MISC_GET_XID_LIST = (XCB_XC_MISC_GET_XID_LIST);
inline constexpr auto value_XCB_XC_MISC_GET_XID_RANGE = (XCB_XC_MISC_GET_XID_RANGE);
}  // namespace mwrap_xcb_capture

#undef XCB_ACCESS
#undef XCB_ALLOC
#undef XCB_ALLOC_COLOR
#undef XCB_ALLOC_COLOR_CELLS
#undef XCB_ALLOC_COLOR_PLANES
#undef XCB_ALLOC_NAMED_COLOR
#undef XCB_ALLOW_EVENTS
#undef XCB_ATOM
#undef XCB_BELL
#undef XCB_BIGREQUESTS_MAJOR_VERSION
#undef XCB_BIGREQUESTS_MINOR_VERSION
#undef XCB_BIG_REQUESTS_ENABLE
#undef XCB_BUTTON_PRESS
#undef XCB_BUTTON_RELEASE
#undef XCB_CHANGE_ACTIVE_POINTER_GRAB
#undef XCB_CHANGE_GC
#undef XCB_CHANGE_HOSTS
#undef XCB_CHANGE_KEYBOARD_CONTROL
#undef XCB_CHANGE_KEYBOARD_MAPPING
#undef XCB_CHANGE_POINTER_CONTROL
#undef XCB_CHANGE_PROPERTY
#undef XCB_CHANGE_SAVE_SET
#undef XCB_CHANGE_WINDOW_ATTRIBUTES
#undef XCB_CIRCULATE_NOTIFY
#undef XCB_CIRCULATE_REQUEST
#undef XCB_CIRCULATE_WINDOW
#undef XCB_CLEAR_AREA
#undef XCB_CLIENT_MESSAGE
#undef XCB_CLOSE_FONT
#undef XCB_COLORMAP
#undef XCB_COLORMAP_NOTIFY
#undef XCB_CONFIGURE_NOTIFY
#undef XCB_CONFIGURE_REQUEST
#undef XCB_CONFIGURE_WINDOW
#undef XCB_CONN_CLOSED_EXT_NOTSUPPORTED
#undef XCB_CONN_CLOSED_FDPASSING_FAILED
#undef XCB_CONN_CLOSED_INVALID_SCREEN
#undef XCB_CONN_CLOSED_MEM_INSUFFICIENT
#undef XCB_CONN_CLOSED_PARSE_ERR
#undef XCB_CONN_CLOSED_REQ_LEN_EXCEED
#undef XCB_CONN_ERROR
#undef XCB_CONVERT_SELECTION
#undef XCB_COPY_AREA
#undef XCB_COPY_COLORMAP_AND_FREE
#undef XCB_COPY_FROM_PARENT
#undef XCB_COPY_GC
#undef XCB_COPY_PLANE
#undef XCB_CREATE_COLORMAP
#undef XCB_CREATE_CURSOR
#undef XCB_CREATE_GC
#undef XCB_CREATE_GLYPH_CURSOR
#undef XCB_CREATE_NOTIFY
#undef XCB_CREATE_PIXMAP
#undef XCB_CREATE_WINDOW
#undef XCB_CURRENT_TIME
#undef XCB_CURSOR
#undef XCB_DELETE_PROPERTY
#undef XCB_DESTROY_NOTIFY
#undef XCB_DESTROY_SUBWINDOWS
#undef XCB_DESTROY_WINDOW
#undef XCB_DRAWABLE
#undef XCB_ENTER_NOTIFY
#undef XCB_EXPOSE
#undef XCB_FILL_POLY
#undef XCB_FOCUS_IN
#undef XCB_FOCUS_OUT
#undef XCB_FONT
#undef XCB_FORCE_SCREEN_SAVER
#undef XCB_FREE_COLORMAP
#undef XCB_FREE_COLORS
#undef XCB_FREE_CURSOR
#undef XCB_FREE_GC
#undef XCB_FREE_PIXMAP
#undef XCB_GET_ATOM_NAME
#undef XCB_GET_FONT_PATH
#undef XCB_GET_GEOMETRY
#undef XCB_GET_IMAGE
#undef XCB_GET_INPUT_FOCUS
#undef XCB_GET_KEYBOARD_CONTROL
#undef XCB_GET_KEYBOARD_MAPPING
#undef XCB_GET_MODIFIER_MAPPING
#undef XCB_GET_MOTION_EVENTS
#undef XCB_GET_POINTER_CONTROL
#undef XCB_GET_POINTER_MAPPING
#undef XCB_GET_PROPERTY
#undef XCB_GET_SCREEN_SAVER
#undef XCB_GET_SELECTION_OWNER
#undef XCB_GET_WINDOW_ATTRIBUTES
#undef XCB_GE_GENERIC
#undef XCB_GRAB_BUTTON
#undef XCB_GRAB_KEY
#undef XCB_GRAB_KEYBOARD
#undef XCB_GRAB_POINTER
#undef XCB_GRAB_SERVER
#undef XCB_GRAPHICS_EXPOSURE
#undef XCB_GRAVITY_NOTIFY
#undef XCB_G_CONTEXT
#undef XCB_ID_CHOICE
#undef XCB_IMAGE_TEXT_16
#undef XCB_IMAGE_TEXT_8
#undef XCB_IMPLEMENTATION
#undef XCB_INSTALL_COLORMAP
#undef XCB_INTERN_ATOM
#undef XCB_KEYMAP_NOTIFY
#undef XCB_KEY_PRESS
#undef XCB_KEY_RELEASE
#undef XCB_KILL_CLIENT
#undef XCB_LEAVE_NOTIFY
#undef XCB_LENGTH
#undef XCB_LIST_EXTENSIONS
#undef XCB_LIST_FONTS
#undef XCB_LIST_FONTS_WITH_INFO
#undef XCB_LIST_HOSTS
#undef XCB_LIST_INSTALLED_COLORMAPS
#undef XCB_LIST_PROPERTIES
#undef XCB_LOOKUP_COLOR
#undef XCB_MAPPING_NOTIFY
#undef XCB_MAP_NOTIFY
#undef XCB_MAP_REQUEST
#undef XCB_MAP_SUBWINDOWS
#undef XCB_MAP_WINDOW
#undef XCB_MATCH
#undef XCB_MOTION_NOTIFY
#undef XCB_NAME
#undef XCB_NONE
#undef XCB_NO_EXPOSURE
#undef XCB_NO_OPERATION
#undef XCB_NO_SYMBOL
#undef XCB_OPEN_FONT
#undef XCB_PIXMAP
#undef XCB_POLY_ARC
#undef XCB_POLY_FILL_ARC
#undef XCB_POLY_FILL_RECTANGLE
#undef XCB_POLY_LINE
#undef XCB_POLY_POINT
#undef XCB_POLY_RECTANGLE
#undef XCB_POLY_SEGMENT
#undef XCB_POLY_TEXT_16
#undef XCB_POLY_TEXT_8
#undef XCB_PROPERTY_NOTIFY
#undef XCB_PUT_IMAGE
#undef XCB_QUERY_BEST_SIZE
#undef XCB_QUERY_COLORS
#undef XCB_QUERY_EXTENSION
#undef XCB_QUERY_FONT
#undef XCB_QUERY_KEYMAP
#undef XCB_QUERY_POINTER
#undef XCB_QUERY_TEXT_EXTENTS
#undef XCB_QUERY_TREE
#undef XCB_RECOLOR_CURSOR
#undef XCB_REPARENT_NOTIFY
#undef XCB_REPARENT_WINDOW
#undef XCB_REQUEST
#undef XCB_RESIZE_REQUEST
#undef XCB_ROTATE_PROPERTIES
#undef XCB_SELECTION_CLEAR
#undef XCB_SELECTION_NOTIFY
#undef XCB_SELECTION_REQUEST
#undef XCB_SEND_EVENT
#undef XCB_SET_ACCESS_CONTROL
#undef XCB_SET_CLIP_RECTANGLES
#undef XCB_SET_CLOSE_DOWN_MODE
#undef XCB_SET_DASHES
#undef XCB_SET_FONT_PATH
#undef XCB_SET_INPUT_FOCUS
#undef XCB_SET_MODIFIER_MAPPING
#undef XCB_SET_POINTER_MAPPING
#undef XCB_SET_SCREEN_SAVER
#undef XCB_SET_SELECTION_OWNER
#undef XCB_STORE_COLORS
#undef XCB_STORE_NAMED_COLOR
#undef XCB_TRANSLATE_COORDINATES
#undef XCB_UNGRAB_BUTTON
#undef XCB_UNGRAB_KEY
#undef XCB_UNGRAB_KEYBOARD
#undef XCB_UNGRAB_POINTER
#undef XCB_UNGRAB_SERVER
#undef XCB_UNINSTALL_COLORMAP
#undef XCB_UNMAP_NOTIFY
#undef XCB_UNMAP_SUBWINDOWS
#undef XCB_UNMAP_WINDOW
#undef XCB_VALUE
#undef XCB_VISIBILITY_NOTIFY
#undef XCB_WARP_POINTER
#undef XCB_WINDOW
#undef XCB_XCMISC_MAJOR_VERSION
#undef XCB_XCMISC_MINOR_VERSION
#undef XCB_XC_MISC_GET_VERSION
#undef XCB_XC_MISC_GET_XID_LIST
#undef XCB_XC_MISC_GET_XID_RANGE

export module mcpplibs.mwrap.xcb.macros;

export namespace mcpplibs::mwrap::xcb::macros {
inline constexpr auto XCB_ACCESS = mwrap_xcb_capture::value_XCB_ACCESS;
inline constexpr auto XCB_ALLOC = mwrap_xcb_capture::value_XCB_ALLOC;
inline constexpr auto XCB_ALLOC_COLOR = mwrap_xcb_capture::value_XCB_ALLOC_COLOR;
inline constexpr auto XCB_ALLOC_COLOR_CELLS = mwrap_xcb_capture::value_XCB_ALLOC_COLOR_CELLS;
inline constexpr auto XCB_ALLOC_COLOR_PLANES = mwrap_xcb_capture::value_XCB_ALLOC_COLOR_PLANES;
inline constexpr auto XCB_ALLOC_NAMED_COLOR = mwrap_xcb_capture::value_XCB_ALLOC_NAMED_COLOR;
inline constexpr auto XCB_ALLOW_EVENTS = mwrap_xcb_capture::value_XCB_ALLOW_EVENTS;
inline constexpr auto XCB_ATOM = mwrap_xcb_capture::value_XCB_ATOM;
inline constexpr auto XCB_BELL = mwrap_xcb_capture::value_XCB_BELL;
inline constexpr auto XCB_BIGREQUESTS_MAJOR_VERSION = mwrap_xcb_capture::value_XCB_BIGREQUESTS_MAJOR_VERSION;
inline constexpr auto XCB_BIGREQUESTS_MINOR_VERSION = mwrap_xcb_capture::value_XCB_BIGREQUESTS_MINOR_VERSION;
inline constexpr auto XCB_BIG_REQUESTS_ENABLE = mwrap_xcb_capture::value_XCB_BIG_REQUESTS_ENABLE;
inline constexpr auto XCB_BUTTON_PRESS = mwrap_xcb_capture::value_XCB_BUTTON_PRESS;
inline constexpr auto XCB_BUTTON_RELEASE = mwrap_xcb_capture::value_XCB_BUTTON_RELEASE;
inline constexpr auto XCB_CHANGE_ACTIVE_POINTER_GRAB = mwrap_xcb_capture::value_XCB_CHANGE_ACTIVE_POINTER_GRAB;
inline constexpr auto XCB_CHANGE_GC = mwrap_xcb_capture::value_XCB_CHANGE_GC;
inline constexpr auto XCB_CHANGE_HOSTS = mwrap_xcb_capture::value_XCB_CHANGE_HOSTS;
inline constexpr auto XCB_CHANGE_KEYBOARD_CONTROL = mwrap_xcb_capture::value_XCB_CHANGE_KEYBOARD_CONTROL;
inline constexpr auto XCB_CHANGE_KEYBOARD_MAPPING = mwrap_xcb_capture::value_XCB_CHANGE_KEYBOARD_MAPPING;
inline constexpr auto XCB_CHANGE_POINTER_CONTROL = mwrap_xcb_capture::value_XCB_CHANGE_POINTER_CONTROL;
inline constexpr auto XCB_CHANGE_PROPERTY = mwrap_xcb_capture::value_XCB_CHANGE_PROPERTY;
inline constexpr auto XCB_CHANGE_SAVE_SET = mwrap_xcb_capture::value_XCB_CHANGE_SAVE_SET;
inline constexpr auto XCB_CHANGE_WINDOW_ATTRIBUTES = mwrap_xcb_capture::value_XCB_CHANGE_WINDOW_ATTRIBUTES;
inline constexpr auto XCB_CIRCULATE_NOTIFY = mwrap_xcb_capture::value_XCB_CIRCULATE_NOTIFY;
inline constexpr auto XCB_CIRCULATE_REQUEST = mwrap_xcb_capture::value_XCB_CIRCULATE_REQUEST;
inline constexpr auto XCB_CIRCULATE_WINDOW = mwrap_xcb_capture::value_XCB_CIRCULATE_WINDOW;
inline constexpr auto XCB_CLEAR_AREA = mwrap_xcb_capture::value_XCB_CLEAR_AREA;
inline constexpr auto XCB_CLIENT_MESSAGE = mwrap_xcb_capture::value_XCB_CLIENT_MESSAGE;
inline constexpr auto XCB_CLOSE_FONT = mwrap_xcb_capture::value_XCB_CLOSE_FONT;
inline constexpr auto XCB_COLORMAP = mwrap_xcb_capture::value_XCB_COLORMAP;
inline constexpr auto XCB_COLORMAP_NOTIFY = mwrap_xcb_capture::value_XCB_COLORMAP_NOTIFY;
inline constexpr auto XCB_CONFIGURE_NOTIFY = mwrap_xcb_capture::value_XCB_CONFIGURE_NOTIFY;
inline constexpr auto XCB_CONFIGURE_REQUEST = mwrap_xcb_capture::value_XCB_CONFIGURE_REQUEST;
inline constexpr auto XCB_CONFIGURE_WINDOW = mwrap_xcb_capture::value_XCB_CONFIGURE_WINDOW;
inline constexpr auto XCB_CONN_CLOSED_EXT_NOTSUPPORTED = mwrap_xcb_capture::value_XCB_CONN_CLOSED_EXT_NOTSUPPORTED;
inline constexpr auto XCB_CONN_CLOSED_FDPASSING_FAILED = mwrap_xcb_capture::value_XCB_CONN_CLOSED_FDPASSING_FAILED;
inline constexpr auto XCB_CONN_CLOSED_INVALID_SCREEN = mwrap_xcb_capture::value_XCB_CONN_CLOSED_INVALID_SCREEN;
inline constexpr auto XCB_CONN_CLOSED_MEM_INSUFFICIENT = mwrap_xcb_capture::value_XCB_CONN_CLOSED_MEM_INSUFFICIENT;
inline constexpr auto XCB_CONN_CLOSED_PARSE_ERR = mwrap_xcb_capture::value_XCB_CONN_CLOSED_PARSE_ERR;
inline constexpr auto XCB_CONN_CLOSED_REQ_LEN_EXCEED = mwrap_xcb_capture::value_XCB_CONN_CLOSED_REQ_LEN_EXCEED;
inline constexpr auto XCB_CONN_ERROR = mwrap_xcb_capture::value_XCB_CONN_ERROR;
inline constexpr auto XCB_CONVERT_SELECTION = mwrap_xcb_capture::value_XCB_CONVERT_SELECTION;
inline constexpr auto XCB_COPY_AREA = mwrap_xcb_capture::value_XCB_COPY_AREA;
inline constexpr auto XCB_COPY_COLORMAP_AND_FREE = mwrap_xcb_capture::value_XCB_COPY_COLORMAP_AND_FREE;
inline constexpr auto XCB_COPY_FROM_PARENT = mwrap_xcb_capture::value_XCB_COPY_FROM_PARENT;
inline constexpr auto XCB_COPY_GC = mwrap_xcb_capture::value_XCB_COPY_GC;
inline constexpr auto XCB_COPY_PLANE = mwrap_xcb_capture::value_XCB_COPY_PLANE;
inline constexpr auto XCB_CREATE_COLORMAP = mwrap_xcb_capture::value_XCB_CREATE_COLORMAP;
inline constexpr auto XCB_CREATE_CURSOR = mwrap_xcb_capture::value_XCB_CREATE_CURSOR;
inline constexpr auto XCB_CREATE_GC = mwrap_xcb_capture::value_XCB_CREATE_GC;
inline constexpr auto XCB_CREATE_GLYPH_CURSOR = mwrap_xcb_capture::value_XCB_CREATE_GLYPH_CURSOR;
inline constexpr auto XCB_CREATE_NOTIFY = mwrap_xcb_capture::value_XCB_CREATE_NOTIFY;
inline constexpr auto XCB_CREATE_PIXMAP = mwrap_xcb_capture::value_XCB_CREATE_PIXMAP;
inline constexpr auto XCB_CREATE_WINDOW = mwrap_xcb_capture::value_XCB_CREATE_WINDOW;
inline constexpr auto XCB_CURRENT_TIME = mwrap_xcb_capture::value_XCB_CURRENT_TIME;
inline constexpr auto XCB_CURSOR = mwrap_xcb_capture::value_XCB_CURSOR;
inline constexpr auto XCB_DELETE_PROPERTY = mwrap_xcb_capture::value_XCB_DELETE_PROPERTY;
inline constexpr auto XCB_DESTROY_NOTIFY = mwrap_xcb_capture::value_XCB_DESTROY_NOTIFY;
inline constexpr auto XCB_DESTROY_SUBWINDOWS = mwrap_xcb_capture::value_XCB_DESTROY_SUBWINDOWS;
inline constexpr auto XCB_DESTROY_WINDOW = mwrap_xcb_capture::value_XCB_DESTROY_WINDOW;
inline constexpr auto XCB_DRAWABLE = mwrap_xcb_capture::value_XCB_DRAWABLE;
inline constexpr auto XCB_ENTER_NOTIFY = mwrap_xcb_capture::value_XCB_ENTER_NOTIFY;
inline constexpr auto XCB_EXPOSE = mwrap_xcb_capture::value_XCB_EXPOSE;
inline constexpr auto XCB_FILL_POLY = mwrap_xcb_capture::value_XCB_FILL_POLY;
inline constexpr auto XCB_FOCUS_IN = mwrap_xcb_capture::value_XCB_FOCUS_IN;
inline constexpr auto XCB_FOCUS_OUT = mwrap_xcb_capture::value_XCB_FOCUS_OUT;
inline constexpr auto XCB_FONT = mwrap_xcb_capture::value_XCB_FONT;
inline constexpr auto XCB_FORCE_SCREEN_SAVER = mwrap_xcb_capture::value_XCB_FORCE_SCREEN_SAVER;
inline constexpr auto XCB_FREE_COLORMAP = mwrap_xcb_capture::value_XCB_FREE_COLORMAP;
inline constexpr auto XCB_FREE_COLORS = mwrap_xcb_capture::value_XCB_FREE_COLORS;
inline constexpr auto XCB_FREE_CURSOR = mwrap_xcb_capture::value_XCB_FREE_CURSOR;
inline constexpr auto XCB_FREE_GC = mwrap_xcb_capture::value_XCB_FREE_GC;
inline constexpr auto XCB_FREE_PIXMAP = mwrap_xcb_capture::value_XCB_FREE_PIXMAP;
inline constexpr auto XCB_GET_ATOM_NAME = mwrap_xcb_capture::value_XCB_GET_ATOM_NAME;
inline constexpr auto XCB_GET_FONT_PATH = mwrap_xcb_capture::value_XCB_GET_FONT_PATH;
inline constexpr auto XCB_GET_GEOMETRY = mwrap_xcb_capture::value_XCB_GET_GEOMETRY;
inline constexpr auto XCB_GET_IMAGE = mwrap_xcb_capture::value_XCB_GET_IMAGE;
inline constexpr auto XCB_GET_INPUT_FOCUS = mwrap_xcb_capture::value_XCB_GET_INPUT_FOCUS;
inline constexpr auto XCB_GET_KEYBOARD_CONTROL = mwrap_xcb_capture::value_XCB_GET_KEYBOARD_CONTROL;
inline constexpr auto XCB_GET_KEYBOARD_MAPPING = mwrap_xcb_capture::value_XCB_GET_KEYBOARD_MAPPING;
inline constexpr auto XCB_GET_MODIFIER_MAPPING = mwrap_xcb_capture::value_XCB_GET_MODIFIER_MAPPING;
inline constexpr auto XCB_GET_MOTION_EVENTS = mwrap_xcb_capture::value_XCB_GET_MOTION_EVENTS;
inline constexpr auto XCB_GET_POINTER_CONTROL = mwrap_xcb_capture::value_XCB_GET_POINTER_CONTROL;
inline constexpr auto XCB_GET_POINTER_MAPPING = mwrap_xcb_capture::value_XCB_GET_POINTER_MAPPING;
inline constexpr auto XCB_GET_PROPERTY = mwrap_xcb_capture::value_XCB_GET_PROPERTY;
inline constexpr auto XCB_GET_SCREEN_SAVER = mwrap_xcb_capture::value_XCB_GET_SCREEN_SAVER;
inline constexpr auto XCB_GET_SELECTION_OWNER = mwrap_xcb_capture::value_XCB_GET_SELECTION_OWNER;
inline constexpr auto XCB_GET_WINDOW_ATTRIBUTES = mwrap_xcb_capture::value_XCB_GET_WINDOW_ATTRIBUTES;
inline constexpr auto XCB_GE_GENERIC = mwrap_xcb_capture::value_XCB_GE_GENERIC;
inline constexpr auto XCB_GRAB_BUTTON = mwrap_xcb_capture::value_XCB_GRAB_BUTTON;
inline constexpr auto XCB_GRAB_KEY = mwrap_xcb_capture::value_XCB_GRAB_KEY;
inline constexpr auto XCB_GRAB_KEYBOARD = mwrap_xcb_capture::value_XCB_GRAB_KEYBOARD;
inline constexpr auto XCB_GRAB_POINTER = mwrap_xcb_capture::value_XCB_GRAB_POINTER;
inline constexpr auto XCB_GRAB_SERVER = mwrap_xcb_capture::value_XCB_GRAB_SERVER;
inline constexpr auto XCB_GRAPHICS_EXPOSURE = mwrap_xcb_capture::value_XCB_GRAPHICS_EXPOSURE;
inline constexpr auto XCB_GRAVITY_NOTIFY = mwrap_xcb_capture::value_XCB_GRAVITY_NOTIFY;
inline constexpr auto XCB_G_CONTEXT = mwrap_xcb_capture::value_XCB_G_CONTEXT;
inline constexpr auto XCB_ID_CHOICE = mwrap_xcb_capture::value_XCB_ID_CHOICE;
inline constexpr auto XCB_IMAGE_TEXT_16 = mwrap_xcb_capture::value_XCB_IMAGE_TEXT_16;
inline constexpr auto XCB_IMAGE_TEXT_8 = mwrap_xcb_capture::value_XCB_IMAGE_TEXT_8;
inline constexpr auto XCB_IMPLEMENTATION = mwrap_xcb_capture::value_XCB_IMPLEMENTATION;
inline constexpr auto XCB_INSTALL_COLORMAP = mwrap_xcb_capture::value_XCB_INSTALL_COLORMAP;
inline constexpr auto XCB_INTERN_ATOM = mwrap_xcb_capture::value_XCB_INTERN_ATOM;
inline constexpr auto XCB_KEYMAP_NOTIFY = mwrap_xcb_capture::value_XCB_KEYMAP_NOTIFY;
inline constexpr auto XCB_KEY_PRESS = mwrap_xcb_capture::value_XCB_KEY_PRESS;
inline constexpr auto XCB_KEY_RELEASE = mwrap_xcb_capture::value_XCB_KEY_RELEASE;
inline constexpr auto XCB_KILL_CLIENT = mwrap_xcb_capture::value_XCB_KILL_CLIENT;
inline constexpr auto XCB_LEAVE_NOTIFY = mwrap_xcb_capture::value_XCB_LEAVE_NOTIFY;
inline constexpr auto XCB_LENGTH = mwrap_xcb_capture::value_XCB_LENGTH;
inline constexpr auto XCB_LIST_EXTENSIONS = mwrap_xcb_capture::value_XCB_LIST_EXTENSIONS;
inline constexpr auto XCB_LIST_FONTS = mwrap_xcb_capture::value_XCB_LIST_FONTS;
inline constexpr auto XCB_LIST_FONTS_WITH_INFO = mwrap_xcb_capture::value_XCB_LIST_FONTS_WITH_INFO;
inline constexpr auto XCB_LIST_HOSTS = mwrap_xcb_capture::value_XCB_LIST_HOSTS;
inline constexpr auto XCB_LIST_INSTALLED_COLORMAPS = mwrap_xcb_capture::value_XCB_LIST_INSTALLED_COLORMAPS;
inline constexpr auto XCB_LIST_PROPERTIES = mwrap_xcb_capture::value_XCB_LIST_PROPERTIES;
inline constexpr auto XCB_LOOKUP_COLOR = mwrap_xcb_capture::value_XCB_LOOKUP_COLOR;
inline constexpr auto XCB_MAPPING_NOTIFY = mwrap_xcb_capture::value_XCB_MAPPING_NOTIFY;
inline constexpr auto XCB_MAP_NOTIFY = mwrap_xcb_capture::value_XCB_MAP_NOTIFY;
inline constexpr auto XCB_MAP_REQUEST = mwrap_xcb_capture::value_XCB_MAP_REQUEST;
inline constexpr auto XCB_MAP_SUBWINDOWS = mwrap_xcb_capture::value_XCB_MAP_SUBWINDOWS;
inline constexpr auto XCB_MAP_WINDOW = mwrap_xcb_capture::value_XCB_MAP_WINDOW;
inline constexpr auto XCB_MATCH = mwrap_xcb_capture::value_XCB_MATCH;
inline constexpr auto XCB_MOTION_NOTIFY = mwrap_xcb_capture::value_XCB_MOTION_NOTIFY;
inline constexpr auto XCB_NAME = mwrap_xcb_capture::value_XCB_NAME;
inline constexpr auto XCB_NONE = mwrap_xcb_capture::value_XCB_NONE;
inline constexpr auto XCB_NO_EXPOSURE = mwrap_xcb_capture::value_XCB_NO_EXPOSURE;
inline constexpr auto XCB_NO_OPERATION = mwrap_xcb_capture::value_XCB_NO_OPERATION;
inline constexpr auto XCB_NO_SYMBOL = mwrap_xcb_capture::value_XCB_NO_SYMBOL;
inline constexpr auto XCB_OPEN_FONT = mwrap_xcb_capture::value_XCB_OPEN_FONT;
inline constexpr auto XCB_PIXMAP = mwrap_xcb_capture::value_XCB_PIXMAP;
inline constexpr auto XCB_POLY_ARC = mwrap_xcb_capture::value_XCB_POLY_ARC;
inline constexpr auto XCB_POLY_FILL_ARC = mwrap_xcb_capture::value_XCB_POLY_FILL_ARC;
inline constexpr auto XCB_POLY_FILL_RECTANGLE = mwrap_xcb_capture::value_XCB_POLY_FILL_RECTANGLE;
inline constexpr auto XCB_POLY_LINE = mwrap_xcb_capture::value_XCB_POLY_LINE;
inline constexpr auto XCB_POLY_POINT = mwrap_xcb_capture::value_XCB_POLY_POINT;
inline constexpr auto XCB_POLY_RECTANGLE = mwrap_xcb_capture::value_XCB_POLY_RECTANGLE;
inline constexpr auto XCB_POLY_SEGMENT = mwrap_xcb_capture::value_XCB_POLY_SEGMENT;
inline constexpr auto XCB_POLY_TEXT_16 = mwrap_xcb_capture::value_XCB_POLY_TEXT_16;
inline constexpr auto XCB_POLY_TEXT_8 = mwrap_xcb_capture::value_XCB_POLY_TEXT_8;
inline constexpr auto XCB_PROPERTY_NOTIFY = mwrap_xcb_capture::value_XCB_PROPERTY_NOTIFY;
inline constexpr auto XCB_PUT_IMAGE = mwrap_xcb_capture::value_XCB_PUT_IMAGE;
inline constexpr auto XCB_QUERY_BEST_SIZE = mwrap_xcb_capture::value_XCB_QUERY_BEST_SIZE;
inline constexpr auto XCB_QUERY_COLORS = mwrap_xcb_capture::value_XCB_QUERY_COLORS;
inline constexpr auto XCB_QUERY_EXTENSION = mwrap_xcb_capture::value_XCB_QUERY_EXTENSION;
inline constexpr auto XCB_QUERY_FONT = mwrap_xcb_capture::value_XCB_QUERY_FONT;
inline constexpr auto XCB_QUERY_KEYMAP = mwrap_xcb_capture::value_XCB_QUERY_KEYMAP;
inline constexpr auto XCB_QUERY_POINTER = mwrap_xcb_capture::value_XCB_QUERY_POINTER;
inline constexpr auto XCB_QUERY_TEXT_EXTENTS = mwrap_xcb_capture::value_XCB_QUERY_TEXT_EXTENTS;
inline constexpr auto XCB_QUERY_TREE = mwrap_xcb_capture::value_XCB_QUERY_TREE;
inline constexpr auto XCB_RECOLOR_CURSOR = mwrap_xcb_capture::value_XCB_RECOLOR_CURSOR;
inline constexpr auto XCB_REPARENT_NOTIFY = mwrap_xcb_capture::value_XCB_REPARENT_NOTIFY;
inline constexpr auto XCB_REPARENT_WINDOW = mwrap_xcb_capture::value_XCB_REPARENT_WINDOW;
inline constexpr auto XCB_REQUEST = mwrap_xcb_capture::value_XCB_REQUEST;
inline constexpr auto XCB_RESIZE_REQUEST = mwrap_xcb_capture::value_XCB_RESIZE_REQUEST;
inline constexpr auto XCB_ROTATE_PROPERTIES = mwrap_xcb_capture::value_XCB_ROTATE_PROPERTIES;
inline constexpr auto XCB_SELECTION_CLEAR = mwrap_xcb_capture::value_XCB_SELECTION_CLEAR;
inline constexpr auto XCB_SELECTION_NOTIFY = mwrap_xcb_capture::value_XCB_SELECTION_NOTIFY;
inline constexpr auto XCB_SELECTION_REQUEST = mwrap_xcb_capture::value_XCB_SELECTION_REQUEST;
inline constexpr auto XCB_SEND_EVENT = mwrap_xcb_capture::value_XCB_SEND_EVENT;
inline constexpr auto XCB_SET_ACCESS_CONTROL = mwrap_xcb_capture::value_XCB_SET_ACCESS_CONTROL;
inline constexpr auto XCB_SET_CLIP_RECTANGLES = mwrap_xcb_capture::value_XCB_SET_CLIP_RECTANGLES;
inline constexpr auto XCB_SET_CLOSE_DOWN_MODE = mwrap_xcb_capture::value_XCB_SET_CLOSE_DOWN_MODE;
inline constexpr auto XCB_SET_DASHES = mwrap_xcb_capture::value_XCB_SET_DASHES;
inline constexpr auto XCB_SET_FONT_PATH = mwrap_xcb_capture::value_XCB_SET_FONT_PATH;
inline constexpr auto XCB_SET_INPUT_FOCUS = mwrap_xcb_capture::value_XCB_SET_INPUT_FOCUS;
inline constexpr auto XCB_SET_MODIFIER_MAPPING = mwrap_xcb_capture::value_XCB_SET_MODIFIER_MAPPING;
inline constexpr auto XCB_SET_POINTER_MAPPING = mwrap_xcb_capture::value_XCB_SET_POINTER_MAPPING;
inline constexpr auto XCB_SET_SCREEN_SAVER = mwrap_xcb_capture::value_XCB_SET_SCREEN_SAVER;
inline constexpr auto XCB_SET_SELECTION_OWNER = mwrap_xcb_capture::value_XCB_SET_SELECTION_OWNER;
inline constexpr auto XCB_STORE_COLORS = mwrap_xcb_capture::value_XCB_STORE_COLORS;
inline constexpr auto XCB_STORE_NAMED_COLOR = mwrap_xcb_capture::value_XCB_STORE_NAMED_COLOR;
inline constexpr auto XCB_TRANSLATE_COORDINATES = mwrap_xcb_capture::value_XCB_TRANSLATE_COORDINATES;
inline constexpr auto XCB_UNGRAB_BUTTON = mwrap_xcb_capture::value_XCB_UNGRAB_BUTTON;
inline constexpr auto XCB_UNGRAB_KEY = mwrap_xcb_capture::value_XCB_UNGRAB_KEY;
inline constexpr auto XCB_UNGRAB_KEYBOARD = mwrap_xcb_capture::value_XCB_UNGRAB_KEYBOARD;
inline constexpr auto XCB_UNGRAB_POINTER = mwrap_xcb_capture::value_XCB_UNGRAB_POINTER;
inline constexpr auto XCB_UNGRAB_SERVER = mwrap_xcb_capture::value_XCB_UNGRAB_SERVER;
inline constexpr auto XCB_UNINSTALL_COLORMAP = mwrap_xcb_capture::value_XCB_UNINSTALL_COLORMAP;
inline constexpr auto XCB_UNMAP_NOTIFY = mwrap_xcb_capture::value_XCB_UNMAP_NOTIFY;
inline constexpr auto XCB_UNMAP_SUBWINDOWS = mwrap_xcb_capture::value_XCB_UNMAP_SUBWINDOWS;
inline constexpr auto XCB_UNMAP_WINDOW = mwrap_xcb_capture::value_XCB_UNMAP_WINDOW;
inline constexpr auto XCB_VALUE = mwrap_xcb_capture::value_XCB_VALUE;
inline constexpr auto XCB_VISIBILITY_NOTIFY = mwrap_xcb_capture::value_XCB_VISIBILITY_NOTIFY;
inline constexpr auto XCB_WARP_POINTER = mwrap_xcb_capture::value_XCB_WARP_POINTER;
inline constexpr auto XCB_WINDOW = mwrap_xcb_capture::value_XCB_WINDOW;
inline constexpr auto XCB_XCMISC_MAJOR_VERSION = mwrap_xcb_capture::value_XCB_XCMISC_MAJOR_VERSION;
inline constexpr auto XCB_XCMISC_MINOR_VERSION = mwrap_xcb_capture::value_XCB_XCMISC_MINOR_VERSION;
inline constexpr auto XCB_XC_MISC_GET_VERSION = mwrap_xcb_capture::value_XCB_XC_MISC_GET_VERSION;
inline constexpr auto XCB_XC_MISC_GET_XID_LIST = mwrap_xcb_capture::value_XCB_XC_MISC_GET_XID_LIST;
inline constexpr auto XCB_XC_MISC_GET_XID_RANGE = mwrap_xcb_capture::value_XCB_XC_MISC_GET_XID_RANGE;

}  // namespace mcpplibs::mwrap::xcb::macros
