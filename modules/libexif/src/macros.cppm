// mcpplibs.mwrap.libexif.macros — the constants of <libexif/*.h> (the GPS tags among them) under their
// original names in mcpplibs::mwrap::libexif::macros (a named module cannot export a macro). The macros
// that look up an entry, MIN and MAX are functions there.
module;
#include <initializer_list>
#include <libexif/exif-byte-order.h>
#include <libexif/exif-content.h>
#include <libexif/exif-data.h>
#include <libexif/exif-data-type.h>
#include <libexif/exif-entry.h>
#include <libexif/exif-format.h>
#include <libexif/exif-ifd.h>
#include <libexif/exif-loader.h>
#include <libexif/exif-log.h>
#include <libexif/exif-mem.h>
#include <libexif/exif-mnote-data.h>
#include <libexif/exif-tag.h>
#include <libexif/exif-utils.h>

namespace mwrap_libexif_capture {
inline constexpr auto value_EXIF_TAG_GPS_ALTITUDE = (EXIF_TAG_GPS_ALTITUDE);
inline constexpr auto value_EXIF_TAG_GPS_ALTITUDE_REF = (EXIF_TAG_GPS_ALTITUDE_REF);
inline constexpr auto value_EXIF_TAG_GPS_AREA_INFORMATION = (EXIF_TAG_GPS_AREA_INFORMATION);
inline constexpr auto value_EXIF_TAG_GPS_DATE_STAMP = (EXIF_TAG_GPS_DATE_STAMP);
inline constexpr auto value_EXIF_TAG_GPS_DEST_BEARING = (EXIF_TAG_GPS_DEST_BEARING);
inline constexpr auto value_EXIF_TAG_GPS_DEST_BEARING_REF = (EXIF_TAG_GPS_DEST_BEARING_REF);
inline constexpr auto value_EXIF_TAG_GPS_DEST_DISTANCE = (EXIF_TAG_GPS_DEST_DISTANCE);
inline constexpr auto value_EXIF_TAG_GPS_DEST_DISTANCE_REF = (EXIF_TAG_GPS_DEST_DISTANCE_REF);
inline constexpr auto value_EXIF_TAG_GPS_DEST_LATITUDE = (EXIF_TAG_GPS_DEST_LATITUDE);
inline constexpr auto value_EXIF_TAG_GPS_DEST_LATITUDE_REF = (EXIF_TAG_GPS_DEST_LATITUDE_REF);
inline constexpr auto value_EXIF_TAG_GPS_DEST_LONGITUDE = (EXIF_TAG_GPS_DEST_LONGITUDE);
inline constexpr auto value_EXIF_TAG_GPS_DEST_LONGITUDE_REF = (EXIF_TAG_GPS_DEST_LONGITUDE_REF);
inline constexpr auto value_EXIF_TAG_GPS_DIFFERENTIAL = (EXIF_TAG_GPS_DIFFERENTIAL);
inline constexpr auto value_EXIF_TAG_GPS_DOP = (EXIF_TAG_GPS_DOP);
inline constexpr auto value_EXIF_TAG_GPS_H_POSITIONING_ERROR = (EXIF_TAG_GPS_H_POSITIONING_ERROR);
inline constexpr auto value_EXIF_TAG_GPS_IMG_DIRECTION = (EXIF_TAG_GPS_IMG_DIRECTION);
inline constexpr auto value_EXIF_TAG_GPS_IMG_DIRECTION_REF = (EXIF_TAG_GPS_IMG_DIRECTION_REF);
inline constexpr auto value_EXIF_TAG_GPS_LATITUDE = (EXIF_TAG_GPS_LATITUDE);
inline constexpr auto value_EXIF_TAG_GPS_LATITUDE_REF = (EXIF_TAG_GPS_LATITUDE_REF);
inline constexpr auto value_EXIF_TAG_GPS_LONGITUDE = (EXIF_TAG_GPS_LONGITUDE);
inline constexpr auto value_EXIF_TAG_GPS_LONGITUDE_REF = (EXIF_TAG_GPS_LONGITUDE_REF);
inline constexpr auto value_EXIF_TAG_GPS_MAP_DATUM = (EXIF_TAG_GPS_MAP_DATUM);
inline constexpr auto value_EXIF_TAG_GPS_MEASURE_MODE = (EXIF_TAG_GPS_MEASURE_MODE);
inline constexpr auto value_EXIF_TAG_GPS_PROCESSING_METHOD = (EXIF_TAG_GPS_PROCESSING_METHOD);
inline constexpr auto value_EXIF_TAG_GPS_SATELLITES = (EXIF_TAG_GPS_SATELLITES);
inline constexpr auto value_EXIF_TAG_GPS_SPEED = (EXIF_TAG_GPS_SPEED);
inline constexpr auto value_EXIF_TAG_GPS_SPEED_REF = (EXIF_TAG_GPS_SPEED_REF);
inline constexpr auto value_EXIF_TAG_GPS_STATUS = (EXIF_TAG_GPS_STATUS);
inline constexpr auto value_EXIF_TAG_GPS_TIME_STAMP = (EXIF_TAG_GPS_TIME_STAMP);
inline constexpr auto value_EXIF_TAG_GPS_TRACK = (EXIF_TAG_GPS_TRACK);
inline constexpr auto value_EXIF_TAG_GPS_TRACK_REF = (EXIF_TAG_GPS_TRACK_REF);
inline constexpr auto value_EXIF_TAG_GPS_VERSION_ID = (EXIF_TAG_GPS_VERSION_ID);
inline constexpr auto value_EXIF_TAG_SUBSEC_TIME = (EXIF_TAG_SUBSEC_TIME);
inline constexpr auto value_EXIF_TAG_UNKNOWN_C4A5 = (EXIF_TAG_UNKNOWN_C4A5);
}  // namespace mwrap_libexif_capture

