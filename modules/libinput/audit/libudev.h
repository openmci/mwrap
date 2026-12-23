/* <libinput.h> includes <libudev.h> and only names its two structures; the export audit needs no more
   (the build takes compat.libudev's header). */
#ifndef LIBINPUT_AUDIT_LIBUDEV_H
#define LIBINPUT_AUDIT_LIBUDEV_H
struct udev;
struct udev_device;
#endif
