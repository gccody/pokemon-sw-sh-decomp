// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3bd730_Self {
    u8 _0[0x40];
    u8 field_40;
    u8 _41[0x3];
    f32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_3bd730_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3bd730_Self, field_44, 0x44);
extern "C" float expf(float);
extern u16 Unk_2382e78;

// 0x71003bd730
void Unk_3bd730(void* a0, u32 a1) {
    Unk_3bd730_Self* self = static_cast<Unk_3bd730_Self*>(a0);
    if (a1 == 0) {
        return;
    }
    if (!(self->field_40 & 2)) {
        return;
    }
    self->field_44 = expf(static_cast<f32>(-Unk_2382e78) / (static_cast<f32>(static_cast<s32>(a1)) * 9.6f));
}
