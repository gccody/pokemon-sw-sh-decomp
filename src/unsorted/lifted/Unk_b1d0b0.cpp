// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b1d0b0_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self_18, field_54, 0x54);
struct Unk_b1d0b0_Self_8 {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self_8, field_8, 0x8);
struct Unk_b1d0b0_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self_0, field_a0, 0xa0);
struct Unk_b1d0b0_Self {
    Unk_b1d0b0_Self_0* field_0;
    Unk_b1d0b0_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_b1d0b0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b1d0b0_Self, field_18, 0x18);
struct Unk_b1d0b0_S0 {
    u64 _0[0x10a];
};
struct Unk_b1d1e0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b1d1e0_Self_10, field_54, 0x54);
struct Unk_b1d1e0_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b1d1e0_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b1d1e0_Self_0, field_a0, 0xa0);
struct Unk_b1d1e0_Self {
    Unk_b1d1e0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b1d1e0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b1d1e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b1d1e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1d1e0_Self, field_10, 0x10);
struct Unk_b1e610_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b1e610_Self_10, field_54, 0x54);
struct Unk_b1e610_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b1e610_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b1e610_Self_0, field_a0, 0xa0);
struct Unk_b1e610_Self {
    Unk_b1e610_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b1e610_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b1e610_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b1e610_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b1e610_Self, field_10, 0x10);
Unk_b1d0b0_S0 Unk_b077d0(const void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100b1d0b0
void Unk_b1d0b0(void* a0, void* a1) {
    Unk_b1d0b0_Self* self = static_cast<Unk_b1d0b0_Self*>(a0);
    Unk_b1d0b0_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return;
    }
    Unk_b1d0b0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b1d0b0_S0 l0 = Unk_b077d0(static_cast<const void*>(a1));
    Unk_b1d0b0_Self_8* p2 = self->field_8;
    u8 v0 = p2->field_0;
    memcpy(p2->field_8, reinterpret_cast<const void*>(&l0), 0x850);
    if (v0 == 0) {
        p2->field_0 = 1;
    }
    p1->field_a0 = self->field_10;
    p1->field_9c = 1;
}

// 0x7100b1d1e0
void Unk_b1d1e0(void* a0) {
    Unk_b1d1e0_Self* self = static_cast<Unk_b1d1e0_Self*>(a0);
    Unk_b1d1e0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b1d1e0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_a0 = self->field_8;
    p1->field_9c = 1;
}

// 0x7100b1e610
void Unk_b1e610(void* a0) {
    Unk_b1e610_Self* self = static_cast<Unk_b1e610_Self*>(a0);
    Unk_b1e610_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b1e610_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_a0 = self->field_8;
    p1->field_9c = 1;
}
