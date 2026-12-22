// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_d14ec0_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x6];
    bool field_6a;
    u8 _6b[0x1d];
    u32 field_88;
    u8 _8c[0x4];
    float32x4_t field_90;
    u8 field_a0;
    u8 _a1[0x3];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_d14ec0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d14ec0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d14ec0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_d14ec0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d14ec0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d14ec0_Self, field_a4, 0xa4);

// 0x7100d14ec0
void Unk_d14ec0(void* a0, u32 a1) {
    Unk_d14ec0_Self* self = static_cast<Unk_d14ec0_Self*>(a0);
    if ((self->field_60 | 1) != 5) {
        self->field_a0 = 1;
    }
    self->field_60 = 5;
    self->field_6a = false;
    self->field_88 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xf4) = 0;
    self->field_a4 = a1;
    self->field_90 = float32x4_t{0.0f, 0.0f, -1.0f, 0.0f};
}
