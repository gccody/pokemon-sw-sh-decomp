// Scope: common
#include <types.h>
struct Unk_eb5c90_Self {
    u8 _0[0x1a];
    u8 field_1a;
    u8 _1b[0x25];
    s32 field_40;
    u32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_eb5c90_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_eb5c90_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_eb5c90_Self, field_44, 0x44);

// 0x7100eb5c90
bool Unk_eb5c90(void* a0) {
    if ((2 | static_cast<Unk_eb5c90_Self*>(a0)->field_44) != 2) {
        return false;
    }
    if (!(static_cast<Unk_eb5c90_Self*>(a0)->field_40 <= 3) ||
        0 != static_cast<Unk_eb5c90_Self*>(a0)->field_1a) {
        return false;
    }
    return true;
}