#undef EXIF_TAG_GPS_ALTITUDE
#undef EXIF_TAG_GPS_ALTITUDE_REF
#undef EXIF_TAG_GPS_AREA_INFORMATION
#undef EXIF_TAG_GPS_DATE_STAMP
#undef EXIF_TAG_GPS_DEST_BEARING
#undef EXIF_TAG_GPS_DEST_BEARING_REF
#undef EXIF_TAG_GPS_DEST_DISTANCE
#undef EXIF_TAG_GPS_DEST_DISTANCE_REF
#undef EXIF_TAG_GPS_DEST_LATITUDE
#undef EXIF_TAG_GPS_DEST_LATITUDE_REF
#undef EXIF_TAG_GPS_DEST_LONGITUDE
#undef EXIF_TAG_GPS_DEST_LONGITUDE_REF
#undef EXIF_TAG_GPS_DIFFERENTIAL
#undef EXIF_TAG_GPS_DOP
#undef EXIF_TAG_GPS_H_POSITIONING_ERROR
#undef EXIF_TAG_GPS_IMG_DIRECTION
#undef EXIF_TAG_GPS_IMG_DIRECTION_REF
#undef EXIF_TAG_GPS_LATITUDE
#undef EXIF_TAG_GPS_LATITUDE_REF
#undef EXIF_TAG_GPS_LONGITUDE
#undef EXIF_TAG_GPS_LONGITUDE_REF
#undef EXIF_TAG_GPS_MAP_DATUM
#undef EXIF_TAG_GPS_MEASURE_MODE
#undef EXIF_TAG_GPS_PROCESSING_METHOD
#undef EXIF_TAG_GPS_SATELLITES
#undef EXIF_TAG_GPS_SPEED
#undef EXIF_TAG_GPS_SPEED_REF
#undef EXIF_TAG_GPS_STATUS
#undef EXIF_TAG_GPS_TIME_STAMP
#undef EXIF_TAG_GPS_TRACK
#undef EXIF_TAG_GPS_TRACK_REF
#undef EXIF_TAG_GPS_VERSION_ID
#undef EXIF_TAG_SUBSEC_TIME
#undef EXIF_TAG_UNKNOWN_C4A5

#undef EXIF_LOG_NO_MEMORY
#undef MAX
#undef MIN
#undef exif_content_get_value
#undef exif_data_get_entry
#undef exif_entry_get_ifd

export module mcpplibs.mwrap.libexif.macros;

