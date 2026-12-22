// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1106200;
struct Unk_1106200_arg1;
struct Unk_e831e0;
struct Unk_e7fe80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0xf8];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e7fe80_Self, field_100, 0x100);
struct Unk_e866f0_Self_0 {
    u8 _0[0x1b0];
    u64 field_1b0;
    u8 _1b8[0x208];
    u64 field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_e866f0_Self_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e866f0_Self_0, field_3c0, 0x3c0);
struct Unk_e866f0_Self {
    Unk_e866f0_Self_0* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e866f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e866f0_Self, field_8, 0x8);
struct Unk_e88620_Self_58 {
    u8 _0[0x180];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e88620_Self_58, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_e88620_Self_58, field_190, 0x190);
struct Unk_e88620_Self {
    u8 _0[0x58];
    Unk_e88620_Self_58* field_58;
    u8 _60[0x100];
    u8 field_160[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e88620_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e88620_Self, field_160, 0x160);
struct Unk_e88620_S0 {
    Unk_e88620_S0() {}
    Unk_e88620_S0(const Unk_e88620_S0&);
    u8 _0[0x10];
};
void Unk_e831e0_call(const Unk_e831e0*);
bool Unk_14ab2b0(u64, u64);
void Unk_1500c40(u64);
Unk_e88620_S0 Unk_1106f30(const void*, u64);
void Unk_1106200_set(Unk_1106200*, const Unk_1106200_arg1*);

// 0x7100e7fe80
void Unk_e7fe80(void* a0) {
    Unk_e7fe80_Self* self = static_cast<Unk_e7fe80_Self*>(a0);
    self->vf13();
    Unk_e831e0_call(reinterpret_cast<const Unk_e831e0*>(self->field_100));
}

// 0x7100e866f0
bool Unk_e866f0(void* a0) {
    Unk_e866f0_Self* self = static_cast<Unk_e866f0_Self*>(a0);
    Unk_e866f0_Self_0* p0 = self->field_0;
    u64 v0 = p0->field_1b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(self->field_8))) {
        return false;
    }
    u64 v1 = p0->field_3c0;
    if (v1 == 0) {
        return true;
    }
    Unk_1500c40(v1);
    return true;
}

// 0x7100e88620
void Unk_e88620(void* a0, u64) {
    Unk_e88620_Self* self = static_cast<Unk_e88620_Self*>(a0);
    Unk_e88620_Self_58* p0 = self->field_58;
    Unk_e88620_S0 l0 = Unk_1106f30(static_cast<const void*>(p0->field_190), p0->field_180);
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(self->field_160),
                    reinterpret_cast<const Unk_1106200_arg1*>(&l0));
}
