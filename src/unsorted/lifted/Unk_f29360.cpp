// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f29360_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_f29360_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f29360_Self, field_5cc, 0x5cc);
u64 Unk_1500c40(u64);

// 0x7100f29360
u64 Unk_f29360(void* a0, u64 a1, u64 a2) {
    Unk_f29360_Self* self = static_cast<Unk_f29360_Self*>(a0);
    u32 v0;
    switch (a2) {
        case 0x46f5bfa00507cf92: {
            v0 = 5;
            self->field_5cc = v0;
            break;
        }
        case 0x19c5c183608f28d1: {
            v0 = 4;
            self->field_5cc = v0;
            break;
        }
        case 0x7e3f4814151ffde8:
        case 0xb426ac477f44ad90: {
            v0 = 6;
            self->field_5cc = v0;
            break;
        }
        case 0xc2eca7af725097d5: {
            v0 = 3;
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
