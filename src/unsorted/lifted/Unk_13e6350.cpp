// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_13e6350_S0;
struct Unk_2435f38 {
    ~Unk_2435f38();
    u64 _0[0x10];
    u8 field_80[0x8];
    Unk_13e6350_S0* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2435f38, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_130, 0x130);
struct Unk_13e6350_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e6350_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e6350_S0, field_48, 0x48);
struct Unk_2436008_0 {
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
    u8 _8[0x40];
};
struct Unk_2436008_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2436008_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2436008 : Unk_2436008_0, Unk_2436008_48, Unk_2436008_50 {
    void vf0();
    Unk_2436008() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71013e6350
void Unk_13e6350(void* a0) {
    Unk_2435f38* self = reinterpret_cast<Unk_2435f38*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2436008;
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_236d3d8;
    Unk_13e6350_S0* p0 = self->field_88;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_80);
        Unk_13e6350_S0* p1 = self->field_88;
        self->field_88 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13e6350_S1*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_88 = nullptr;
    }
    u64 v0 = self->field_118;
    if (v0 != 0) {
        void* p2 = self->field_130;
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        void* p3 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_13e6350_S0* p4 = self->field_88;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13e6350_S1*>(&p4->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_2435f38();
}
