// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ebc910_Self_6a8 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_ebc910_Self {
    u64 _0[0x98];
    u64 field_4c0;
    u8 _4c8[0x1e0];
    Unk_ebc910_Self_6a8* field_6a8;
};
PKMN_OFFSET_ASSERT(Unk_ebc910_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ebc910_Self, field_6a8, 0x6a8);
void Unk_1500c40(u64);

// 0x7100ebc910
void Unk_ebc910(void* a0, u32 a1) {
    Unk_ebc910_Self* self = static_cast<Unk_ebc910_Self*>(a0);
    switch (a1) {
        case 1:
        case 3: {
            Unk_ebc910_Self_6a8* p0 = self->field_6a8;
            if (p0 == nullptr) {
                return;
            }
            p0->field_58_0 = false;
            return;
        }
        default:
            return;
        case 0:
        case 2: {
            u64 v0 = self->field_4c0;
            if (v0 == 0) {
                return;
            }
            Unk_1500c40(v0);
            return;
        }
    }
}
