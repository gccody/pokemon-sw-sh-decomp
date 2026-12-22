// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_1136250_Self {
    u64 _0[0x61];
    u32 field_308;
    u16 field_30c;
    u8 _30e[0x62];
    u8 field_370[0x3f0];
    u8 field_760[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1136250_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_1136250_Self, field_30c, 0x30c);
PKMN_OFFSET_ASSERT(Unk_1136250_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1136250_Self, field_760, 0x760);
void Unk_116c4d0(void*, bool);
bool Unk_116deb0(void*);
void Unk_116df70(void*, bool);

// 0x7101136250
void Unk_1136250(Unk_239a418* a0) {
    Unk_1136250_Self* self = reinterpret_cast<Unk_1136250_Self*>(a0);
    memset(self->field_760, 0, 0x10);
    self->field_30c = 0;
    Unk_116c4d0(self->field_370, false);
    u32 v0 = self->field_308;
    if (v0 != 4 && v0 != 1) {
        return;
    }
    if (Unk_116deb0(self->field_370)) {
        return;
    }
    Unk_116df70(self->field_370, true);
}
