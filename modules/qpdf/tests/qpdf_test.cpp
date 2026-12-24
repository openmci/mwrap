#include <cstdio>
#include <jpeglib.h>

import std;
import mcpplibs.mwrap.qpdf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;
namespace macros = mcpplibs::mwrap::qpdf::macros;

namespace {

constexpr std::string_view page_text = "BT /F1 24 Tf 72 720 Td (Hello) Tj ET\n";

// A one-page document written to memory, encrypted with AES-256 when a password is given.
std::shared_ptr<Buffer> write_document(char const* password = nullptr) {
    QPDF pdf;
    pdf.emptyPDF();
    auto page = pdf.makeIndirectObject("<< /Type /Page /MediaBox [0 0 612 792] /Resources << >> >>"_qpdf);
    page.replaceKey("/Contents", pdf.newStream(std::string{page_text}));
    QPDFPageDocumentHelper(pdf).addPage(QPDFPageObjectHelper(page), false);
    QPDFWriter writer(pdf);
    writer.setOutputMemory();
    if (password != nullptr) {
        writer.setR6EncryptionParameters(password, "owner", true, true, true, true, true, true,
                                         qpdf_r3p_full, true);
    }
    writer.write();
    return writer.getBufferSharedPointer();
}

char const* bytes(Buffer& buffer) { return reinterpret_cast<char const*>(buffer.getBuffer()); }

std::string contents_of(QPDF& pdf) {
    auto pages = QPDFPageDocumentHelper(pdf).getAllPages();
    auto stream = pages.at(0).getObjectHandle().getKey("/Contents");
    auto data = stream.getStreamData(qpdf_dl_generalized);
    return {bytes(*data), data->getSize()};
}

// A pipeline of the program's own, which qpdf's pipelines write into.
class Counter final: public Pipeline {
  public:
    Counter() : Pipeline("counter", nullptr) {}
    void write(unsigned char const*, std::size_t length) override { total += length; }
    void finish() override { done = true; }
    std::size_t total = 0;
    bool done = false;
};

}

UTest round_trip{"a document written to memory is read back", [] {
    auto file = write_document();
    expect(fatal(gt(file->getSize(), std::size_t{100})));
    expect(eq(std::string_view(bytes(*file), 5), std::string_view{"%PDF-"}));
    QPDF pdf;
    pdf.processMemoryFile("round trip", bytes(*file), file->getSize());
    expect(!pdf.isEncrypted());
    expect(eq(QPDFPageDocumentHelper(pdf).getAllPages().size(), std::size_t{1}));
    expect(eq(pdf.getRoot().getKey("/Type").getName(), std::string{"/Catalog"}));
    expect(eq(contents_of(pdf), std::string{page_text}));
}};

UTest encryption{"an AES-256 document opens with its password only", [] {
    auto file = write_document("secret");
    bool refused = false;
    try {
        QPDF pdf;
        pdf.processMemoryFile("locked", bytes(*file), file->getSize());
    } catch (QPDFExc const& failure) {
        refused = failure.getErrorCode() == qpdf_e_password;
    }
    expect(refused);
    QPDF pdf;
    pdf.processMemoryFile("locked", bytes(*file), file->getSize(), "secret");
    expect(pdf.isEncrypted());
    expect(eq(contents_of(pdf), std::string{page_text}));
}};

UTest objects{"objects are built, compared and written as PDF syntax and JSON", [] {
    auto array = "[1 2 3]"_qpdf;
    expect(eq(array.getArrayNItems(), 3));
    expect(eq(array.getArrayItem(2).getIntValue(), 3LL));
    auto dictionary = QPDFObjectHandle::newDictionary();
    dictionary.replaceKey("/Name", QPDFObjectHandle::newName("/qpdf"));
    dictionary.replaceKey("/Values", array);
    expect(eq(dictionary.unparse(), std::string{"<< /Name /qpdf /Values [ 1 2 3 ] >>"}));
    auto json = JSON::parse(R"({"a": [1, "two"]})");
    expect(eq(json.unparse().find("\"two\"") != std::string::npos, true));
    std::ostringstream out;
    out << QPDFObjGen(7, 2);
    expect(eq(out.str(), std::string{"7,2"}));
}};

