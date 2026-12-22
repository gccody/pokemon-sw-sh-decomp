// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f8b10_Self_3c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(bool);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self_3c0_0, field_48, 0x48);
struct Unk_13f8b10_Self_3c0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f8b10_Self_3c0;
struct Unk_13f8b10_Self {
    u64 _0[0x78];
    Unk_13f8b10_Self_3c0* field_3c0;
    Unk_13f8b10_Self_3c0* field_3c8;
    u8 _3d0[0x58];
    void* field_428;
    void* field_430;
    u8 _438[0x20];
    bool field_458;
    u8 _459[0x17];
    u64 field_470;
    u8 _478[0x40];
    u8 field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self, field_4b8, 0x4b8);
struct Unk_d25bd0_Result {
    u8 _0[0x69a];
    bool field_69a;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_69a, 0x69a);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_13f8b10_Self_3c0 {
    Unk_13f8b10_Self_3c0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f8b10_Self_3c0, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1a8];
    u64 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1f8, 0x1f8);
void Unk_13bcfa0(u64, u32, u32);
Unk_d25bd0_Result* Unk_d25bd0();
void Unk_13c7460();
void Unk_d29c40_set(bool);
void Unk_d29d40(bool);
void Unk_d29e50_set(bool);
void Unk_d29f50(bool);
void Unk_c64770_set(bool);
void Unk_d1ef70(void*);
void Unk_13f8d00(void*);
void Unk_d2af10();
void Unk_13a33c0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013f8b10
void Unk_13f8b10(void* a0) {
    Unk_13f8b10_Self* self = static_cast<Unk_13f8b10_Self*>(a0);
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    u64 v0 = p1->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    Unk_13f8b10_Self_3c0* p2 = self->field_3c0;
    Unk_13f8b10_Self_3c0* p3 = self->field_3c8;
    Unk_13f8b10_Self_3c0* p12;
    if (p2 != p3) {
        Unk_13f8b10_Self_3c0* p4 = p2;
        do {
            Unk_13f8b10_Self_3c0* p5 = p4 + 1;
            p4->field_0->vf8(v0 != 0);
            p4 = p5;
        } while (p3 != p4);
        Unk_13f8b10_Self_3c0* p6 = self->field_3c0;
        Unk_13f8b10_Self_3c0* p7 = self->field_3c8;
        if (p7 != p6) {
            Unk_13f8b10_Self_3c0* p8 = p7;
            Unk_13f8b10_Self_3c0* p9 = p7;
            do {
                Unk_13f8b10_Self_3c0_0* p10 = (p9 - 1)->field_0;
                Unk_13f8b10_Self_3c0* p11 = p9 - 1;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_13f8b10_Self_3c0_0_48*>(&p10->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p8) - 0x8) = 0;
                }
                p8 = p11;
                p9 = p11;
            } while (p6 != p9);
            p12 = p6;
        } else {
            p12 = p6;
        }
    } else {
        p12 = p2;
    }
    self->field_3c8 = p12;
    if (v0 != 0) {
        if (self->field_4b8 == 0) {
            Unk_13bcfa0(0, 3, 1);
        }
        Unk_d25bd0_Result* r0 = Unk_d25bd0();
        if (r0 != nullptr) {
            r0->field_69a = false;
        }
        Unk_13c7460();
        if (p0->field_1f8 == 0xcbf29ce484222645) {
            Unk_d29c40_set(true);
            Unk_d29d40(true);
            Unk_d29e50_set(false);
            Unk_d29f50(false);
        }
    }
    Unk_c64770_set(true);
    void* p13 = self->field_428;
    void* p14 = self->field_430;
    if (p13 != p14) {
        void* p15 = p13;
        do {
            Unk_d1ef70(p15);
            p15 = static_cast<u8*>(p15) + 0x8;
        } while (p14 != p15);
    }
    if (self->field_470 != 0) {
        Unk_13f8d00(self);
    }
    Unk_d2af10();
    Unk_13a33c0(self);
    self->field_458 = false;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
}
