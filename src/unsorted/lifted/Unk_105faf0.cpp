// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_105faf0_Self_70;
struct Unk_105faf0_Self {
    u64 _0[0xe];
    Unk_105faf0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_105faf0_Self, field_70, 0x70);
struct Unk_105faf0_Self_70 {
    u64 _0[0x36d];
    u64 field_1b68;
    u8 field_1b70;
    u8 _1b71[0xd7f];
    u64 field_28f0;
    u8 field_28f8;
    u8 _28f9[0xd7f];
    u64 field_3678;
    u8 field_3680;
    u8 _3681[0xd7f];
    u64 field_4400;
    u8 field_4408;
    u8 _4409[0xd7f];
    u64 field_5188;
    u8 field_5190;
    u8 _5191[0xd7f];
    u64 field_5f10;
    u8 field_5f18;
    u8 _5f19[0xd7f];
    u64 field_6c98;
    u8 field_6ca0;
    u8 _6ca1[0xd7f];
    u64 field_7a20;
    u8 field_7a28;
};
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_1b68, 0x1b68);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_1b70, 0x1b70);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_28f0, 0x28f0);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_28f8, 0x28f8);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_3678, 0x3678);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_3680, 0x3680);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_4400, 0x4400);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_4408, 0x4408);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_5188, 0x5188);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_5190, 0x5190);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_5f10, 0x5f10);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_5f18, 0x5f18);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_6c98, 0x6c98);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_6ca0, 0x6ca0);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_7a20, 0x7a20);
PKMN_OFFSET_ASSERT(Unk_105faf0_Self_70, field_7a28, 0x7a28);

// 0x710105faf0
bool Unk_105faf0(void* a0) {
    Unk_105faf0_Self* self = static_cast<Unk_105faf0_Self*>(a0);
    Unk_105faf0_Self_70* p0 = self->field_70;
    if (p0 == nullptr || (p0->field_1b68 != 0 && p0->field_1b70 == 0) ||
        (p0->field_28f0 != 0 && p0->field_28f8 == 0) ||
        (p0->field_3678 != 0 && p0->field_3680 == 0) ||
        (p0->field_4400 != 0 && p0->field_4408 == 0) ||
        (p0->field_5188 != 0 && p0->field_5190 == 0) ||
        (p0->field_5f10 != 0 && p0->field_5f18 == 0) ||
        (p0->field_6c98 != 0 && p0->field_6ca0 == 0)) {
        return false;
    }
    if (p0->field_7a20 != 0 && p0->field_7a28 == 0) {
        return false;
    }
    return true;
}
