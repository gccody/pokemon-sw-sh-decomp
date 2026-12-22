// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104a0c0_Self {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104a0c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104a0c0_Self, field_8, 0x8);
struct Unk_104a0c0_Local28 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_104a0c0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104a0c0_Local28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a0c0_Local28, field_10, 0x10);
void Unk_104a310(void*, u64, void*, void*);

// 0x710104a0c0
void Unk_104a0c0(void* a0, u64 a1, u32 a2, u64 a3) {
    Unk_104a0c0_Self* self = static_cast<Unk_104a0c0_Self*>(a0);
    self->field_0 = a2;
    Unk_104a0c0_Local28 l0;
    l0.field_0 = a1;
    l0.field_8 = 0;
    bool l1;
    l1 = false;
    l0.field_10 = 0;
    Unk_104a310(self->field_8, a3, &l1, &l0);
}
