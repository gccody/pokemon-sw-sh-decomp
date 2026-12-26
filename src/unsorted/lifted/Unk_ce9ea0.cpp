// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ce9ea0_Self_390_a0 {
    u8 _0[0xd8];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_ce9ea0_Self_390_a0, field_d8, 0xd8);
struct Unk_ce9ea0_Self_390 {
    u8 _0[0xa0];
    Unk_ce9ea0_Self_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ce9ea0_Self_390, field_a0, 0xa0);
struct Unk_ce9ea0_Self {
    u8 _0[0x390];
    Unk_ce9ea0_Self_390* field_390;
};
PKMN_OFFSET_ASSERT(Unk_ce9ea0_Self, field_390, 0x390);
struct Unk_ce9ec0_Self_390_a0 {
    u8 _0[0xd8];
    u8 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_ce9ec0_Self_390_a0, field_d8, 0xd8);
struct Unk_ce9ec0_Self_390 {
    u8 _0[0xa0];
    Unk_ce9ec0_Self_390_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ce9ec0_Self_390, field_a0, 0xa0);
struct Unk_ce9ec0_Self {
    u8 _0[0x390];
    Unk_ce9ec0_Self_390* field_390;
};
PKMN_OFFSET_ASSERT(Unk_ce9ec0_Self, field_390, 0x390);

// 0x7100ce9ea0
void Unk_ce9ea0(void* a0, u32 a1) {
    Unk_ce9ea0_Self* self = static_cast<Unk_ce9ea0_Self*>(a0);
    self->field_390->field_a0->field_d8 = (a1 & 1) != 0;
}

// 0x7100ce9ec0
u8 Unk_ce9ec0(void* a0) {
    Unk_ce9ec0_Self* self = static_cast<Unk_ce9ec0_Self*>(a0);
    u8 v0 = self->field_390->field_a0->field_d8;
    return v0;
}
