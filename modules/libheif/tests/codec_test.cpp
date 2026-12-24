// An image written with the uncompressed codec and read back bit for bit, through the C API and the C++ wrapper.
import std;
import mcpplibs.mwrap.libheif;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {

constexpr int width = 8;
constexpr int height = 4;

std::uint8_t sample(int x, int y, int c) { return static_cast<std::uint8_t>(x * 20 + y * 7 + c * 50); }

heif_error append(heif_context*, const void* data, std::size_t size, void* userdata) {
    auto* out = static_cast<std::vector<std::uint8_t>*>(userdata);
    const auto* bytes = static_cast<const std::uint8_t*>(data);
    out->insert(out->end(), bytes, bytes + size);
    return heif_error{heif_error_Ok, heif_suberror_Unspecified, "ok"};
}

std::vector<std::uint8_t> encoded() {
    std::vector<std::uint8_t> out;
    heif_context* context = heif_context_alloc();
    heif_encoder* encoder = nullptr;
    if (heif_context_get_encoder_for_format(context, heif_compression_uncompressed, &encoder).code != heif_error_Ok)
        return out;
    heif_image* image = nullptr;
    heif_image_create(width, height, heif_colorspace_RGB, heif_chroma_interleaved_RGB, &image);
    heif_image_add_plane(image, heif_channel_interleaved, width, height, 8);
    std::size_t stride = 0;
    std::uint8_t* plane = heif_image_get_plane2(image, heif_channel_interleaved, &stride);
    for (int y = 0; y < height; ++y)
        for (int x = 0; x < width; ++x)
            for (int c = 0; c < 3; ++c) plane[static_cast<std::size_t>(y) * stride + x * 3 + c] = sample(x, y, c);
    heif_context_encode_image(context, image, encoder, nullptr, nullptr);
    heif_writer writer{1, append};
    heif_context_write(context, &writer, &out);
    heif_image_release(image);
    heif_encoder_release(encoder);
    heif_context_free(context);
    return out;
}

}  // namespace

UTest c_api{"RGB pixels survive the uncompressed codec", tag{"api"}, [] {
    const std::vector<std::uint8_t> file = encoded();
    expect(fatal(gt(file.size(), 100u)));
    heif_context* context = heif_context_alloc();
    expect(fatal(eq(heif_context_read_from_memory_without_copy(context, file.data(), file.size(), nullptr).code,
              heif_error_Ok)));
    heif_image_handle* handle = nullptr;
    expect(fatal(eq(heif_context_get_primary_image_handle(context, &handle).code, heif_error_Ok)));
    expect(eq(heif_image_handle_get_width(handle), width));
    expect(eq(heif_image_handle_get_height(handle), height));
    heif_image* image = nullptr;
    expect(fatal(eq(heif_decode_image(handle, &image, heif_colorspace_RGB, heif_chroma_interleaved_RGB, nullptr).code,
              heif_error_Ok)));
    std::size_t stride = 0;
    const std::uint8_t* plane = heif_image_get_plane_readonly2(image, heif_channel_interleaved, &stride);
    int wrong = 0;
    for (int y = 0; y < height; ++y)
        for (int x = 0; x < width; ++x)
            for (int c = 0; c < 3; ++c) wrong += plane[static_cast<std::size_t>(y) * stride + x * 3 + c] != sample(x, y, c);
    expect(eq(wrong, 0));
    heif_image_release(image);
    heif_image_handle_release(handle);
    heif_context_free(context);
}};

UTest cxx_api{"the C++ wrapper reads the same file", tag{"api"}, [] {
    const std::vector<std::uint8_t> file = encoded();
    heif::Context context;
    context.read_from_memory_without_copy(file.data(), file.size());
    heif::ImageHandle handle = context.get_primary_image_handle();
    expect(eq(handle.get_width(), width));
    heif::Image image = handle.decode_image(heif_colorspace_RGB, heif_chroma_interleaved_RGB);
    expect(eq(image.get_width(heif_channel_interleaved), width));
    expect(eq(context.get_number_of_top_level_images(), 1));
}};

UTest cxx_error{"the C++ wrapper throws heif::Error", tag{"api"}, [] {
    const std::vector<std::uint8_t> junk(64, 0x5a);
    heif::Context context;
    bool thrown = false;
    try {
        context.read_from_memory_without_copy(junk.data(), junk.size());
    } catch (const heif::Error& error) {
        thrown = error.get_code() != heif_error_Ok;
    }
    expect(thrown);
}};
