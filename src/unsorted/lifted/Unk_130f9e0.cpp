// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace font {
struct ScalableFont;
}
}  // namespace nn
struct Unk_130f9e0_Self_58;
struct Unk_242f790_0 {
    virtual ~Unk_242f790_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x8];
    u64 _10;
    u64 _18;
    u64 _20;
    u8 _28[0x20];
};
struct Unk_242f790_48 {
    virtual ~Unk_242f790_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_242f790 : Unk_242f790_0, Unk_242f790_48 {
    ~Unk_242f790();
    static void operator delete(void*) {}
    u8 _50[0x8];
    Unk_130f9e0_Self_58* field_58;
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242f790, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_242f790, field_60, 0x60);
struct nn::font::ScalableFont {
    ~ScalableFont();
};
struct Unk_130f9e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_130f9e0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_130f9e0_Self_58, field_48, 0x48);

// 0x710130f9e0
Unk_242f790::~Unk_242f790() {
    reinterpret_cast<nn::font::ScalableFont*>(field_60)->~ScalableFont();
    Unk_130f9e0_Self_58* p0 = field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_130f9e0_Self_58_48*>(&p0->field_48)->vf3();
    field_58 = nullptr;
}