export namespace mcpplibs::mwrap::libexif::macros {
inline constexpr auto EXIF_TAG_GPS_ALTITUDE = mwrap_libexif_capture::value_EXIF_TAG_GPS_ALTITUDE;
inline constexpr auto EXIF_TAG_GPS_ALTITUDE_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_ALTITUDE_REF;
inline constexpr auto EXIF_TAG_GPS_AREA_INFORMATION = mwrap_libexif_capture::value_EXIF_TAG_GPS_AREA_INFORMATION;
inline constexpr auto EXIF_TAG_GPS_DATE_STAMP = mwrap_libexif_capture::value_EXIF_TAG_GPS_DATE_STAMP;
inline constexpr auto EXIF_TAG_GPS_DEST_BEARING = mwrap_libexif_capture::value_EXIF_TAG_GPS_DEST_BEARING;
inline constexpr auto EXIF_TAG_GPS_DEST_BEARING_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_DEST_BEARING_REF;
inline constexpr auto EXIF_TAG_GPS_DEST_DISTANCE = mwrap_libexif_capture::value_EXIF_TAG_GPS_DEST_DISTANCE;
inline constexpr auto EXIF_TAG_GPS_DEST_DISTANCE_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_DEST_DISTANCE_REF;
inline constexpr auto EXIF_TAG_GPS_DEST_LATITUDE = mwrap_libexif_capture::value_EXIF_TAG_GPS_DEST_LATITUDE;
inline constexpr auto EXIF_TAG_GPS_DEST_LATITUDE_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_DEST_LATITUDE_REF;
inline constexpr auto EXIF_TAG_GPS_DEST_LONGITUDE = mwrap_libexif_capture::value_EXIF_TAG_GPS_DEST_LONGITUDE;
inline constexpr auto EXIF_TAG_GPS_DEST_LONGITUDE_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_DEST_LONGITUDE_REF;
inline constexpr auto EXIF_TAG_GPS_DIFFERENTIAL = mwrap_libexif_capture::value_EXIF_TAG_GPS_DIFFERENTIAL;
inline constexpr auto EXIF_TAG_GPS_DOP = mwrap_libexif_capture::value_EXIF_TAG_GPS_DOP;
inline constexpr auto EXIF_TAG_GPS_H_POSITIONING_ERROR = mwrap_libexif_capture::value_EXIF_TAG_GPS_H_POSITIONING_ERROR;
inline constexpr auto EXIF_TAG_GPS_IMG_DIRECTION = mwrap_libexif_capture::value_EXIF_TAG_GPS_IMG_DIRECTION;
inline constexpr auto EXIF_TAG_GPS_IMG_DIRECTION_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_IMG_DIRECTION_REF;
inline constexpr auto EXIF_TAG_GPS_LATITUDE = mwrap_libexif_capture::value_EXIF_TAG_GPS_LATITUDE;
inline constexpr auto EXIF_TAG_GPS_LATITUDE_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_LATITUDE_REF;
inline constexpr auto EXIF_TAG_GPS_LONGITUDE = mwrap_libexif_capture::value_EXIF_TAG_GPS_LONGITUDE;
inline constexpr auto EXIF_TAG_GPS_LONGITUDE_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_LONGITUDE_REF;
inline constexpr auto EXIF_TAG_GPS_MAP_DATUM = mwrap_libexif_capture::value_EXIF_TAG_GPS_MAP_DATUM;
inline constexpr auto EXIF_TAG_GPS_MEASURE_MODE = mwrap_libexif_capture::value_EXIF_TAG_GPS_MEASURE_MODE;
inline constexpr auto EXIF_TAG_GPS_PROCESSING_METHOD = mwrap_libexif_capture::value_EXIF_TAG_GPS_PROCESSING_METHOD;
inline constexpr auto EXIF_TAG_GPS_SATELLITES = mwrap_libexif_capture::value_EXIF_TAG_GPS_SATELLITES;
inline constexpr auto EXIF_TAG_GPS_SPEED = mwrap_libexif_capture::value_EXIF_TAG_GPS_SPEED;
inline constexpr auto EXIF_TAG_GPS_SPEED_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_SPEED_REF;
inline constexpr auto EXIF_TAG_GPS_STATUS = mwrap_libexif_capture::value_EXIF_TAG_GPS_STATUS;
inline constexpr auto EXIF_TAG_GPS_TIME_STAMP = mwrap_libexif_capture::value_EXIF_TAG_GPS_TIME_STAMP;
inline constexpr auto EXIF_TAG_GPS_TRACK = mwrap_libexif_capture::value_EXIF_TAG_GPS_TRACK;
inline constexpr auto EXIF_TAG_GPS_TRACK_REF = mwrap_libexif_capture::value_EXIF_TAG_GPS_TRACK_REF;
inline constexpr auto EXIF_TAG_GPS_VERSION_ID = mwrap_libexif_capture::value_EXIF_TAG_GPS_VERSION_ID;
inline constexpr auto EXIF_TAG_SUBSEC_TIME = mwrap_libexif_capture::value_EXIF_TAG_SUBSEC_TIME;
inline constexpr auto EXIF_TAG_UNKNOWN_C4A5 = mwrap_libexif_capture::value_EXIF_TAG_UNKNOWN_C4A5;

inline ::ExifEntry* exif_data_get_entry(::ExifData* data, ::ExifTag tag) {
    for (const ::ExifIfd ifd : {::EXIF_IFD_0, ::EXIF_IFD_1, ::EXIF_IFD_EXIF, ::EXIF_IFD_GPS,
                                ::EXIF_IFD_INTEROPERABILITY}) {
        if (::ExifEntry* entry = ::exif_content_get_entry(data->ifd[ifd], tag)) return entry;
    }
    return nullptr;
}
inline const char* exif_content_get_value(::ExifContent* content, ::ExifTag tag, char* value, unsigned int size) {
    ::ExifEntry* entry = ::exif_content_get_entry(content, tag);
    return entry != nullptr ? ::exif_entry_get_value(entry, value, size) : nullptr;
}
inline ::ExifIfd exif_entry_get_ifd(::ExifEntry* entry) {
    return entry != nullptr ? ::exif_content_get_ifd(entry->parent) : ::EXIF_IFD_COUNT;
}
inline void EXIF_LOG_NO_MEMORY(::ExifLog* log, const char* domain, unsigned long size) {
    ::exif_log(log, ::EXIF_LOG_CODE_NO_MEMORY, domain, "Could not allocate %lu byte(s).", size);
}
template <class T>
constexpr T MIN(T a, T b) { return a < b ? a : b; }
template <class T>
constexpr T MAX(T a, T b) { return a > b ? a : b; }
}  // namespace mcpplibs::mwrap::libexif::macros
