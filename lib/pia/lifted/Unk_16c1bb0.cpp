// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c600;
struct Unk_16c1bb0_Self {
    u64 field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16c1bb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16c1bb0_Self, field_8, 0x8);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();

// 0x71016c1bb0
u64 Unk_16c1bb0(void* a0) {
    Unk_16c1bb0_Self* self = static_cast<Unk_16c1bb0_Self*>(a0);
    if (self->field_8 == 0) {
        return static_cast<u64>(-1);
    }
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    u64 v0 = l0;
    u64 v1 = self->field_0;
    return static_cast<s64>(v0 - v1) / *Unk_165c6b0();
}
