// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_14b18e0_Self_8_8;
struct Unk_14b18e0_Self_8 {
    u64 _0[0x1];
    Unk_14b18e0_Self_8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8, field_a8, 0xa8);
struct Unk_14b18e0_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b18e0_Self {
    u64 field_0;
    Unk_14b18e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self, field_8, 0x8);
struct Unk_14b18e0_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b18e0_Self_8_8, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
struct Unk_14b1a10_Return {
    Unk_14b1a10_Return() {}
    Unk_14b1a10_Return(const Unk_14b1a10_Return&);
};
struct Unk_14b9640_S0 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_14b9640_S0, field_0, 0x0);
struct Unk_14b9640_S1 {
    u8 _0[0x2];
    u16 field_2;
};
PKMN_OFFSET_ASSERT(Unk_14b9640_S1, field_2, 0x2);
struct Unk_14b9640_Self {
    u64 _0[0x6c];
    void* field_360;
};
PKMN_OFFSET_ASSERT(Unk_14b9640_Self, field_360, 0x360);
void Unk_14b21c0(void*, u64);
Unk_14b1a10_Return Unk_14b1a60(const char*, bool, u32);
u32 Unk_7c2b60(void*);
extern void* Unk_24ba5d8;

// 0x71014b18e0
void Unk_14b18e0(void* a0, u64 a1) {
    Unk_14b18e0_Self* self = static_cast<Unk_14b18e0_Self*>(a0);
    u64 v0 = self->field_0;
    Unk_14b18e0_Self_8* p0 = self->field_8;
    u64 v1 = (static_cast<s64>(reinterpret_cast<u64>(p0) - v0) >> 4) * 0xf0f0f0f0f0f0f0f1;
    if (v1 < a1) {
        Unk_14b21c0(self, a1 - v1);
        return;
    }
    if (v1 <= a1) {
        return;
    }
    Unk_14b18e0_Self_8* p1 = &static_cast<Unk_14b18e0_Self_8*>(reinterpret_cast<void*>(v0))[a1];
    Unk_14b18e0_Self_8* p2 = p0;
    while (p1 != p2) {
        Unk_14b18e0_Self_8* p3 = p2 - 1;
        new (reinterpret_cast<u8*>(p2) - 0x110) Unk_236d4d8;
        Unk_14b18e0_Self_8_8* p4 = p3->field_8;
        if (p4 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p4), p3);
            Unk_14b18e0_Self_8_8* p5 = p3->field_8;
            p3->field_8 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_14b18e0_Self_8_8_48*>(&p5->field_48)->vf3();
            }
        } else {
            p3->field_8 = nullptr;
        }
        u64 v2 = p3->field_98;
        if (v2 != 0) {
            p3->field_a0 = 0;
            p3->field_a8 = 0;
            p3->field_90 = 0;
            p3->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<u8*>(p3) + 0xb0);
        }
        u64 v3 = p3->field_18;
        if (v3 != 0) {
            p3->field_20 = 0;
            p3->field_28 = 0;
            p3->field_10 = 0;
            p3->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v3)(reinterpret_cast<u8*>(p3) + 0x30);
        }
        Unk_14b18e0_Self_8_8* p6 = p3->field_8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_14b18e0_Self_8_8_48*>(&p6->field_48)->vf3();
            p3->field_8 = nullptr;
        }
        p2 = p3;
    }
    self->field_8 = p1;
}

// 0x71014b1a10
Unk_14b1a10_Return Unk_14b1a10(u64 a0, bool a1) {
    return Unk_14b1a60(reinterpret_cast<const char*>(a0), (a1 & 1) != 0, Unk_7c2b60(Unk_24ba5d8));
}

// 0x71014b9640
bool Unk_14b9640(void* a0, u32 a1, void* a2, void* a3) {
    Unk_14b9640_Self* self = static_cast<Unk_14b9640_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    void* p0 = self->field_360;
    u64 v0 = static_cast<u64>(a1) << 2;
    u16 v1 = static_cast<Unk_14b9640_S0*>(p0)[a1].field_0;
    *p2_ = v1;
    void* p1 = self->field_360;
    u16 v2 = static_cast<Unk_14b9640_S1*>(p1)[a1].field_2;
    *p3_ = v2;
    u32 v3 = *p2_;
    return (v2 != 0xffff & v3 != 0xffff) != 0;
}

// 0x71014b9fd0
bool Unk_14b9fd0(u64, u32 a1) {
    switch (a1) {
        case 0xb8:
        case 0xb9:
        case 0xbd:
        case 0xbe:
        case 0xbf:
        case 0xdc:
        case 0xe9:
            return true;
        default:
            return a1 == 0 ? true : false;
    }
}
