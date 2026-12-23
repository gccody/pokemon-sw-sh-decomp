// Scope: common
#include <types.h>
struct Unk_7caf10_Self {
    u64 _0[0x11];
    u32* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7caf10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7caf10_Self, field_150, 0x150);

// 0x71007caf10
bool Unk_7caf10(u64 a0) {
    if (reinterpret_cast<Unk_7caf10_Self*>(a0)->field_150 == 2)
        return false;
    switch (*reinterpret_cast<Unk_7caf10_Self*>(a0)->field_88) {
        case 0:
            return true;
        case 1:
        case 2:
        case 3:
            return false;
        default:
            return false;
    }
}
