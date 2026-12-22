// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b28b00_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b28b00_Self_10, field_54, 0x54);
struct Unk_b28b00_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b28b00_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_b28b00_Self_0, field_90, 0x90);
struct Unk_b28b00_Self {
    Unk_b28b00_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b28b00_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b28b00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b28b00_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b28b00_Self, field_10, 0x10);
struct Unk_b28ec0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b28ec0_Self_10, field_54, 0x54);
struct Unk_b28ec0_Self_0 {
    u64 _0[0x11];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b28ec0_Self_0, field_88, 0x88);
struct Unk_b28ec0_Self {
    Unk_b28ec0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b28ec0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b28ec0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b28ec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b28ec0_Self, field_10, 0x10);
struct Unk_b29150_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b29150_Self_10, field_54, 0x54);
struct Unk_b29150_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b29150_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_b29150_Self_0, field_90, 0x90);
struct Unk_b29150_Self {
    Unk_b29150_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b29150_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b29150_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b29150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b29150_Self, field_10, 0x10);

// 0x7100b28b00
void Unk_b28b00(void* a0) {
    Unk_b28b00_Self* self = static_cast<Unk_b28b00_Self*>(a0);
    Unk_b28b00_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b28b00_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_90 = self->field_8;
    p1->field_8c = 1;
}

// 0x7100b28ec0
void Unk_b28ec0(void* a0) {
    Unk_b28ec0_Self* self = static_cast<Unk_b28ec0_Self*>(a0);
    Unk_b28ec0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b28ec0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_88 = self->field_8;
}

// 0x7100b29150
void Unk_b29150(void* a0) {
    Unk_b29150_Self* self = static_cast<Unk_b29150_Self*>(a0);
    Unk_b29150_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b29150_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_90 = self->field_8;
    p1->field_8c = 1;
}
