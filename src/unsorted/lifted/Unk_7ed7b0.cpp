// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

class Unk_239a418_Handle;
struct Unk_7ee6b0;
struct Unk_7ee6b0_Field;
struct Unk_7ed7b0_Self {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_7ed7b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7ed7b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7ed7b0_Self, field_10, 0x10);
struct Unk_7ef3d0_Self {
    u8 _0[0x2a2];
    u16 field_2a2;
    u16 field_2a4;
    u16 field_2a6;
    u16 field_2a8;
    u16 field_2aa;
    u8 _2ac[0x1b4];
    void* field_460;
};
PKMN_OFFSET_ASSERT(Unk_7ef3d0_Self, field_2a2, 0x2a2);
PKMN_OFFSET_ASSERT(Unk_7ef3d0_Self, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_7ef3d0_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7ef3d0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_7ef3d0_Self, field_2aa, 0x2aa);
PKMN_OFFSET_ASSERT(Unk_7ef3d0_Self, field_460, 0x460);
struct Unk_7f4a10_Self_a10;
struct Unk_7f4a10_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x308];
    u8 field_310[0x700];
    Unk_7f4a10_Self_a10* field_a10;
    u8 _a18[0x50];
    u32 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_7f4a10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f4a10_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7f4a10_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_7f4a10_Self, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_7f4a10_Self, field_a68, 0xa68);
struct Unk_7f4a10_Self_a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f4a10_Self_a10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_7f4a10_Self_a10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7f4a10_Self_a10, field_60, 0x60);
struct Unk_7f4b10_Self_a10;
struct Unk_7f4b10_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x308];
    u8 field_310[0x95];
    u8 field_3a5;
    u8 _3a6[0x66a];
    Unk_7f4b10_Self_a10* field_a10;
    u8 _a18[0x50];
    u32 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_7f4b10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f4b10_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7f4b10_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_7f4b10_Self, field_3a5, 0x3a5);
PKMN_OFFSET_ASSERT(Unk_7f4b10_Self, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_7f4b10_Self, field_a68, 0xa68);
struct Unk_7f4b10_Self_a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f4b10_Self_a10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_7f4b10_Self_a10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7f4b10_Self_a10, field_60, 0x60);
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
u16 Unk_7eef50(const Unk_7ee6b0*, u32);
extern "C" void* memset(void*, int, unsigned long);
void Unk_7f38a0(void*, void*, void*, void*);
void Unk_7f4000(void*, u64, void*);
void Unk_7f4210(void*, u32, u32, void*);
void Unk_e87fe0(u64, void*);

// 0x71007ed7b0
void Unk_7ed7b0(void* a0) {
    Unk_7ed7b0_Self* self = static_cast<Unk_7ed7b0_Self*>(a0);
    self->field_8 = false;
    self->field_0 = 0;
    self->field_10 = vdupq_n_f32(1.0f);
}

// 0x71007ef3d0
u16 Unk_7ef3d0(Unk_7ee6b0* a0, u32 a1) {
    Unk_7ef3d0_Self* self = reinterpret_cast<Unk_7ef3d0_Self*>(a0);
    void* p0 = self->field_460;
    u32 v0;
    if (p0 != nullptr) {
        if (a1 == 9) {
            v0 = Unk_7ffe20(static_cast<const Unk_7ee6b0_Field*>(p0), 4) ? 0xb : 9;
        } else {
            if (a1 != 0xb) {
                v0 = a1;
            } else {
                v0 = Unk_7ffe20(static_cast<const Unk_7ee6b0_Field*>(p0), 4) ? 9 : 0xb;
            }
        }
    } else {
        v0 = a1;
    }
    switch (v0) {
        case 6:
        case 7:
            return 6;
        default:
            return Unk_7eef50(reinterpret_cast<const Unk_7ee6b0*>(self), v0);
        case 8:
            return self->field_2a2;
        case 9:
            return self->field_2a4;
        case 0xb:
            return self->field_2a8;
        case 0xc:
            return self->field_2aa;
        case 0xa:
            return self->field_2a6;
    }
}

// 0x71007f4a10
void Unk_7f4a10(void* a0, void* a1, Unk_239a418_Handle& a2, u32 a3, void* a4, u32 a5, void* a6) {
    Unk_7f4a10_Self* self = static_cast<Unk_7f4a10_Self*>(a0);
    memset(self, 0, 0xce0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x2f3) = 0xa;
    self->field_a68 = 0x3f800000;
    Unk_7f38a0(self, a1, a4, a6);
    Unk_7f4000(self, reinterpret_cast<u64>(&a2), a6);
    Unk_7f4210(self, 1, a3, a6);
    Unk_7f4a10_Self_a10* p0 = self->field_a10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7f4a10_Self_a10_48*>(&p0->field_48)->vf2();
    }
    Unk_e87fe0(p0->field_60, self->field_310);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7f4a10_Self_a10_48*>(&p0->field_48)->vf3();
    }
    self->field_0 = 1;
    self->field_4 = a5;
}

// 0x71007f4b10
void Unk_7f4b10(void* a0,
                void* a1,
                Unk_239a418_Handle& a2,
                u32 a3,
                u32 a4,
                void* a5,
                u32 a6,
                void* a7) {
    Unk_7f4b10_Self* self = static_cast<Unk_7f4b10_Self*>(a0);
    memset(self, 0, 0xce0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x2f3) = 0xa;
    self->field_a68 = 0x3f800000;
    Unk_7f38a0(self, a1, a5, a7);
    Unk_7f4000(self, reinterpret_cast<u64>(&a2), a7);
    Unk_7f4210(self, 1, a3, a7);
    Unk_7f4210(self, 3, a4, a7);
    Unk_7f4b10_Self_a10* p0 = self->field_a10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7f4b10_Self_a10_48*>(&p0->field_48)->vf2();
    }
    Unk_e87fe0(p0->field_60, self->field_310);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7f4b10_Self_a10_48*>(&p0->field_48)->vf3();
    }
    self->field_0 = 1;
    self->field_4 = a6;
    self->field_3a5 = 4;
}
