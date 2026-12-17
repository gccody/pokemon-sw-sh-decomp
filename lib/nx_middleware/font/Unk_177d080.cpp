// Scope: common
// NintendoWare Font 7.3.2: nn::font::ScalableFont's (RTTI
// N2nn4font12ScalableFontE, derived from nn::font::Font) destructor. Its body
// is empty: the D2 tail-calls Font's (Unk_177c900.cpp), and the D0 calls that
// one and the global operator delete.

namespace nn {
namespace font {

class Font {
public:
    virtual ~Font();
};

class ScalableFont : public Font {
public:
    ~ScalableFont() override;
};

// 0x710177d080 (D2), 0x710177d090 (D0)
ScalableFont::~ScalableFont() {}

}  // namespace font
}  // namespace nn
