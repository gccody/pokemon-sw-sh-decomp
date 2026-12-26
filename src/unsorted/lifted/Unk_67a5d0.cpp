// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_1796d40;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_23a0ca0_0 {
    virtual void vf0();
    virtual ~Unk_23a0ca0_0() {}
};
struct Unk_23a0ca0 : Unk_23a0ca0_0 {
    ~Unk_23a0ca0();
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a0ca0, field_10, 0x10);
struct Unk_23a0cc8 {
    ~Unk_23a0cc8();
};
struct Unk_67f550_Self_58;
struct Unk_67f550_Self_60;
struct Unk_67f550_Self_70;
struct Unk_67f550_Self_88;
struct Unk_67f550_Self_c8;
struct Unk_67f550_Self_278;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_67f550_Self_58* field_58;
    Unk_67f550_Self_60* field_60;
    u8 _68[0x8];
    Unk_67f550_Self_70* field_70;
    Unk_67f550_Self_70* field_78;
    u64 field_80;
    Unk_67f550_Self_88* field_88;
    u8 _90[0x30];
    u8 field_c0[0x8];
    Unk_67f550_Self_c8* field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u8 field_f0[0x60];
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u8 field_170[0x60];
    u8 field_1d0[0xa0];
    u64 field_270;
    Unk_67f550_Self_278* field_278;
    u64 field_280;
    u64 field_288;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239a418, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_239a418, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239a418, field_288, 0x288);
struct Unk_23a1008 : Unk_239a418 {
    ~Unk_23a1008();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_67f550_Self_278 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_67f550_Self_70;
struct Unk_67f550_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_67f550_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_67f550_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_c8, field_48, 0x48);
struct Unk_67f550_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_60, field_48, 0x48);
struct Unk_67f550_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67f550_Self_58, field_48, 0x48);
struct Unk_239b788;
struct Unk_682210_Arg5_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239b788* vf2(u64, u64);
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_239b788 {
    Unk_239b788(void*);
    u64 _0[0x1];
    Unk_682210_Arg5_8* field_8;
    Unk_239b788* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239b788, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239b788, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239b788, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239b788, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239b788, field_48, 0x48);
struct Unk_683b00_Self {
    u64 _0[0x6];
    struct {
        u8 field_30[0x1c];
    };
    u8 _4c[0x1];
    u8 field_4d;
};
PKMN_OFFSET_ASSERT(Unk_683b00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_683b00_Self, field_4d, 0x4d);
struct Unk_686e10_Self {
    u32 field_0;
    bool field_4;
    u8 _5[0x3];
    u64 field_8;
    u8 field_10[0x20];
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_686e10_Self, field_38, 0x38);
void Unk_683830();
void Unk_1796d40_set(Unk_1796d40*);
inline Unk_239a418::~Unk_239a418() {
    Unk_67f550_Self_58* p0 = static_cast<Unk_23a1008*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_67f550_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23a1008*>(this)->field_58 = nullptr;
}

// 0x710067a5d0
Unk_23a0ca0::~Unk_23a0ca0() {
    reinterpret_cast<Unk_23a0cc8*>(field_10)->~Unk_23a0cc8();
}

// 0x7100683b00
void Unk_683b00(void* a0, void* a1) {
    Unk_683b00_Self* self = static_cast<Unk_683b00_Self*>(a0);
    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_30) = *static_cast<Unk_Block<0x1c>*>(a1);
    self->field_4d = 1;
    Unk_683830();
}

// 0x7100686e10
void Unk_686e10(void* a0) {
    Unk_686e10_Self* self = static_cast<Unk_686e10_Self*>(a0);
    self->field_8 = 0;
    void* p0 = self->field_10;
    self->field_4 = false;
    self->field_0 = 0;
    Unk_1796d40_set(static_cast<Unk_1796d40*>(p0));
    self->field_30 = 0x3f800000;
    self->field_38 = 0;
}
