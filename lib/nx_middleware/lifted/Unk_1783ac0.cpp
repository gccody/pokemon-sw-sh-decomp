// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1783ac0_Self {
    u8 _0[0x58];
    u64 field_58;
    u16 field_60;
    bool field_62;
};
PKMN_OFFSET_ASSERT(Unk_1783ac0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1783ac0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1783ac0_Self, field_62, 0x62);
void Unk_1779270(void*);
extern u8 Unk_27fc628;

// 0x7101783ac0
void Unk_1783ac0(void* a0) {
    Unk_1783ac0_Self* self = static_cast<Unk_1783ac0_Self*>(a0);
    Unk_1779270(self);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3c) = 0x7f7fffff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4c) = 4;
    self->field_58 = reinterpret_cast<u64>(&Unk_27fc628);
    self->field_60 = 0;
    self->field_62 = false;
}
