// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb390_Self_88;
struct Unk_7cb390_Self {
    u64 _0[0x11];
    Unk_7cb390_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7cb390_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cb390_Self, field_150, 0x150);
struct Unk_7cb390_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7cb390_Self_88, field_3a5, 0x3a5);
void Unk_7fb3c0(u32, u32, u32);

// 0x71007cb390
void Unk_7cb390(void* a0, u8 a1) {
    Unk_7cb390_Self* self = static_cast<Unk_7cb390_Self*>(a0);
    u32 v0 = a1;
    Unk_7fb3c0(self->field_150, self->field_88->field_3a5, v0);
}
