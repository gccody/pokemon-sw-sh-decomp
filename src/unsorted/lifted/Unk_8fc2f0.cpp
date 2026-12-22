// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8fc2f0_Self {
    u8 _0[0xf0];
    u64 field_f0;
    u8 _f8[0x18];
    u8 field_110[0xe0];
    u8 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_8fc2f0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_8fc2f0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_8fc2f0_Self, field_1f0, 0x1f0);
struct Unk_8fc320_Self {
    u8 _0[0x170];
    u64 field_170;
    u8 _178[0x18];
    u8 field_190[0x60];
    u8 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_8fc320_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_8fc320_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_8fc320_Self, field_1f0, 0x1f0);

// 0x71008fc2f0
void Unk_8fc2f0(void* a0) {
    Unk_8fc2f0_Self* self = static_cast<Unk_8fc2f0_Self*>(a0);
    if (self->field_1f0 != 0) {
        return;
    }
    u64 v0 = self->field_f0;
    self->field_1f0 = 1;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_110);
}

// 0x71008fc320
void Unk_8fc320(void* a0) {
    Unk_8fc320_Self* self = static_cast<Unk_8fc320_Self*>(a0);
    if (self->field_1f0 == 0) {
        return;
    }
    u64 v0 = self->field_170;
    self->field_1f0 = 0;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_190);
}
