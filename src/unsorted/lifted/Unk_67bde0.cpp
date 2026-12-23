// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_67bde0;
struct Unk_67bde0_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x1c];
    u8 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_67bde0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67bde0_Self, field_7c, 0x7c);
bool Unk_67c120(u64, u64, u32);

// 0x710067bde0
bool Unk_67bde0_call(Unk_67bde0* a0, u64 a1, u32 a2) {
    Unk_67bde0_Self* self = reinterpret_cast<Unk_67bde0_Self*>(a0);
    if (a2 == 0) {
        return false;
    }
    if (self->field_7c == 0) {
        return false;
    }
    return Unk_67c120(a1, self->field_58, a2);
}
