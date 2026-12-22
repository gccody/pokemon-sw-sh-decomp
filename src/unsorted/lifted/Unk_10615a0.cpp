// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10615a0_Self_80;
struct Unk_10615a0_Self_90;
struct Unk_10615a0_Self_c0;
struct Unk_240c9d8_0 {
    virtual ~Unk_240c9d8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_240c9d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240c9d8 : Unk_240c9d8_0, Unk_240c9d8_48 {
    ~Unk_240c9d8();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x20];
    Unk_10615a0_Self_80* field_80;
    u8 _88[0x8];
    Unk_10615a0_Self_90* field_90;
    u8 _98[0x8];
    u8 field_a0[0x20];
    Unk_10615a0_Self_c0* field_c0;
    u8 _c8[0x8];
    u64 field_d0;
    u8 _d8[0x8];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_240c9d8, field_e0, 0xe0);
struct Unk_10615a0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10615a0_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_10615a0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// 0x71010615a0
Unk_240c9d8::~Unk_240c9d8() {
    u64 v0 = field_e0;
    if (v0 != 0) {
        u64 v1 = field_d0;
        field_90->vf3(v1, v0 + (v0 << 1) << 3, 4);
    }
    Unk_10615a0_Self_c0* p0 = field_c0;
    if (static_cast<void*>(reinterpret_cast<Unk_10615a0_Self_c0*>(field_a0)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_10615a0_Self_80* p1 = field_80;
    if (static_cast<void*>(reinterpret_cast<Unk_10615a0_Self_80*>(field_60)) != p1) {
        if (p1 == nullptr) {
            return;
        }
        p1->vf5();
        return;
    }
    p1->vf4();
}
