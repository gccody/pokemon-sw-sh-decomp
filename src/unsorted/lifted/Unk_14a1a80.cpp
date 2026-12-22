// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_e807f0;
struct Unk_14a1a80_Self_5d0;
struct Unk_14a1a80_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    Unk_14a1a80_Self_5d0* field_5d0;
    u64 field_5d8;
    u8 _5e0[0xac];
    u32 field_68c;
};
PKMN_OFFSET_ASSERT(Unk_14a1a80_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_14a1a80_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14a1a80_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_14a1a80_Self, field_68c, 0x68c);
struct Unk_14a1a80_Self_5d0 {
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
};
struct Unk_14a6180_Self_5d0;
struct Unk_14a6180_Self_5d8;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_14a6180_Self_5d0* field_5d0;
    Unk_14a6180_Self_5d8* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
struct Unk_14a6180_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a6180_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a6180_Self_5d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a6180_Self_5d8, field_48, 0x48);
struct Unk_14a6180_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a6180_Self_5d0, field_48, 0x48);
struct Unk_2441c98_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_2441c98_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2441c98_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2441c98 : Unk_2441c98_0, Unk_2441c98_48, Unk_2441c98_50 {
    void vf0();
    Unk_2441c98() {}
};
void Unk_14e1a30(u64, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
u64 Unk_1500c40(u64);

// 0x71014a1a80
u64 Unk_14a1a80(void* a0) {
    Unk_14a1a80_Self* self = static_cast<Unk_14a1a80_Self*>(a0);
    self->field_68c = 0;
    Unk_14a1a80_Self_5d0* p0 = self->field_5d0;
    if (p0 != nullptr) {
        p0->vf10();
    }
    u64 v0 = self->field_5d8;
    if (v0 != 0) {
        Unk_14e1a30(v0, 1);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    u64 v1 = self->field_4c0;
    if (v1 != 0) {
        return Unk_1500c40(v1);
    }
    return v1;
}

// 0x71014a6180
void Unk_14a6180(void* a0) {
    new (a0) Unk_2441c98;
    Unk_14a6180_Self_5d8* p0 = static_cast<Unk_23f4660*>(a0)->field_5d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14a6180_Self_5d8_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d8 = nullptr;
    }
    Unk_14a6180_Self_5d0* p1 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14a6180_Self_5d0_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}
