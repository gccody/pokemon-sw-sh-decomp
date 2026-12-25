// Scope: common
#include <types.h>

struct Unk_16eff40_Slot { u8 _0[0x10]; u32 field_10; u8 _14[0x634]; };
struct Unk_16eff40_Self { u8 _0[0x2d8]; Unk_16eff40_Slot* field_2d8; };
PKMN_SIZE_ASSERT(Unk_16eff40_Slot, 0x648);
PKMN_OFFSET_ASSERT(Unk_16eff40_Self, field_2d8, 0x2d8);

// 0x71016eff40
bool Unk_16eff40(const Unk_16eff40_Self* self, u32 a, u32 b) {
    if (self->field_2d8 == nullptr) {
        return false;
    }
    bool found = false;
    for (u32 i = 0; i < 4; ++i) {
        u32 id = self->field_2d8[i].field_10;
        if (id != 0 && id != a && id != b) { found = true; break; }
    }
    return found;
}
