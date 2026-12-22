// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_af4e20_Self {
    u64 _0[0xbf];
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_af4e20_Self, field_5f8, 0x5f8);
void Unk_14ab0c0(u64, u64);

// 0x7100af4e20
void Unk_af4e20(void* a0, bool a1) {
    Unk_af4e20_Self* self = static_cast<Unk_af4e20_Self*>(a0);
    if (a1 & 1) {
        u64 l0;
        {
            l0 = 0x5dcf04a7eab5508d;
            Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
        }
        return;
    }
    u64 l1;
    l1 = 0x5d535ce6aac7e0c2;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l1));
}
