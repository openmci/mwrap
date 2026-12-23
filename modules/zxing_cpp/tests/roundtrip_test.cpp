// Symbols are written and read back: nothing but the library is involved.
import std;
import mcpplibs.mwrap.zxing_cpp;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::zxing_cpp::macros;
namespace extra = mcpplibs::mwrap::zxing_cpp::BarcodeExtra;

static_assert(macros::ZXING_VERSION_MAJOR == 3 && macros::ZXING_ENABLE_QRCODE == 1);
static_assert(macros::ZX_BCF_ID('Q', ' ') == static_cast<unsigned>(ZXing::BarcodeFormat::QRCode));

namespace {
ZXing::Image render(const ZXing::Barcode& barcode, int scale = 4) {
    return ZXing::WriteBarcodeToImage(barcode, ZXing::WriterOptions().scale(scale).addQuietZones(true));
}
ZXing::Barcode create(std::string_view text, ZXing::BarcodeFormat format, std::string options = {}) {
    return ZXing::CreateBarcodeFromText(text, ZXing::CreatorOptions(format, std::move(options)));
}
}  // namespace

UTest formats{"every linear and matrix format that is tried reads back what was written", tag{"zxing"}, [] {
    using enum ZXing::BarcodeFormat;
    const std::pair<ZXing::BarcodeFormat, std::string_view> cases[] = {
        {QRCode, "mwrap: QR Code"}, {DataMatrix, "mwrap: Data Matrix"}, {Aztec, "mwrap: Aztec"},
        {PDF417, "mwrap: PDF417"}, {Code128, "Code-128 text"}, {Code39, "CODE39"}, {Code93, "CODE93"},
        {Codabar, "A123456B"}, {ITF, "12345678"}, {EAN13, "4006381333931"}, {EAN8, "96385074"},
        {UPCA, "0036000291452"}};  // ISO/IEC 15420 ]E0 content: a UPC-A symbol reads as 13 digits
    for (const auto& [format, text] : cases) {
        const ZXing::Barcode written = create(format == UPCA ? text.substr(1) : text, format);
        expect(written.isValid()) << ZXing::ToString(format) << ZXing::ToString(written.error());
        const ZXing::Image image = render(written);
        const ZXing::Barcodes read = ZXing::ReadBarcodes(image, ZXing::ReaderOptions().formats(format));
        expect(fatal(eq(read.size(), 1uz))) << ZXing::ToString(format);
        expect(eq(read.front().text(), text)) << ZXing::ToString(format);
    }
}};

UTest metadata{"format, error correction level, position and orientation", tag{"zxing"}, [] {
    const ZXing::Barcode written = create("orientation", ZXing::BarcodeFormat::QRCode, "ecLevel=H");
    const ZXing::Image image = render(written);
    const ZXing::Barcode read = ZXing::ReadBarcode(image);
    expect(fatal(read.isValid()));
    expect(read.format() == ZXing::BarcodeFormat::QRCodeModel2 or read.format() == ZXing::BarcodeFormat::QRCode);
    expect(read.symbology() == ZXing::BarcodeFormat::QRCode);
    expect(eq(read.extra(extra::ECLevel), "H"));
    expect(eq(read.ecLevel(), "H"));
    expect(eq(read.symbologyIdentifier().substr(0, 2), "]Q"));
    expect(read.contentType() == ZXing::ContentType::Text);
    const ZXing::Position& position = read.position();
    expect(lt(position.topLeft().x, position.topRight().x) and lt(position.topLeft().y, position.bottomLeft().y));
    expect(eq(read.orientation(), 0));
    const ZXing::Barcode turned = ZXing::ReadBarcode(image.rotated(90));
    expect(fatal(turned.isValid()));
    expect(eq(turned.text(), "orientation") and eq(turned.orientation(), 90));
    expect(eq(std::string_view(ZXing::Version()), "3.1.1"));
}};

