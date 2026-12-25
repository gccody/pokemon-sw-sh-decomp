// Scope: common
#include <types.h>

struct Unk_7ee6b0;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);

struct Unk_8c2580_Self {
    u8 _0[0xa8];
    u32 field_a8[1][4];
};
PKMN_OFFSET_ASSERT(Unk_8c2580_Self, field_a8, 0xa8);

// 0x71008c2580
bool Unk_8c2580(u64 selfAddress, void* pokemon, u32 id) {
    const Unk_8c2580_Self* const self = reinterpret_cast<const Unk_8c2580_Self*>(selfAddress);
    const u8 index = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(pokemon));
    for (u32 i = 0; i < 4; ++i) {
        if (self->field_a8[index][i] != 0 && self->field_a8[index][i] == id)
            return true;
    }
    return false;
}
