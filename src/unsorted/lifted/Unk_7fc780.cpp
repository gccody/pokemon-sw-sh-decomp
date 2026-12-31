// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7c56e0;
struct Unk_7cd1f0;
struct Unk_7ee810;
struct Unk_7f3610_Self;
struct Unk_7fc780_Self {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_7fc780_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_7fc780_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_7fc780_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_7fc780_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7fc780_Self, field_5, 0x5);
struct Unk_7fc7b0_Self {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
    u8 field_3;
};
PKMN_OFFSET_ASSERT(Unk_7fc7b0_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_7fc7b0_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_7fc7b0_Self, field_3, 0x3);
struct Unk_7cd1f0_Result {
    u8 _0[0x1a0];
    u8 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_7cd1f0_Result, field_1a0, 0x1a0);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void* Unk_7ee810_getField278(const Unk_7ee810*);
u8 Unk_7f37f0(const Unk_7f3610_Self*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
Unk_7cd1f0_Result* Unk_7cd1f0_get(const Unk_7cd1f0*);

// 0x71007fc780
void Unk_7fc780(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_7fc780_Self* self = static_cast<Unk_7fc780_Self*>(a0);
    self->field_1 = a1;
    self->field_3 = a2;
    self->field_5 = a3;
    self->field_4 = a3;
    self->field_2 = static_cast<u8>(a1) < static_cast<u8>(a2) ? a1 : a2;
}

// 0x71007fc7b0
void Unk_7fc7b0(void* a0) {
    Unk_7fc7b0_Self* self = static_cast<Unk_7fc7b0_Self*>(a0);
    u8 v0 = self->field_3;
    u8 v1 = self->field_1;
    self->field_2 = v1 < v0 ? v1 : v0;
}

// 0x71007fcc00
bool Unk_7fcc00(void* a0) {
    u32 r0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a0), 0xd);
    u8 r1 = Unk_7f37f0(static_cast<const Unk_7f3610_Self*>(
        Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(a0))));
    return r0 <= Unk_7eef50(static_cast<const Unk_7ee6b0*>(a0), 0xf) * r1 / 0x64;
}

// 0x71007fcc70
u64 Unk_7fcc70(void* a0) {
    u8 r0 = Unk_7f37f0(static_cast<const Unk_7f3610_Self*>(
        Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(a0))));
    return Unk_7eef50(static_cast<const Unk_7ee6b0*>(a0), 0xf) * r0 / 0x64;
}

// 0x71007fcf30
bool Unk_7fcf30(void* a0) {
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(a0), 0x40000)) {
        return true;
    }
    return Unk_7cd1f0_get(static_cast<const Unk_7cd1f0*>(a0))->field_1a0 == 6;
}
