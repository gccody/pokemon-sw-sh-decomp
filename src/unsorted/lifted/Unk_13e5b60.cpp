// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13083a0;
struct Unk_239a418;
struct Unk_13e5b60_Self_88;
struct Unk_13e5b60_Self {
    u8 _0[0x78];
    void* field_78;
    u8 _80[0x8];
    Unk_13e5b60_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_13e5b60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13e5b60_Self, field_88, 0x88);
struct Unk_13e5b60_Self_88 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_13e5b60_Self_88, field_170, 0x170);
struct Unk_13e5ba0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void* vf7();
    u8 _8[0x70];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_13e5ba0_Self, field_78, 0x78);
struct Unk_13e6270_S0;
struct Unk_2435f38 {
    ~Unk_2435f38();
    u8 _0[0x80];
    u8 field_80[0x8];
    Unk_13e6270_S0* field_88;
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
struct Unk_13e6270_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e6270_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e6270_S0, field_48, 0x48);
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
bool Unk_13083a0_check(const Unk_13083a0*);
void* Unk_1308200(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71013e5b60
bool Unk_13e5b60(void* a0) {
    Unk_13e5b60_Self* self = static_cast<Unk_13e5b60_Self*>(a0);
    Unk_13e5b60_Self_88* p0 = self->field_88;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 == 0) {
        return false;
    }
    void* p1 = self->field_78;
    if (p1 == nullptr) {
        return true;
    }
    return Unk_13083a0_check(static_cast<const Unk_13083a0*>(p1));
}

// 0x71013e5ba0
void* Unk_13e5ba0(void* a0) {
    Unk_13e5ba0_Self* self = static_cast<Unk_13e5ba0_Self*>(a0);
    void* r0 = self->vf7();
    void* p1;
    if (static_cast<u32>(reinterpret_cast<u64>(r0)) & 1) {
        void* p0 = self->field_78;
        if (p0 != nullptr) {
            return Unk_1308200(p0);
        }
        p1 = p0;
    } else {
        p1 = r0;
    }
    return p1;
}

// 0x71013e6270
void Unk_13e6270(void* a0) {
    Unk_2435f38* self = reinterpret_cast<Unk_2435f38*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2436008;
    new (reinterpret_cast<u8*>(self) + 0x80) Unk_236d3d8;
    Unk_13e6270_S0* p0 = self->field_88;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_80);
        Unk_13e6270_S0* p1 = self->field_88;
        self->field_88 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13e6270_S1*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_88 = nullptr;
    }
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    Unk_13e6270_S0* p2 = self->field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13e6270_S1*>(&p2->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_2435f38();
}
