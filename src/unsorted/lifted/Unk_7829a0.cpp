// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7829a0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x1];
    u8 field_a[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7829a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7829a0_Self, field_a, 0xa);
struct Unk_7829a0_Local68 {
    u16 field_0;
    u8 _2[0x46];
};
PKMN_OFFSET_ASSERT(Unk_7829a0_Local68, field_0, 0x0);
void Unk_782a20(void*, u32);

// 0x71007829a0
void Unk_7829a0(void* a0, u32 a1, u16 a2) {
    Unk_7829a0_Self* self = static_cast<Unk_7829a0_Self*>(a0);
    s32 v1;
    if (static_cast<s32>(a1) <= 0x37a && a1 - 0x37b >= 2) {
        if (a2 != 0) {
            Unk_7829a0_Local68 l0;
            Unk_782a20(&l0, a1);
            u16 v0 = l0.field_0;
            v1 = v0 + a2 - 1;
        } else {
            v1 = a1;
        }
    } else {
        v1 = 0;
    }
    Unk_782a20(self->field_a, v1);
    self->field_8 = 1;
}
