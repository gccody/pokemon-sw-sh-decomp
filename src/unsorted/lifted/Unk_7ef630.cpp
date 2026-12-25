// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7f88c0;
struct Unk_7ef630_Self {
    u64 _0[0x17];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_7ef630_Self, field_b8, 0xb8);
bool Unk_7f88c0_check(const Unk_7f88c0*);

// 0x71007ef630
bool Unk_7ef630(void* a0) {
    Unk_7ef630_Self* self = static_cast<Unk_7ef630_Self*>(a0);
    if ((self->field_b8 & 7) != 0) {
        if (Unk_7f88c0_check(
                reinterpret_cast<const Unk_7f88c0*>(reinterpret_cast<u64>(self) + 0xb8))) {
            return true;
        }
    }
    return false;
}
