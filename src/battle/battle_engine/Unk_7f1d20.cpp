// Scope: common
// Reads a Pokemon's greatest health again and raises or lowers its health
// with it. Placeholder names.
#include "battle/battle_engine/Unk_7ee6b0.h"

struct Unk_7f36e0;
u32 Unk_7644a0(u64, u32);
u32 Unk_763e60(u64, u32);
f32 Unk_7f36e0_getField20(const Unk_7f36e0*);

struct Unk_7f1d20_Self {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0xa];
    u16 field_72;
    u16 field_74;
    u8 _76[0x273 - 0x76];
    bool field_273;
    u8 _274[4];
    Unk_7f36e0* field_278;
    u8 _280[0x18];
    bool field_298;
};
PKMN_OFFSET_ASSERT(Unk_7f1d20_Self, field_298, 0x298);

// 0x71007f1d20
void Unk_7f1d20(Unk_7f1d20_Self* self) {
    const bool second = self->field_298;
    const u32 max = Unk_7eef50(reinterpret_cast<const Unk_7ee6b0*>(self), 0xd);
    const u32 old = Unk_7eef50(reinterpret_cast<const Unk_7ee6b0*>(self), 0xf);
    u16 value = second ? Unk_7644a0(self->field_60, 0) : Unk_763e60(self->field_60, 0);
    if (self->field_273)
        value = Unk_7f36e0_getField20(self->field_278) * value;
    self->field_72 = value;
    if (old < value) {
        const u16 more = value - old;
        const u16 now = self->field_74 + more;
        self->field_74 = now > value ? value : now;
    }
    if (old > value && max > value) {
        const u16 less = max - value;
        self->field_74 = (self->field_74 > less ? self->field_74 : less) - less;
    }
}
