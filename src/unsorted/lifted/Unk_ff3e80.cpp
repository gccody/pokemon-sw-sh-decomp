// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ff3e80_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff3e80_Self_8, field_54, 0x54);
struct Unk_ff3e80_Self_0 {
    u32 _0[0x5f];
    u8 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_ff3e80_Self_0, field_17c, 0x17c);
struct Unk_ff3e80_Self {
    Unk_ff3e80_Self_0* field_0;
    Unk_ff3e80_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff3e80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3e80_Self, field_8, 0x8);
struct Unk_ff3f50_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff3f50_Self_8, field_54, 0x54);
struct Unk_ff3f50_Self_0 {
    u32 _0[0x5f];
    bool field_17c;
};
PKMN_OFFSET_ASSERT(Unk_ff3f50_Self_0, field_17c, 0x17c);
struct Unk_ff3f50_Self {
    Unk_ff3f50_Self_0* field_0;
    Unk_ff3f50_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff3f50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff3f50_Self, field_8, 0x8);
struct Unk_ff4010_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff4010_Self_8, field_54, 0x54);
struct Unk_ff4010_Self_0 {
    u32 _0[0x5f];
    u8 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_ff4010_Self_0, field_17c, 0x17c);
struct Unk_ff4010_Self {
    Unk_ff4010_Self_0* field_0;
    Unk_ff4010_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff4010_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff4010_Self, field_8, 0x8);
struct Unk_ff40e0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ff40e0_Self_8, field_54, 0x54);
struct Unk_ff40e0_Self_0 {
    u32 _0[0x5f];
    bool field_17c;
};
PKMN_OFFSET_ASSERT(Unk_ff40e0_Self_0, field_17c, 0x17c);
struct Unk_ff40e0_Self {
    Unk_ff40e0_Self_0* field_0;
    Unk_ff40e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff40e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff40e0_Self, field_8, 0x8);

// 0x7100ff3e80
void Unk_ff3e80(void* a0) {
    Unk_ff3e80_Self* self = static_cast<Unk_ff3e80_Self*>(a0);
    Unk_ff3e80_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff3e80_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_17c = 1;
}

// 0x7100ff3f50
void Unk_ff3f50(void* a0) {
    Unk_ff3f50_Self* self = static_cast<Unk_ff3f50_Self*>(a0);
    Unk_ff3f50_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff3f50_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_17c = false;
}

// 0x7100ff4010
void Unk_ff4010(void* a0) {
    Unk_ff4010_Self* self = static_cast<Unk_ff4010_Self*>(a0);
    Unk_ff4010_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff4010_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_17c = 1;
}

// 0x7100ff40e0
void Unk_ff40e0(void* a0) {
    Unk_ff40e0_Self* self = static_cast<Unk_ff40e0_Self*>(a0);
    Unk_ff40e0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_ff40e0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_17c = false;
}
