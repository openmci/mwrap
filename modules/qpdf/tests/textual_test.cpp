// A header of qpdf and the module in one program.
#include <qpdf/QPDF.hh>
#include <qpdf/QUtil.hh>

import std;
import mcpplibs.mwrap.qpdf;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest textual_and_imported{"a textual include and the import name the same entities", [] {
    QPDF pdf;
    pdf.emptyPDF();
    expect(eq(pdf.getRoot().getKey("/Type").getName(), std::string{"/Catalog"}));
    expect(eq(QUtil::uint_to_string(5), std::string{"5"}));
}};
