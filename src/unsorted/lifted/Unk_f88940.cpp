// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f88940_Self {
    u8 _0[0x1f8];
    u8 field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
};
PKMN_OFFSET_ASSERT(Unk_f88940_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f88940_Self, field_1fc, 0x1fc);
struct Unk_f88ca0_Self_88;
struct Unk_f88ca0_Self_90;
struct Unk_f88ca0_Self_140;
struct Unk_f88ca0_Self_1f0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x88];
    Unk_f88ca0_Self_88* field_88;
    Unk_f88ca0_Self_90* field_90;
    u8 _98[0x18];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x70];
    Unk_f88ca0_Self_140* field_140;
    u8 _148[0x18];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u8 field_180[0x70];
    Unk_f88ca0_Self_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1f0, 0x1f0);
struct Unk_f88ca0_Self_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f88ca0_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f88ca0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f88ca0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f88ca0_Self_1f0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f88ca0_Self_1f0, field_48, 0x48);
struct Unk_f88ca0_Self_140 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f88ca0_Self_140, field_48, 0x48);
struct Unk_f88ca0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f88ca0_Self_90, field_48, 0x48);
struct Unk_f88ca0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f88ca0_Self_88, field_48, 0x48);
struct Unk_2401220_0 {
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
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_2401220_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2401220_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_2401220_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
};
struct Unk_2401220 : Unk_2401220_0, Unk_2401220_48, Unk_2401220_50, Unk_2401220_78 {
    void vf0();
    Unk_2401220() {}
};
struct Unk_f89c80_Self {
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
    virtual void vf17(u32);
    u8 _8[0x78];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f89c80_Self, field_80, 0x80);
struct Unk_f8dcd0_Self {
    u8 _0[0x1f8];
    u8 field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
};
PKMN_OFFSET_ASSERT(Unk_f8dcd0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f8dcd0_Self, field_1fc, 0x1fc);

// 0x7100f88940
void Unk_f88940(void* a0, u32 a1) {
    Unk_f88940_Self* self = static_cast<Unk_f88940_Self*>(a0);
    if (a1 != 3) {
        return;
    }
    self->field_1fc = 0;
    self->field_1f8 = 1;
}

// 0x7100f88ca0
void Unk_f88ca0(void* a0) {
    new (a0) Unk_2401220;
    Unk_f88ca0_Self_1f0* p0 = static_cast<Unk_23f43c8*>(a0)->field_1f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f88ca0_Self_1f0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_1f0 = nullptr;
    }
    u64 v0 = static_cast<Unk_23f43c8*>(a0)->field_168;
    if (v0 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_170 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_178 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_160 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_168 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23f43c8*>(a0)->field_180);
    }
    Unk_f88ca0_Self_140* p1 = static_cast<Unk_23f43c8*>(a0)->field_140;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f88ca0_Self_140_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_140 = nullptr;
    }
    u64 v1 = static_cast<Unk_23f43c8*>(a0)->field_b8;
    if (v1 != 0) {
        static_cast<Unk_23f43c8*>(a0)->field_c0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_c8 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_b0 = 0;
        static_cast<Unk_23f43c8*>(a0)->field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23f43c8*>(a0)->field_d0);
    }
    Unk_f88ca0_Self_90* p2 = static_cast<Unk_23f43c8*>(a0)->field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f88ca0_Self_90_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_90 = nullptr;
    }
    Unk_f88ca0_Self_88* p3 = static_cast<Unk_23f43c8*>(a0)->field_88;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f88ca0_Self_88_48*>(&p3->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_88 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x7100f89c80
void Unk_f89c80(void* a0, u32 a1) {
    Unk_f89c80_Self* self = static_cast<Unk_f89c80_Self*>(a0);
    self->field_80 = a1;
    self->vf17(a1);
}

// 0x7100f8dcd0
void Unk_f8dcd0(void* a0, u32 a1) {
    Unk_f8dcd0_Self* self = static_cast<Unk_f8dcd0_Self*>(a0);
    if (a1 != 3) {
        return;
    }
    self->field_1fc = 0;
    self->field_1f8 = 1;
}
