// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23994d8_0 {
    virtual ~Unk_23994d8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9();
    u8 _8[0x40];
};
struct Unk_23994d8_48 {
    virtual ~Unk_23994d8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23994d8_58 {
    virtual void vf58_0();
    virtual ~Unk_23994d8_58() {}
};
struct Unk_23994d8 : Unk_23994d8_0, Unk_23994d8_48, Unk_23994d8_58 {
    ~Unk_23994d8();
    u8 _60[0x2a0];
};
struct Unk_69f710_Self_300;
struct Unk_69f710_Self_358;
struct Unk_23a2430 : Unk_23994d8 {
    ~Unk_23a2430();
    virtual void vf8();
    static void operator delete(void*) {}
    Unk_69f710_Self_300* field_300;
    u8 _308[0x48];
    u64 field_350;
    Unk_69f710_Self_358* field_358;
    u64 field_360;
    u64 field_368;
};
PKMN_OFFSET_ASSERT(Unk_23a2430, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23a2430, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23a2430, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23a2430, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23a2430, field_368, 0x368);
struct Unk_69f710_Self_358 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_69f710_Self_300_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69f710_Self_300 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69f710_Self_300, field_48, 0x48);

// 0x710069f710
Unk_23a2430::~Unk_23a2430() {
    u64 v0 = field_350;
    field_350 = 0;
    if (v0 != 0) {
        field_358->vf3(v0, field_360, field_368);
    }
    Unk_69f710_Self_300* p0 = field_300;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_69f710_Self_300_48*>(&p0->field_48)->vf3();
        field_300 = nullptr;
    }
}
