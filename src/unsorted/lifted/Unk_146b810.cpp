// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_146b810_Self {
    u32 _0[0x173];
    u32 field_5cc;
    u32 field_5d0;
    u8 _5d4[0xc];
    u64 field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_146b810_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_146b810_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_146b810_Self, field_5e0, 0x5e0);
void Unk_14e1a30(u64, bool);

// 0x710146b810
void Unk_146b810(void* a0, u64, u64 a2) {
    Unk_146b810_Self* self = static_cast<Unk_146b810_Self*>(a0);
    Unk_14e1a30(self->field_5e0, false);
    u32 v0 = self->field_5cc;
    u32 v1;
    if (a2 == 0x4e037850425419da) {
        switch (v0) {
            case 1:
                self->field_5d0 = 0;
                return;
            default:
                return;
            case 0:
                self->field_5d0 = 3;
                return;
            case 2: {
                v1 = v0;
                self->field_5d0 = v1;
                return;
            }
        }
    }
    if (v0 != 0) {
        return;
    }
    v1 = 4;
    self->field_5d0 = v1;
}
