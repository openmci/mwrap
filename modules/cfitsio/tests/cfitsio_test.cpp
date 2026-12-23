// Images, keywords, binary tables, tile compression, a gzipped file, a memory file, a row filter and errors.
#include <cstdint>
#include <filesystem>
#include <string>
#include <string_view>
#include <vector>

import mcpplibs.mwrap.cfitsio;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
using namespace mcpplibs::mwrap::cfitsio::macros;

static_assert(CFITSIO_MAJOR == 4 && CFITSIO_MINOR == 8 && READWRITE == 1 && FLOAT_IMG == -32);
static_assert(sizeof(OFF_T) == 8 && sizeof(INT32BIT) == 4 && TINT == 31);

namespace {
std::string work(const char* name) {
    const auto directory = std::filesystem::temp_directory_path() / "mwrap-cfitsio-tests";
    std::filesystem::create_directories(directory);
    return (directory / name).generic_string();
}

std::vector<int> pattern(int count) {
    std::vector<int> values(static_cast<std::size_t>(count));
    for (int i = 0; i < count; ++i) values[static_cast<std::size_t>(i)] = (i % 97) * (i % 13) - 300;
    return values;
}

// Writes a 64 x 48 image to `target`, optionally tile compressed, and reads it back.
void round_trip(const std::string& target, const std::string& source, int compression) {
    fitsfile* file = nullptr;
    int status = 0;
    long axes[2] = {64, 48};
    auto written = pattern(64 * 48);
    expect(eq(fits_create_file(&file, ("!" + target).c_str(), &status), 0));
    if (compression) fits_set_compression_type(file, compression, &status);
    fits_create_img(file, LONG_IMG, 2, axes, &status);
    char object[] = "M31";
    fits_update_key(file, TSTRING, "OBJECT", object, "the target", &status);
    fits_write_img(file, TINT, 1, 64 * 48, written.data(), &status);
    fits_close_file(file, &status);
    expect(eq(status, 0));

    expect(eq(fits_open_file(&file, source.c_str(), READONLY, &status), 0));
    if (compression) {
        fits_movabs_hdu(file, 2, nullptr, &status);
        expect(fits_is_compressed_image(file, &status) != 0);
    }
    int bitpix = 0, naxis = 0;
    long size[2] = {0, 0};
    fits_get_img_param(file, 2, &bitpix, &naxis, size, &status);
    expect(eq(bitpix, LONG_IMG) && eq(naxis, 2) && eq(size[0], 64L) && eq(size[1], 48L));
    char value[FLEN_VALUE] = "";
    fits_read_key(file, TSTRING, "OBJECT", value, nullptr, &status);
    expect(std::string_view(value) == "M31");
    std::vector<int> read(64 * 48);
    int any = 0;
    fits_read_img(file, TINT, 1, 64 * 48, nullptr, read.data(), &any, &status);
    expect(read == written);
    fits_close_file(file, &status);
    expect(eq(status, 0));
}
}  // namespace

UTest image{"an image with a keyword", tag{"cfitsio"}, [] {
    const auto path = work("image.fits");
    round_trip(path, path, 0);
    expect(eq(std::filesystem::file_size(path) % 2880, std::uintmax_t{0}));
}};

UTest tiles{"tile compression with gzip and Rice is lossless for integers", tag{"cfitsio"}, [] {
    round_trip(work("gzip.fits"), work("gzip.fits"), GZIP_1);
    round_trip(work("rice.fits"), work("rice.fits"), RICE_1);
}};

UTest gzipped{"a whole file written and read through gzip", tag{"cfitsio"}, [] {
    const auto path = work("whole.fits.gz");
    round_trip(path, path, 0);
    expect(std::filesystem::file_size(path) < 2 * 2880);
}};

UTest table{"a binary table and a row filter", tag{"cfitsio"}, [] {
    const auto path = work("table.fits");
    fitsfile* file = nullptr;
    int status = 0;
    char first[] = "ID", second[] = "NAME", one[] = "1J", ten[] = "10A", unit[] = "";
    char* types[] = {first, second};
    char* forms[] = {one, ten};
    char* units[] = {unit, unit};
    fits_create_file(&file, ("!" + path).c_str(), &status);
    fits_create_tbl(file, BINARY_TBL, 0, 2, types, forms, units, "STARS", &status);
    int ids[4] = {1, 2, 3, 4};
    char vega[] = "Vega", altair[] = "Altair", deneb[] = "Deneb", sirius[] = "Sirius";
    char* names[] = {vega, altair, deneb, sirius};
    fits_write_col(file, TINT, 1, 1, 1, 4, ids, &status);
    fits_write_col(file, TSTRING, 2, 1, 1, 4, names, &status);
    fits_close_file(file, &status);
    expect(eq(status, 0));

    expect(eq(fits_open_file(&file, (path + "[STARS][ID > 2]").c_str(), READONLY, &status), 0));
    long rows = 0;
    fits_get_num_rows(file, &rows, &status);
    expect(eq(rows, 2L));
    int column = 0;
    char wanted[] = "NAME";
    fits_get_colnum(file, CASEINSEN, wanted, &column, &status);
    expect(eq(column, 2));
    char text[2][FLEN_VALUE];
    char* out[] = {text[0], text[1]};
    char null[] = "";
    int any = 0;
    fits_read_col(file, TSTRING, column, 1, 1, 2, null, out, &any, &status);
    expect(std::string_view(text[0]) == "Deneb" && std::string_view(text[1]) == "Sirius");
    fits_close_file(file, &status);
    expect(eq(status, 0));
}};

UTest memory{"a file in memory", tag{"cfitsio"}, [] {
    fitsfile* file = nullptr;
    int status = 0, naxis = -1;
    fits_create_file(&file, "mem://", &status);
    fits_create_img(file, BYTE_IMG, 0, nullptr, &status);
    fits_get_img_dim(file, &naxis, &status);
    double pi = 3.14159265358979, back = 0;
    fits_update_key(file, TDOUBLE, "PI", &pi, nullptr, &status);
    fits_read_key(file, TDOUBLE, "PI", &back, nullptr, &status);
    expect(eq(status, 0) && eq(naxis, 0));
    expect(back > 3.14159 && back < 3.1416);
    fits_delete_file(file, &status);
    expect(eq(status, 0));
}};

UTest errors{"a missing file, the status text and the version", tag{"cfitsio"}, [] {
    fitsfile* file = nullptr;
    int status = 0;
    expect(eq(fits_open_file(&file, work("absent.fits").c_str(), READONLY, &status), FILE_NOT_OPENED));
    char text[FLEN_STATUS] = "";
    fits_get_errstatus(status, text);
    expect(std::string_view(text) == "could not open the named file");
    fits_clear_errmsg();
    float version = 0;
    fits_get_version(&version);
    expect(version > 4.079f && version < 4.081f);  // major + minor / 100
    expect(std::string_view(CFITSIO_VERSION) == "4.8.0");
#ifdef _WIN32
    expect(eq(fits_is_reentrant(), 0));
#else
    expect(eq(fits_is_reentrant(), 1));
#endif
}};
