// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f24a50_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x51];
    u8 field_621;
};
PKMN_OFFSET_ASSERT(Unk_f24a50_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f24a50_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f24a50_Self, field_621, 0x621);
u64 Unk_1500c40(u64);

// 0x7100f24a50
u64 Unk_f24a50(void* a0, u64 a1, u64 a2) {
    Unk_f24a50_Self* self = static_cast<Unk_f24a50_Self*>(a0);
    u32 v0;
    switch (a2) {
        case 0x8946a71c29e879ba: {
            v0 = 8;
            self->field_5cc = v0;
            break;
        }
        case 0x19c5c183608f28d1: {
            v0 = 0xa;
            self->field_5cc = v0;
            break;
        }
        case 0x8946a21c29e8713b: {
            v0 = 7;
            self->field_5cc = v0;
            break;
        }
        case 0x7e3f4814151ffde8:
        case 0xb426ac477f44ad90: {
            v0 = 0xb;
            self->field_5cc = v0;
            break;
        }
        case 0x8946a31c29e872ee: {
            v0 = 5;
            self->field_5cc = v0;
            break;
        }
        case 0x8946a41c29e874a1: {
            v0 = 4;
            self->field_5cc = v0;
            break;
        }
        case 0xc2eca7af725097d5: {
            v0 = 2;
            self->field_5cc = v0;
            break;
        }
        case 0x8946a11c29e86f88: {
            v0 = self->field_621 == 0 ? 0xc : 6;
            self->field_5cc = v0;
            break;
        }
        case 0x8946a81c29e87b6d: {
            v0 = 9;
            self->field_5cc = v0;
            break;
        }
    }
    u64 v1 = self->field_4c0;
    if (v1 == 0) {
        return 0;
    }
    return Unk_1500c40(v1);
}
