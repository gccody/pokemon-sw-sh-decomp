// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ce180_Self {
    u8 _0[0x6a];
    u16 field_6a;
    u8 _6c[0x1c];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_7ce180_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_7ce180_Self, field_88, 0x88);
struct Unk_7ce180_Local18 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_7ce180_Local18, field_0, 0x0);
void Unk_1453570(u64, void*, u64, u32);

// 0x71007ce180
void Unk_7ce180(void* a0, u64 a1, u32 a2) {
    Unk_7ce180_Self* self = static_cast<Unk_7ce180_Self*>(a0);
    Unk_7ce180_Local18 l0;
    Unk_1453570(self->field_88, &l0, a1, a2);
    self->field_6a = l0.field_0;
}
