// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1407030_Self_58;
struct Unk_1407030_Self_a8;
struct Unk_1407030_Self_b0;
struct Unk_1407030_Self_d0;
struct Unk_1407030_Self_f0;
struct Unk_1407030_Self_120;
struct Unk_1407030_Self {
    u8 _0[0x58];
    Unk_1407030_Self_58* field_58;
    u8 _60[0x48];
    Unk_1407030_Self_a8* field_a8;
    Unk_1407030_Self_b0* field_b0;
    u8 _b8[0x18];
    Unk_1407030_Self_d0* field_d0;
    u8 _d8[0x18];
    Unk_1407030_Self_f0* field_f0;
    u8 _f8[0x8];
    u8 field_100[0x20];
    Unk_1407030_Self_120* field_120;
};
PKMN_OFFSET_ASSERT(Unk_1407030_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1407030_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1407030_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1407030_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1407030_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1407030_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1407030_Self, field_120, 0x120);
struct Unk_1407030_Self_120 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_1407030_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1407030_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1407030_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1407030_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1407030_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1407030_Self_f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1407030_Self_f0, field_48, 0x48);
struct Unk_1407030_Self_d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1407030_Self_d0, field_48, 0x48);
struct Unk_1407030_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1407030_Self_b0, field_48, 0x48);
struct Unk_1407030_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1407030_Self_a8, field_48, 0x48);
struct Unk_1407030_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1407030_Self_58, field_48, 0x48);
struct Unk_2437c90_0 {
    virtual ~Unk_2437c90_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_2437c90_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2437c90_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2437c90 : Unk_2437c90_0, Unk_2437c90_48, Unk_2437c90_50 {
    ~Unk_2437c90();
    Unk_2437c90() {}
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

// 0x7101407030
Unk_1407030_Self_58* Unk_1407030(void* a0) {
    Unk_1407030_Self* self = static_cast<Unk_1407030_Self*>(a0);
    new (self) Unk_2437c90;
    if (static_cast<void*>(reinterpret_cast<Unk_1407030_Self_120*>(self->field_100)) !=
        self->field_120) {
        if (self->field_120 != nullptr) {
            self->field_120->vf5();
        }
    } else {
        self->field_120->vf4();
    }
    Unk_1407030_Self_f0* p0 = self->field_f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1407030_Self_f0_48*>(&p0->field_48)->vf3();
        self->field_f0 = nullptr;
    }
    Unk_1407030_Self_d0* p1 = self->field_d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1407030_Self_d0_48*>(&p1->field_48)->vf3();
        self->field_d0 = nullptr;
    }
    Unk_1407030_Self_b0* p2 = self->field_b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1407030_Self_b0_48*>(&p2->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    Unk_1407030_Self_a8* p3 = self->field_a8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1407030_Self_a8_48*>(&p3->field_48)->vf3();
        self->field_a8 = nullptr;
    }
    Unk_1407030_Self_58* p4 = self->field_58;
    new (self) Unk_239a418;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1407030_Self_58_48*>(&p4->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1407030_Self_58*>(r0);
    }
    return p4;
}