UTest bytes{"binary content, and two symbols in one image", tag{"zxing"}, [] {
    const std::vector<std::uint8_t> data{0, 1, 2, 0xff, 0x80, 0, 42};
    const ZXing::Barcode written = ZXing::CreateBarcodeFromBytes(
        data, ZXing::CreatorOptions(ZXing::BarcodeFormat::DataMatrix));
    const ZXing::Image one = render(written);
    const ZXing::Barcode read = ZXing::ReadBarcode(one);
    expect(fatal(read.isValid()));
    expect(read.bytes() == data);
    expect(read.contentType() == ZXing::ContentType::Binary);
    expect(eq(read.text(ZXing::TextMode::Hex), "00 01 02 FF 80 00 2A"));

    const ZXing::Image left = render(create("left", ZXing::BarcodeFormat::QRCode));
    const ZXing::Image right = render(create("right", ZXing::BarcodeFormat::Aztec));
    const int width = left.width() + right.width() + 40;
    const int height = std::max(left.height(), right.height());
    std::vector<std::uint8_t> sheet(static_cast<std::size_t>(width * height), 255);
    const auto paste = [&](const ZXing::Image& image, int x0) {
        for (int y = 0; y < image.height(); ++y)
            for (int x = 0; x < image.width(); ++x) sheet[y * width + x0 + x] = *image.data(x, y);
    };
    paste(left, 0);
    paste(right, left.width() + 40);
    const ZXing::Barcodes both = ZXing::ReadBarcodes({sheet.data(), width, height, ZXing::ImageFormat::Lum});
    std::set<std::string> texts;
    for (const ZXing::Barcode& barcode : both) texts.insert(barcode.text());
    expect(texts == std::set<std::string>{"left", "right"});
}};

UTest writers{"the SVG and text writers", tag{"zxing"}, [] {
    const ZXing::Barcode barcode = create("writers", ZXing::BarcodeFormat::QRCode);
    const std::string svg = ZXing::WriteBarcodeToSVG(barcode);
    expect(contains(svg, "<svg") and contains(svg, "</svg>"));
    expect(!ZXing::WriteBarcodeToUtf8(barcode).empty());
}};

UTest format_sets{"sets of formats, their names and the operators", tag{"zxing"}, [] {
    using enum ZXing::BarcodeFormat;
    const ZXing::BarcodeFormats parsed = ZXing::BarcodeFormatsFromString("EAN-8| qrcode, Itf");
    expect(eq(parsed.size(), 3));
    expect(parsed == ZXing::BarcodeFormats(EAN8 | QRCode | ITF));
    expect(MicroQRCode <= QRCode);
    expect(QRCode & AllMatrix);
    expect(!(QRCode & AllLinear));
    expect(ZXing::Symbology(EAN13) == EANUPC);
    expect(eq(ZXing::Name(DataMatrix), "Data Matrix"));
    expect(ZXing::BarcodeFormatFromString("aztec") == Aztec);
    expect(throws<std::invalid_argument>([] { (void)ZXing::BarcodeFormatFromString("no such format"); }));
    expect(gt(ZXing::BarcodeFormats::list(AllReadable).size(), 20));
    const ZXing::PointI a{1, 2}, b{4, 6};
    expect(b - a == ZXing::PointI(3, 4) and a != b);
    expect(eq(ZXing::distance(a, b), 5.0));
    expect(ZXing::CharacterSetFromString("UTF-8") == ZXing::CharacterSet::UTF8);
}};

UTest failures{"a blank image has no symbol, and bad input is reported", tag{"zxing"}, [] {
    const std::vector<std::uint8_t> white(100 * 100, 255);
    const ZXing::ImageView blank(white.data(), 100, 100, ZXing::ImageFormat::Lum);
    expect(ZXing::ReadBarcodes(blank).empty());
    expect(!ZXing::ReadBarcode(blank).isValid());
    expect(throws<std::invalid_argument>([] { (void)ZXing::ImageView(nullptr, 1, 1, ZXing::ImageFormat::Lum); }));
    expect(throws([] { (void)create("not digits", ZXing::BarcodeFormat::EAN13); }) or
           !create("not digits", ZXing::BarcodeFormat::EAN13).isValid());
    expect(eq(ZXing::GTIN::LookupCountryIdentifier("4006381333931", ZXing::BarcodeFormat::EAN13), "DE"));
}};
