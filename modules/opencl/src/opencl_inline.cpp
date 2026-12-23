// The static inline conversions of <CL/cl_half.h>, each calling upstream's body.
module;
#include <CL/cl_half.h>

module mcpplibs.mwrap.opencl;

namespace mcpplibs::mwrap::opencl {

cl_half cl_half_from_float(cl_float f, cl_half_rounding_mode rounding_mode) {
    return ::cl_half_from_float(f, rounding_mode);
}

cl_half cl_half_from_double(cl_double d, cl_half_rounding_mode rounding_mode) {
    return ::cl_half_from_double(d, rounding_mode);
}

cl_float cl_half_to_float(cl_half h) {
    return ::cl_half_to_float(h);
}

}  // namespace mcpplibs::mwrap::opencl
