// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1075d00_Self {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0xc];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1075d00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1075d00_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1075d00_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1075d00_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_1075d00_Self, field_10, 0x10);
struct Unk_1075ee0_Local20 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1075ee0_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1075ee0_Local20, field_8, 0x8);
struct Unk_1075ee0_S0 {
    u8 _0[0x18];
};
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1075d30(void*, void*);

// 0x7101075d00
void Unk_1075d00(void* a0, u8 a1, u8 a2, u8 a3, u8 a4, void* a5) {
    Unk_1075d00_Self* self = static_cast<Unk_1075d00_Self*>(a0);
    self->field_0 = a1;
    self->field_1 = a2;
    self->field_2 = a3;
    self->field_3 = a4;
    memcpy(self->field_10, static_cast<const void*>(a5), 0x90);
}

// 0x7101075ee0
Unk_1075ee0_S0 Unk_1075ee0(u64 a0, u64 a1) {
    Unk_1075ee0_S0 result;
    Unk_1075ee0_Local20 l0;
    l0.field_0 = a0;
    l0.field_8 = a1;
    Unk_1075d30(&result, &l0);
    return result;
}
