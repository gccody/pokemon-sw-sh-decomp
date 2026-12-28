// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5b5150_Self_80;
struct Unk_5b57a0;
struct Unk_5b5150_Self_1b8;
struct Unk_2398c40_0 {
    virtual ~Unk_2398c40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x30];
    u64 _38;
    u64 _40;
};
struct Unk_2398c40_48 {
    virtual ~Unk_2398c40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2398c40 : Unk_2398c40_0, Unk_2398c40_48 {
    ~Unk_2398c40();
    static void operator delete(void*) {}
    u8 _50[0x30];
    Unk_5b5150_Self_80* field_80;
    u8 field_88[0xe8];
    u64 _170;
    u64 _178;
    u64 _180;
    u64 _188;
    u8 _190[0x20];
    Unk_5b57a0* field_1b0;
    Unk_5b5150_Self_1b8* field_1b8;
    u64 field_1c0;
    u64 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_2398c40, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2398c40, field_1c8, 0x1c8);
struct Unk_5b57a0 {
    ~Unk_5b57a0();
};
struct Unk_5b5150_Self_1b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5b5150_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5b5150_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5150_Self_80, field_48, 0x48);
void Unk_5e0bd0(void*);

// 0x71005b5150
Unk_2398c40::~Unk_2398c40() {
    Unk_5b57a0* p0 = field_1b0;
    field_1b0 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_5b57a0();
        field_1b8->vf3(p0, field_1c0, field_1c8);
    }
    Unk_5e0bd0(field_88);
    Unk_5b5150_Self_80* p1 = field_80;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_5b5150_Self_80_48*>(&p1->field_48)->vf3();
    field_80 = nullptr;
}
