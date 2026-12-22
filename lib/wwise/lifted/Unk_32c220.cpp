// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_32c220_Self_8;
struct Unk_32c220_Self {
    u8 _0[0x8];
    Unk_32c220_Self_8* field_8;
    u8 _10[0x74];
    f32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_32c220_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32c220_Self, field_84, 0x84);
struct Unk_32c220_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_32c220_Self_8, field_48, 0x48);
void Unk_3e7ef0(void*, u64);
extern u8 Unk_24bbb80;

// 0x710032c220
bool Unk_32c220(void* a0, f32 a1) {
    Unk_32c220_Self* self = static_cast<Unk_32c220_Self*>(a0);
    self->field_84 = a1;
    Unk_3e7ef0(&Unk_24bbb80, self->field_8->field_48);
    return true;
}
