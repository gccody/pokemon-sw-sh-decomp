// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_c874e0_Self_8;
struct Unk_c874e0_Self {
    u64 _0[0x1];
    Unk_c874e0_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c874e0_Self, field_b0, 0xb0);
struct Unk_c874e0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c874e0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c874e0_Self_8, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_c90ad0_Self_390;
struct Unk_c90ad0_Self_398;
struct Unk_c90ad0_Self_390_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_c90ad0_Self_390_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c90ad0_Self_390_58, field_60, 0x60);
struct Unk_c90ad0_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_c90ad0_Self_390_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_c90ad0_Self_390, field_58, 0x58);
struct Unk_c90ad0_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c90ad0_Self_398, field_48, 0x48);
struct Unk_c94560_Self_4b0;
struct Unk_c94560_Self_530;
struct Unk_c94560_Self_530 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c94560_Self_530, field_48, 0x48);
struct Unk_c94560_Self_4b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c94560_Self_4b0, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100c874e0
Unk_c874e0_Self_8* Unk_c874e0(void* a0) {
    Unk_c874e0_Self* self = static_cast<Unk_c874e0_Self*>(a0);
    new (self) Unk_23c1f90;
    Unk_c874e0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self);
        Unk_c874e0_Self_8* p1 = self->field_8;
        self->field_8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c874e0_Self_8_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v0 = self->field_98;
    if (v0 != 0) {
        void* p2 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_18;
    if (v1 != 0) {
        void* p3 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_c874e0_Self_8* p4 = self->field_8;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c874e0_Self_8_48*>(&p4->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_c874e0_Self_8*>(r0);
    }
    return p4;
}
