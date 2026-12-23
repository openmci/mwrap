// A Lottie animation written here: a red square that moves from left to right in thirty frames.
import std;
import mcpplibs.mwrap.thorvg;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
constexpr std::string_view movie = R"({"v":"5.7.0","fr":30,"ip":0,"op":30,"w":100,"h":100,
 "markers":[{"tm":0,"cm":"start","dr":10},{"tm":10,"cm":"end","dr":20}],
 "layers":[{"ty":4,"ind":1,"ip":0,"op":30,"st":0,
   "ks":{"o":{"a":0,"k":100},"a":{"a":0,"k":[0,0,0]},"s":{"a":0,"k":[100,100,100]},
         "p":{"a":1,"k":[{"t":0,"s":[25,50,0],"o":{"x":0,"y":0},"i":{"x":1,"y":1}},{"t":29,"s":[75,50,0]}]}},
   "shapes":[{"ty":"gr","it":[
     {"ty":"rc","p":{"a":0,"k":[0,0]},"s":{"a":0,"k":[20,20]},"r":{"a":0,"k":0}},
     {"ty":"fl","c":{"a":0,"k":[1,0,0,1]},"o":{"a":0,"k":100}},
     {"ty":"tr","p":{"a":0,"k":[0,0]},"a":{"a":0,"k":[0,0]},"s":{"a":0,"k":[100,100]},
      "r":{"a":0,"k":0},"o":{"a":0,"k":100}}]}]}]})";
}  // namespace

UTest frames{"the frames of an animation are drawn where the key frames put them", tag{"thorvg"}, [] {
    expect(fatal(tvg::Initializer::init(0) == tvg::Result::Success));
    {
        std::vector<std::uint32_t> pixels(100 * 100, 0);
        const std::unique_ptr<tvg::SwCanvas> canvas(tvg::SwCanvas::gen());
        canvas->target(pixels.data(), 100, 100, 100, tvg::ColorSpace::ARGB8888);
        const std::unique_ptr<tvg::LottieAnimation> animation(tvg::LottieAnimation::gen());
        tvg::Picture* picture = animation->picture();
        expect(fatal(picture->load(movie.data(), static_cast<std::uint32_t>(movie.size()), "lot", nullptr, true) ==
                     tvg::Result::Success));
        float width = 0, height = 0;
        picture->size(&width, &height);
        expect(eq(width, 100.f) and eq(height, 100.f));
        expect(eq(animation->totalFrame(), 30.f));
        expect(near(animation->duration(), 1.f, 1e-4f));
        canvas->add(picture);

        const auto draw = [&] {
            canvas->update();
            canvas->draw(true);
            canvas->sync();
        };
        const auto at = [&](int x, int y) { return pixels[static_cast<std::size_t>(y * 100 + x)]; };
        draw();
        expect(eq(at(25, 50), 0xffff0000u) and eq(at(75, 50), 0u));
        expect(animation->frame(29) == tvg::Result::Success);
        expect(eq(animation->curFrame(), 29.f));
        draw();
        expect(eq(at(75, 50), 0xffff0000u) and eq(at(25, 50), 0u));

        expect(eq(animation->markersCnt(), 2u));
        float begin = 0, end = 0;
        expect(eq(std::string_view(animation->marker(1, &begin, &end)), "end"));
        expect(eq(begin, 10.f));
        expect(animation->segment("start") == tvg::Result::Success);
        animation->tvg::Animation::segment(&begin, &end);  // hidden by segment(marker), as in the header
        expect(eq(begin, 0.f) and eq(end, 10.f));
    }
    tvg::Initializer::term();
}};
