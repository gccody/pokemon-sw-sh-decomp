// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ca1d0_Self_88;
struct Unk_7ca1d0_Self {
    u64 _0[0x11];
    Unk_7ca1d0_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7ca1d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ca1d0_Self, field_150, 0x150);
struct Unk_7ca1d0_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7ca1d0_Self_88, field_3a5, 0x3a5);
void Unk_7facf0(u32, u32);

// 0x71007ca1d0
void Unk_7ca1d0(void* a0) {
    Unk_7ca1d0_Self* self = static_cast<Unk_7ca1d0_Self*>(a0);
    Unk_7facf0(self->field_150, self->field_88->field_3a5);
}
