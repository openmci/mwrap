/* A stand-in for <jpeglib.h> for the export audit (tools/surface.py): the names <qpdf/Pl_DCT.hh> takes from libjpeg.
 * No build of the library reads this directory: there <jpeglib.h> is libjpeg-turbo's, of the package
 * mcpplibs.mwrap.libjpeg_turbo. */
#ifndef MWRAP_AUDIT_JPEGLIB_H
#define MWRAP_AUDIT_JPEGLIB_H

struct jpeg_compress_struct;
typedef unsigned int JDIMENSION;
typedef enum { JCS_UNKNOWN, JCS_GRAYSCALE, JCS_RGB, JCS_YCbCr, JCS_CMYK, JCS_YCCK } J_COLOR_SPACE;

#endif
