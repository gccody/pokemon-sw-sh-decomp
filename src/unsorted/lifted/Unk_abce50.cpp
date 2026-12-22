// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_abce50_Self {
    u8 _0[0x18f8];
    u8 field_18f8;
    u8 _18f9[0x17];
    u8 field_1910;
};
PKMN_OFFSET_ASSERT(Unk_abce50_Self, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_abce50_Self, field_1910, 0x1910);
struct Unk_23c8928_0 {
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
    u8 _8[0x40];
};
struct Unk_23c8928_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8928_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_23c8928_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8928 : Unk_23c8928_0, Unk_23c8928_48, Unk_23c8928_50, Unk_23c8928_60 {
    void vf0();
    Unk_23c8928() {}
};
struct Unk_abd210_Self_1910;
struct Unk_abd210_Self_1918;
struct Unk_abd210_Self {
    u8 _0[0x1900];
    u8 field_1900;
    u8 _1901[0xf];
    Unk_abd210_Self_1910* field_1910;
    Unk_abd210_Self_1918* field_1918;
};
PKMN_OFFSET_ASSERT(Unk_abd210_Self, field_1900, 0x1900);
PKMN_OFFSET_ASSERT(Unk_abd210_Self, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_abd210_Self, field_1918, 0x1918);
struct Unk_abd210_Self_1918_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd210_Self_1910_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd210_Self_1918 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd210_Self_1918, field_48, 0x48);
struct Unk_abd210_Self_1910 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd210_Self_1910, field_48, 0x48);
struct Unk_23c8a48_0 {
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
    u8 _8[0x40];
};
struct Unk_23c8a48_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8a48_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_23c8a48_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8a48 : Unk_23c8a48_0, Unk_23c8a48_48, Unk_23c8a48_50, Unk_23c8a48_60 {
    void vf0();
    Unk_23c8a48() {}
};
void Unk_ab9140(void*);

// 0x7100abce50
void Unk_abce50(void* a0) {
    Unk_abce50_Self* self = static_cast<Unk_abce50_Self*>(a0);
    new (self) Unk_23c8928;
    if (self->field_1910 != 0) {
        self->field_1910 = 0;
    }
    if (self->field_18f8 != 0) {
        self->field_18f8 = 0;
    }
    Unk_ab9140(self);
}

// 0x7100abd210
void Unk_abd210(void* a0) {
    Unk_abd210_Self* self = static_cast<Unk_abd210_Self*>(a0);
    new (self) Unk_23c8a48;
    Unk_abd210_Self_1918* p0 = self->field_1918;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abd210_Self_1918_48*>(&p0->field_48)->vf3();
        self->field_1918 = nullptr;
    }
    Unk_abd210_Self_1910* p1 = self->field_1910;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_abd210_Self_1910_48*>(&p1->field_48)->vf3();
        self->field_1910 = nullptr;
    }
    if (self->field_1900 != 0) {
        self->field_1900 = 0;
    }
    Unk_ab9140(self);
}
