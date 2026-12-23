// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c5910_Self_88;
struct Unk_7c5910_Self {
    u64 _0[0x11];
    Unk_7c5910_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7c5910_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c5910_Self, field_150, 0x150);
struct Unk_7c5910_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7c5910_Self_88, field_3a5, 0x3a5);
void Unk_7faf80(u32, u8, u32);

// 0x71007c5910
void Unk_7c5910(void* a0, u8 a1) {
    Unk_7c5910_Self* self = static_cast<Unk_7c5910_Self*>(a0);
    u32 v0 = a1;
    Unk_7faf80(self->field_150, self->field_88->field_3a5, v0);
}
