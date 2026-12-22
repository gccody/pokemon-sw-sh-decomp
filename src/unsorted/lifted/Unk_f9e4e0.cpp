// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f9e4e0_Self_58;
struct Unk_f9e4e0_Self_70;
struct Unk_f9e4e0_Self_78;
struct Unk_f9e4e0_Self_a0;
struct Unk_f9e4e0_Self_a8;
struct Unk_f9e4e0_Self {
    u8 _0[0x58];
    Unk_f9e4e0_Self_58* field_58;
    u8 _60[0x10];
    Unk_f9e4e0_Self_70* field_70;
    Unk_f9e4e0_Self_78* field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x10];
    Unk_f9e4e0_Self_a0* field_a0;
    Unk_f9e4e0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self, field_a8, 0xa8);
struct Unk_f9e4e0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9e4e0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9e4e0_Self_70_18;
struct Unk_f9e4e0_Self_70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f9e4e0_Self_70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_70, field_18, 0x18);
struct Unk_f9e4e0_Self_70_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_f9e4e0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f9e4e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f9e4e0_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_a8, field_48, 0x48);
struct Unk_f9e4e0_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_a0, field_48, 0x48);
struct Unk_f9e4e0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9e4e0_Self_58, field_48, 0x48);
struct Unk_2401d00_0 {
    virtual ~Unk_2401d00_0();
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
    u8 _8[0x40];
};
struct Unk_2401d00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2401d00_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_2401d00_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_2401d00_68 {
    virtual void vf68_0();
};
struct Unk_2401d00 : Unk_2401d00_0, Unk_2401d00_48, Unk_2401d00_50, Unk_2401d00_60, Unk_2401d00_68 {
    ~Unk_2401d00();
    Unk_2401d00() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};

// 0x7100f9e4e0
Unk_f9e4e0_Self_58* Unk_f9e4e0(void* a0) {
    Unk_f9e4e0_Self* self = static_cast<Unk_f9e4e0_Self*>(a0);
    new (self) Unk_2401d00;
    Unk_f9e4e0_Self_a8* p0 = self->field_a8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f9e4e0_Self_a8_48*>(&p0->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_f9e4e0_Self_a0* p1 = self->field_a0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f9e4e0_Self_a0_48*>(&p1->field_48)->vf3();
        self->field_a0 = nullptr;
    }
    Unk_f9e4e0_Self_70* p2 = self->field_70;
    self->field_70 = nullptr;
    if (p2 != nullptr) {
        u64 v0 = p2->field_0;
        if (v0 != 0) {
            p2->field_8 = v0;
            p2->field_18->vf3(v0, p2->field_10 - v0, 8);
        }
        self->field_78->vf3(p2, self->field_80, self->field_88);
    }
    Unk_f9e4e0_Self_58* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_f9e4e0_Self_58_48*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_f9e4e0_Self_58*>(r0);
    }
    return p3;
}
