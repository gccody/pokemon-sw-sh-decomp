// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8f03b0_S0;
struct Unk_8f03b0_S6;
struct Unk_8f03b0_S4;
struct Unk_8f03b0_S2;
struct Unk_8f03b0_S1 {
    u8 _0[0x58];
    Unk_8f03b0_S0* field_58;
    Unk_8f03b0_S6* field_60;
    Unk_8f03b0_S4* field_68;
    u8 _70[0x8];
    Unk_8f03b0_S2* field_78;
    u8 _80[0x10];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_8f03b0_S1, field_b0, 0xb0);
struct Unk_8f03b0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f03b0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f03b0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f03b0_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_8f03b0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f03b0_S2, field_48, 0x48);
struct Unk_8f03b0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f03b0_S4, field_48, 0x48);
struct Unk_8f03b0_S6 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f03b0_S6, field_48, 0x48);
struct Unk_8f03b0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f03b0_S0, field_48, 0x48);
struct Unk_23bd348_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23bd348_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23bd348_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23bd348 : Unk_23bd348_0, Unk_23bd348_48, Unk_23bd348_50 {
    void vf0();
    Unk_23bd348() {}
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
struct Unk_23c44f8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
};
struct Unk_23c44f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c44f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c44f8 : Unk_23c44f8_0, Unk_23c44f8_48, Unk_23c44f8_50 {
    void vf0();
    Unk_23c44f8() {}
};

// 0x71008f03b0
Unk_8f03b0_S0* Unk_8f03b0(void* a0) {
    Unk_8f03b0_S1* self = reinterpret_cast<Unk_8f03b0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23bd348;
    u64 v0 = self->field_98;
    if (v0 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
    }
    Unk_8f03b0_S2* p0 = self->field_78;
    new (self) Unk_23c44f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f03b0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_8f03b0_S4* p1 = self->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8f03b0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_8f03b0_S6* p2 = self->field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8f03b0_S7*>(&p2->field_48)->vf3();
        self->field_60 = nullptr;
    }
    Unk_8f03b0_S0* p3 = self->field_58;
    new (self) Unk_239a418;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_8f03b0_S8*>(&p3->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_8f03b0_S0*>(r0);
    }
    return p3;
}
