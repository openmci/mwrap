// A kernel through the module: compile it for the first device there is and add two buffers. A machine without an
// OpenCL driver (every CI runner) has no platform, and the test says so and passes.
#include <cstddef>
#include <cstdio>
#include <vector>

import mcpplibs.mwrap.opencl;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::opencl::macros;
namespace macros = mcpplibs::mwrap::opencl::macros;

UTest kernel{"a kernel that adds two buffers, on the first device", tag{"device"}, [] {
    cl_platform_id platform = nullptr;
    cl_uint count = 0;
    if (clGetPlatformIDs(1, &platform, &count) != CL_SUCCESS || count == 0) {
        std::puts("no OpenCL platform on this machine: the kernel is not run");
        return;
    }
    cl_device_id device = nullptr;
    if (clGetDeviceIDs(platform, macros::CL_DEVICE_TYPE_ALL, 1, &device, nullptr) != CL_SUCCESS) {
        std::puts("the OpenCL platform has no device: the kernel is not run");
        return;
    }
    cl_int status = CL_SUCCESS;
    cl_context context = clCreateContext(nullptr, 1, &device, nullptr, nullptr, &status);
    expect(fatal(eq(status, static_cast<cl_int>(CL_SUCCESS))));
    cl_command_queue queue = clCreateCommandQueueWithProperties(context, device, nullptr, &status);
    expect(fatal(eq(status, static_cast<cl_int>(CL_SUCCESS))));

    const char* source = "kernel void add(global const int* a, global const int* b, global int* sum) {"
                         "    size_t i = get_global_id(0); sum[i] = a[i] + b[i]; }";
    cl_program program = clCreateProgramWithSource(context, 1, &source, nullptr, &status);
    expect(fatal(eq(clBuildProgram(program, 1, &device, nullptr, nullptr, nullptr), static_cast<cl_int>(CL_SUCCESS))));
    cl_kernel add = clCreateKernel(program, "add", &status);
    expect(fatal(eq(status, static_cast<cl_int>(CL_SUCCESS))));

    std::vector<cl_int> a(64), b(64), sum(64);
    for (int i = 0; i < 64; ++i) {
        a[static_cast<std::size_t>(i)] = i;
        b[static_cast<std::size_t>(i)] = 100 * i;
    }
    const std::size_t bytes = a.size() * sizeof(cl_int);
    cl_mem first = clCreateBuffer(context, macros::CL_MEM_READ_ONLY | macros::CL_MEM_COPY_HOST_PTR, bytes, a.data(),
                                  &status);
    cl_mem second = clCreateBuffer(context, macros::CL_MEM_READ_ONLY | macros::CL_MEM_COPY_HOST_PTR, bytes, b.data(),
                                   &status);
    cl_mem result = clCreateBuffer(context, macros::CL_MEM_WRITE_ONLY, bytes, nullptr, &status);
    clSetKernelArg(add, 0, sizeof first, &first);
    clSetKernelArg(add, 1, sizeof second, &second);
    clSetKernelArg(add, 2, sizeof result, &result);
    const std::size_t items = a.size();
    expect(eq(clEnqueueNDRangeKernel(queue, add, 1, nullptr, &items, nullptr, 0, nullptr, nullptr),
              static_cast<cl_int>(CL_SUCCESS)));
    expect(eq(clEnqueueReadBuffer(queue, result, CL_TRUE, 0, bytes, sum.data(), 0, nullptr, nullptr),
              static_cast<cl_int>(CL_SUCCESS)));
    bool added = true;
    for (int i = 0; i < 64; ++i) added = added && sum[static_cast<std::size_t>(i)] == 101 * i;
    expect(added);
    std::puts("the kernel ran");

    clReleaseMemObject(first);
    clReleaseMemObject(second);
    clReleaseMemObject(result);
    clReleaseKernel(add);
    clReleaseProgram(program);
    clReleaseCommandQueue(queue);
    clReleaseContext(context);
}};
