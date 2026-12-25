// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_132b6c0_Self {
    u64 _0[0xbf];
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_132b6c0_Self, field_5f8, 0x5f8);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_14e1a30(u64, bool);
void Unk_e80580(u64, bool, bool);

// 0x710132b6c0
void Unk_132b6c0(void* a0, u32 a1) {
    Unk_132b6c0_Self* self = static_cast<Unk_132b6c0_Self*>(a0);
    switch (a1) {
        case 0:
        case 2: {
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
            u64 v0 = self->field_5f8;
            if (v0 == 0) {
                break;
            }
            Unk_14e1a30(v0, 0);
            return;
        }
        case 1:
        case 3: {
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            u64 v1 = self->field_5f8;
            if (v1 == 0) {
                break;
            }
            Unk_14e1a30(v1, 0);
            return;
        }
    }
}
