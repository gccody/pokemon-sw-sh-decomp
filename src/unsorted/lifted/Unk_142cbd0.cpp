// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_142cbd0_Self_20;
struct Unk_142cbd0_Self_30;
struct Unk_243a440_0 {
    virtual ~Unk_243a440_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10();
};
struct Unk_243a440 : Unk_243a440_0 {
    ~Unk_243a440();
    u8 _8[0x18];
    Unk_142cbd0_Self_20* field_20;
    u8 _28[0x8];
    Unk_142cbd0_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_243a440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_243a440, field_30, 0x30);
struct Unk_142cbd0_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142cbd0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_142cbd0_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142cbd0_Self_30, field_48, 0x48);
struct Unk_142cbd0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_142cbd0_Self_20, field_48, 0x48);

// 0x710142cbd0
Unk_243a440::~Unk_243a440() {
    Unk_142cbd0_Self_30* p0 = field_30;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_142cbd0_Self_30_48*>(&p0->field_48)->vf3();
        field_30 = nullptr;
    }
    Unk_142cbd0_Self_20* p1 = field_20;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_142cbd0_Self_20_48*>(&p1->field_48)->vf3();
    field_20 = nullptr;
}
