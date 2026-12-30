// Scope: common
// The table of moves an egg can inherit (see 0x7100788740). Its constructor
// at 0x7100782940 clears the last move separately at offset 0x4a.
#include <types.h>

struct Unk_782c90 {
    u64 _0;
    u8 field_8;
    u8 _9[3];
    u16 field_c;
    u16 field_e[31];
};
PKMN_SIZE_ASSERT(Unk_782c90, 0x50);
PKMN_OFFSET_ASSERT(Unk_782c90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_782c90, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_782c90, field_e, 0xe);

// 0x7100782c90
u32 Unk_782c90_get(const Unk_782c90* self) {
    if (self->field_8 == 0) {
        return 0;
    }
    return self->field_c;
}

// 0x7100782cb0
u32 Unk_782cb0(void* table, u32 index) {
    const auto* self = static_cast<const Unk_782c90*>(table);
    if (!self->field_8 || index >= 31)
        return 0;
    if (index >= self->field_c)
        return 0;
    return self->field_e[index];
}

// 0x7100782cf0
bool Unk_782cf0(void* table, u32 move) {
    const u32 count = Unk_782c90_get(static_cast<const Unk_782c90*>(table));
    for (u32 i = 0; i < count; ++i) {
        if (Unk_782cb0(table, i) == move)
            return true;
    }
    return false;
}
