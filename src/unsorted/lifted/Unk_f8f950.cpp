// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f8f950_S6;
struct Unk_f8f950_S4;
struct Unk_f8f950_S2;
struct Unk_f8f950_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x11];
    Unk_f8f950_S6* field_88;
    Unk_f8f950_S4* field_90;
    u8 _98[0x18];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x70];
    Unk_f8f950_S2* field_140;
    u8 _148[0x18];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u8 field_180[0x70];
    Unk_f8f950_S0* field_1f0;
    u8 _1f8[0x48];
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u8 field_260[0x8];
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
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_260, 0x260);
struct Unk_f8f950_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8f950_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8f950_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8f950_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8f950_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8f950_S0, field_48, 0x48);
struct Unk_f8f950_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8f950_S2, field_48, 0x48);
struct Unk_f8f950_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8f950_S4, field_48, 0x48);
struct Unk_f8f950_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8f950_S6, field_48, 0x48);
struct Unk_24016b8_0 {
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
struct Unk_24016b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24016b8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_24016b8_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
};
struct Unk_24016b8 : Unk_24016b8_0, Unk_24016b8_48, Unk_24016b8_50, Unk_24016b8_78 {
    void vf0();
    Unk_24016b8() {}
};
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

// 0x7100f8f950
void Unk_f8f950(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24016b8;
    u64 v0 = self->field_248;
    if (v0 != 0) {
        void* p0 = self->field_260;
        self->field_258 = 0;
        self->field_250 = 0;
        self->field_240 = 0;
        self->field_248 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    new (self) Unk_2401220;
    Unk_f8f950_S0* p1 = self->field_1f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f8f950_S1*>(&p1->field_48)->vf3();
        self->field_1f0 = nullptr;
    }
    u64 v1 = self->field_168;
    if (v1 != 0) {
        void* p2 = self->field_180;
        self->field_170 = 0;
        self->field_178 = 0;
        self->field_160 = 0;
        self->field_168 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    Unk_f8f950_S2* p3 = self->field_140;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f8f950_S3*>(&p3->field_48)->vf3();
        self->field_140 = nullptr;
    }
    u64 v2 = self->field_b8;
    if (v2 != 0) {
        void* p4 = self->field_d0;
        self->field_c0 = 0;
        self->field_c8 = 0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p4);
    }
    Unk_f8f950_S4* p5 = self->field_90;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f8f950_S5*>(&p5->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_f8f950_S6* p6 = self->field_88;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f8f950_S7*>(&p6->field_48)->vf3();
        self->field_88 = nullptr;
    }
    self->~Unk_23f43c8();
}
