// A synthetic RGGB mosaic goes through the whole pipeline: open, unpack, demosaic, colour conversion and output.
import std;
import mcpplibs.mwrap.libraw;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

constexpr int width = 64;
constexpr int height = 48;

std::vector<unsigned char> mosaic(ushort red, ushort green, ushort blue) {
    std::vector<ushort> pixels(static_cast<std::size_t>(width) * height);
    for (int y = 0; y < height; ++y)
        for (int x = 0; x < width; ++x)
            pixels[static_cast<std::size_t>(y) * width + x] =
                (y % 2 == 0) ? ((x % 2 == 0) ? red : green) : ((x % 2 == 0) ? green : blue);
    std::vector<unsigned char> bytes(pixels.size() * sizeof(ushort));
    std::memcpy(bytes.data(), pixels.data(), bytes.size());
    return bytes;
}

// Linear 16-bit output in the camera's own colours, without white balance or brightening: the values stay in the
// proportions of the mosaic.
void linear(libraw_output_params_t& params) {
    params.output_color = 0;
    params.output_bps = 16;
    params.gamm[0] = params.gamm[1] = 1.0;
    params.no_auto_bright = 1;
    params.use_camera_wb = 0;
    params.use_auto_wb = 0;
    for (float& multiplier : params.user_mul) multiplier = 1.0f;
    params.user_qual = 0;
}

}  // namespace

UTest pipeline{"a mosaic becomes an RGB image", tag{"api"}, [] {
    std::vector<unsigned char> data = mosaic(3000, 1500, 750);
    LibRaw raw;
    expect(fatal(eq(raw.open_bayer(data.data(), static_cast<unsigned>(data.size()), width, height, 0, 0, 0, 0, 0,
                                   LIBRAW_OPENBAYER_RGGB, 4, 0, 0),
                    static_cast<int>(LIBRAW_SUCCESS))));
    expect(eq(raw.imgdata.sizes.width, ushort{width}));
    expect(eq(raw.imgdata.sizes.height, ushort{height}));
    expect(fatal(eq(raw.unpack(), static_cast<int>(LIBRAW_SUCCESS))));
    linear(raw.imgdata.params);
    expect(fatal(eq(raw.dcraw_process(), static_cast<int>(LIBRAW_SUCCESS))));
    int status = 0;
    libraw_processed_image_t* image = raw.dcraw_make_mem_image(&status);
    expect(fatal(image != nullptr)) << "status " << status;
    expect(eq(image->width, ushort{width}));
    expect(eq(image->height, ushort{height}));
    expect(eq(image->colors, ushort{3}));
    expect(eq(image->bits, ushort{16}));
    std::vector<ushort> pixels(image->data_size / sizeof(ushort));
    std::memcpy(pixels.data(), image->data, image->data_size);
    const std::size_t middle = (static_cast<std::size_t>(height / 2) * width + width / 2) * 3;
    const double red = pixels[middle], green = pixels[middle + 1], blue = pixels[middle + 2];
    expect(red > 0.0);
    expect(near(red / green, 2.0, 0.02)) << red << " " << green;
    expect(near(green / blue, 2.0, 0.02)) << green << " " << blue;
    LibRaw::dcraw_clear_mem(image);
}};

UTest c_api{"the C API opens the same mosaic", tag{"api"}, [] {
    std::vector<unsigned char> data = mosaic(1000, 1000, 1000);
    libraw_data_t* raw = libraw_init(0);
    expect(fatal(raw != nullptr));
    expect(eq(libraw_open_bayer(raw, data.data(), static_cast<unsigned>(data.size()), width, height, 0, 0, 0, 0, 0,
                                LIBRAW_OPENBAYER_RGGB, 4, 0, 0),
              static_cast<int>(LIBRAW_SUCCESS)));
    expect(eq(libraw_get_raw_width(raw), int{width}));
    expect(eq(libraw_get_raw_height(raw), int{height}));
    expect(eq(libraw_unpack(raw), static_cast<int>(LIBRAW_SUCCESS)));
    expect(eq(std::string_view{libraw_unpack_function_name(raw)}, std::string_view{"unpacked_load_raw()"}));
    libraw_close(raw);
}};

UTest errors{"bytes that are no raw file are refused", tag{"api"}, [] {
    std::array<unsigned char, 256> junk{};
    LibRaw raw;
    const int status = raw.open_buffer(junk.data(), junk.size());
    expect(eq(status, static_cast<int>(LIBRAW_FILE_UNSUPPORTED)));
    expect(eq(std::string_view{LibRaw::strerror(status)}, std::string_view{libraw_strerror(status)}));
    expect(std::string_view{libraw_strerror(status)}.size() > 0uz);
}};
