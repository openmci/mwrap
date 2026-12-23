/* For the export audit only: <X11/Xlib-xcb.h> names libxcb's connection type and no more (the build takes compat.xcb's
   header). */
#ifndef MWRAP_LIBX11_AUDIT_XCB_H
#define MWRAP_LIBX11_AUDIT_XCB_H
typedef struct xcb_connection_t xcb_connection_t;
#endif