UTest utilities{"QUtil and QIntC", [] {
    expect(eq(QUtil::parse_numrange("1-3,5", 10), std::vector<int>{1, 2, 3, 5}));
    expect(eq(QUtil::hex_encode("qpdf"), std::string{"71706466"}));
    expect(eq(QUtil::int_to_string(-42), std::string{"-42"}));
    expect(eq(QIntC::to_int(7u), 7));
    bool overflow = false;
    try {
        static_cast<void>(QIntC::to_uchar(300));
    } catch (std::range_error const&) {
        overflow = true;
    }
    expect(overflow);
}};

UTest flate{"Pl_Flate compresses through compat.zlib and restores the bytes", [] {
    const std::string text(10000, 'q');
    auto const* data = reinterpret_cast<unsigned char const*>(text.data());
    Pl_Buffer packed("packed");
    Pl_Flate deflate("deflate", &packed, Pl_Flate::a_deflate);
    deflate.write(data, text.size());
    deflate.finish();
    const std::string compressed = packed.getString();
    expect(lt(compressed.size(), std::size_t{100}));
    Pl_Buffer unpacked("unpacked");
    Pl_Flate inflate("inflate", &unpacked, Pl_Flate::a_inflate);
    inflate.write(reinterpret_cast<unsigned char const*>(compressed.data()), compressed.size());
    inflate.finish();
    expect(eq(unpacked.getString(), text));
    Counter counter;
    Pl_Flate again("again", &counter, Pl_Flate::a_inflate);
    again.write(reinterpret_cast<unsigned char const*>(compressed.data()), compressed.size());
    again.finish();
    expect(eq(counter.total, text.size()));
    expect(counter.done);
}};

UTest jpeg{"Pl_DCT writes a JPEG with libjpeg and reads its samples back", [] {
    constexpr unsigned width = 16, height = 8;
    std::vector<unsigned char> gray(width * height, 100);
    Pl_Buffer packed("jpeg");
    Pl_DCT compress("compress", &packed, width, height, 1, JCS_GRAYSCALE);
    compress.write(gray.data(), gray.size());
    compress.finish();
    const std::string jpeg_bytes = packed.getString();
    expect(fatal(gt(jpeg_bytes.size(), std::size_t{2})));
    expect(eq(static_cast<unsigned char>(jpeg_bytes[0]), static_cast<unsigned char>(0xFF)));
    expect(eq(static_cast<unsigned char>(jpeg_bytes[1]), static_cast<unsigned char>(0xD8)));
    Pl_Buffer samples("samples");
    Pl_DCT decompress("decompress", &samples);
    decompress.write(reinterpret_cast<unsigned char const*>(jpeg_bytes.data()), jpeg_bytes.size());
    decompress.finish();
    const std::string out = samples.getString();
    expect(fatal(eq(out.size(), gray.size())));
    expect(std::ranges::all_of(out, [](char c) { return std::abs(static_cast<unsigned char>(c) - 100) <= 1; }));
}};

UTest c_interface{"the C interface reads the same document", [] {
    auto file = write_document();
    qpdf_data qpdf = qpdf_init();
    expect(eq(qpdf_read_memory(qpdf, "c", bytes(*file), file->getSize(), nullptr), macros::QPDF_SUCCESS));
    expect(eq(qpdf_get_num_pages(qpdf), 1));
    expect(eq(qpdf_is_encrypted(qpdf), macros::QPDF_FALSE));
    expect(eq(std::string_view{qpdf_get_pdf_version(qpdf)}.substr(0, 2), std::string_view{"1."}));
    qpdf_cleanup(&qpdf);
}};

UTest version{"the version of the library is the headers'", [] {
    expect(eq(QPDF::QPDFVersion(), std::string{macros::QPDF_VERSION}));
    expect(eq(macros::QPDF_MAJOR_VERSION, 12));
    expect(eq(std::string_view{qpdf_get_qpdf_version()}, std::string_view{macros::QPDF_VERSION}));
}};
