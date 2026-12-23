// mcpplibs.mwrap.thorvg — ThorVG (vector graphics drawn by the CPU, and Lottie animations) as a C++ module. Every
// exported name is the upstream entity of namespace tvg, unchanged, as tools/surface.py derives it; the macros
// are in the .macros module, re-exported here.
module;
#include <thorvg.h>
// compat.thorvg puts inc/ alone on a consumer's include path; the header upstream installs next to thorvg.h
// is reached from there.
#include <../src/loaders/lottie/thorvg_lottie.h>

export module mcpplibs.mwrap.thorvg;

export import mcpplibs.mwrap.thorvg.macros;

export namespace tvg {
// types
using ::tvg::Accessor;
using ::tvg::Animation;
using ::tvg::BlendMethod;
using ::tvg::Canvas;
using ::tvg::ColorSpace;
using ::tvg::ConicGradient;
using ::tvg::EngineOption;
using ::tvg::Fill;
using ::tvg::FillRule;
using ::tvg::FillSpread;
using ::tvg::FilterMethod;
using ::tvg::GlCanvas;
using ::tvg::GlyphMetrics;
using ::tvg::Initializer;
using ::tvg::LinearGradient;
using ::tvg::LottieAnimation;
using ::tvg::LottieAudioResolver;
using ::tvg::MaskMethod;
using ::tvg::Matrix;
using ::tvg::Paint;
using ::tvg::PathCommand;
using ::tvg::Picture;
using ::tvg::Point;
using ::tvg::RadialGradient;
using ::tvg::Region;
using ::tvg::Result;
using ::tvg::Saver;
using ::tvg::Scene;
using ::tvg::SceneEffect;
using ::tvg::Shape;
using ::tvg::StrokeCap;
using ::tvg::StrokeJoin;
using ::tvg::SwCanvas;
using ::tvg::Text;
using ::tvg::TextMetrics;
using ::tvg::TextWrap;
using ::tvg::Type;
using ::tvg::WgCanvas;
}
