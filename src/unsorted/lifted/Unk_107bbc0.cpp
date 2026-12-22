// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_107bbc0_Self_18;
struct Unk_107bbc0_Self_28;
struct Unk_240d1f8_0 {
    virtual ~Unk_240d1f8_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
};
struct Unk_240d1f8 : Unk_240d1f8_0 {
    ~Unk_240d1f8();
    u8 _8[0x10];
    Unk_107bbc0_Self_18* field_18;
    u8 _20[0x8];
    Unk_107bbc0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_240d1f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240d1f8, field_28, 0x28);
struct Unk_107bbc0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_107bbc0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_107bbc0_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107bbc0_Self_28, field_48, 0x48);
struct Unk_107bbc0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_107bbc0_Self_18, field_48, 0x48);

// 0x710107bbc0
Unk_240d1f8::~Unk_240d1f8() {
    Unk_107bbc0_Self_28* p0 = field_28;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_107bbc0_Self_28_48*>(&p0->field_48)->vf3();
        field_28 = nullptr;
    }
    Unk_107bbc0_Self_18* p1 = field_18;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_107bbc0_Self_18_48*>(&p1->field_48)->vf3();
    field_18 = nullptr;
}
