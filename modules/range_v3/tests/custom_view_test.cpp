// A view written by a user over view_facade and view_adaptor, the way the documentation shows.
import std;
import mcpplibs.mwrap.range_v3;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

namespace {
class Countdown : public ranges::view_facade<Countdown> {
    friend ranges::range_access;
    int left_ = 0;
    int read() const { return left_; }
    bool equal(ranges::default_sentinel_t) const { return left_ == 0; }
    void next() { --left_; }

public:
    Countdown() = default;
    explicit Countdown(int from) : left_(from) {}
};

template <class Rng>
class Doubled : public ranges::view_adaptor<Doubled<Rng>, Rng> {
    friend ranges::range_access;
    struct adaptor : ranges::adaptor_base {
        int read(ranges::iterator_t<Rng> it) const { return 2 * *it; }
    };
    adaptor begin_adaptor() const { return {}; }
    adaptor end_adaptor() const { return {}; }

public:
    Doubled() = default;
    explicit Doubled(Rng rng) : ranges::view_adaptor<Doubled<Rng>, Rng>{std::move(rng)} {}
};
}  // namespace

UTest facade{"a view over view_facade composes with the library's views", tag{"api"}, [] {
    const auto got = Countdown{4} | ranges::views::transform([](int i) { return i * 10; })
                     | ranges::to_vector;
    expect(got == std::vector<int>{40, 30, 20, 10});
}};

UTest adaptor{"a view over view_adaptor reads through its adaptor", tag{"api"}, [] {
    const auto got = Doubled<Countdown>{Countdown{3}} | ranges::to_vector;
    expect(got == std::vector<int>{6, 4, 2});
}};
