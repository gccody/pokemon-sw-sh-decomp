// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10df8a0_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10df8a0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10df8a0_Self_0, field_80, 0x80);
struct Unk_10df8a0_Self {
    Unk_10df8a0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10df8a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10df8a0_Self, field_8, 0x8);
struct Unk_10e0ac0_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10e0ac0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10e0ac0_Self_0, field_80, 0x80);
struct Unk_10e0ac0_Self {
    Unk_10e0ac0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10e0ac0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10e0ac0_Self, field_8, 0x8);

// 0x71010df8a0
void Unk_10df8a0(void* a0) {
    Unk_10df8a0_Self* self = static_cast<Unk_10df8a0_Self*>(a0);
    Unk_10df8a0_Self_0* p0 = self->field_0;
    u64 l0;
    l0 = self->field_8 + 0x168;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}

// 0x71010e0ac0
void Unk_10e0ac0(void* a0) {
    Unk_10e0ac0_Self* self = static_cast<Unk_10e0ac0_Self*>(a0);
    Unk_10e0ac0_Self_0* p0 = self->field_0;
    u64 l0;
    l0 = self->field_8 + 0x70;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}
