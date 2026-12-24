#include <qpdf/Pl_Buffer.hh>
#include <qpdf/Pl_DCT.hh>
#include <qpdf/QPDF.hh>
#include <qpdf/QPDFWriter.hh>

import std;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest write_and_read{"compat.qpdf writes a document and reads it back", [] {
    QPDF pdf;
    pdf.emptyPDF();
    QPDFWriter writer(pdf);
    writer.setOutputMemory();
    writer.write();
    auto file = writer.getBufferSharedPointer();
    QPDF read;
    read.processMemoryFile("memory", reinterpret_cast<char const*>(file->getBuffer()), file->getSize());
    expect(eq(read.getRoot().getKey("/Type").getName(), std::string{"/Catalog"}));
}};

UTest jpeg_links{"Pl_DCT links libjpeg", [] {
    std::vector<unsigned char> const pixels(8 * 8 * 3, 0);
    Pl_Buffer packed("jpeg");
    Pl_DCT compress("compress", &packed, 8, 8, 3, JCS_RGB);
    compress.write(pixels.data(), pixels.size());
    compress.finish();
    expect(gt(packed.getString().size(), std::size_t{2}));
}};
