// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ebc8a0_Self_6a8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ebc8a0_Self_6a8, field_58, 0x58);
struct Unk_ebc8a0_Self {
    u32 _0[0x195];
    u32 field_654;
    u8 _658[0x50];
    Unk_ebc8a0_Self_6a8* field_6a8;
    u8 _6b0[0x40];
    u64 field_6f0;
    u8 _6f8[0x18];
    u8 field_710[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ebc8a0_Self, field_654, 0x654);
PKMN_OFFSET_ASSERT(Unk_ebc8a0_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_ebc8a0_Self, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_ebc8a0_Self, field_710, 0x710);
void Unk_ebc3f0(void*, u32, u32);

// 0x7100ebc8a0
void Unk_ebc8a0(void* a0, u32 a1) {
    Unk_ebc8a0_Self* self = static_cast<Unk_ebc8a0_Self*>(a0);
    switch (a1) {
        case 0:
        case 2: {
            Unk_ebc8a0_Self_6a8* p0 = self->field_6a8;
            if (p0 != nullptr) {
                p0->field_58 |= 1;
            }
            Unk_ebc3f0(self, 0, self->field_654);
            return;
        }
        case 1:
        case 3: {
            u64 v0 = self->field_6f0;
            if (v0 == 0) {
                return;
            }
            u32 l0;
            l0 = a1;
            reinterpret_cast<void (*)(void*, void*)>(v0)(self->field_710, &l0);
            return;
        }
        default:
            return;
    }
}
