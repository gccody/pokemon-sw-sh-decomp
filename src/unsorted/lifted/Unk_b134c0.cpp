// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b134c0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b134c0_Self_10, field_54, 0x54);
struct Unk_b134c0_Self_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b134c0_Self_0, field_88, 0x88);
struct Unk_b134c0_Self {
    Unk_b134c0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b134c0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b134c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b134c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b134c0_Self, field_10, 0x10);
struct Unk_b13af0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b13af0_Self_10, field_54, 0x54);
struct Unk_b13af0_Self_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b13af0_Self_0, field_88, 0x88);
struct Unk_b13af0_Self {
    Unk_b13af0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b13af0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b13af0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b13af0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b13af0_Self, field_10, 0x10);

// 0x7100b134c0
void Unk_b134c0(void* a0) {
    Unk_b134c0_Self* self = static_cast<Unk_b134c0_Self*>(a0);
    Unk_b134c0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b134c0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_88 = self->field_8;
}

// 0x7100b13af0
void Unk_b13af0(void* a0) {
    Unk_b13af0_Self* self = static_cast<Unk_b13af0_Self*>(a0);
    Unk_b13af0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b13af0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_88 = self->field_8;
}
