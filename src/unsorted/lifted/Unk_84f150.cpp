// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_84f150_S0 {
    u8 _0[0x8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_84f150_S0, field_8, 0x8);
struct Unk_84f150_Self {
    u8 _0[0x8];
    u8 field_8[0x5];
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_84f150_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84f150_Self, field_d, 0xd);

// 0x710084f150
void Unk_84f150(void* a0, u8 a1) {
    Unk_84f150_Self* self = static_cast<Unk_84f150_Self*>(a0);
    u8 v0 = self->field_d;
    if (static_cast<u64>(v0) != 0) {
        u64 v1 = 0;
        do {
            if (self->field_8[v1] == a1) {
                return;
            }
            v1 = v1 + 1;
        } while (v1 < v0);
    }
    reinterpret_cast<Unk_84f150_S0*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v0))->field_8 =
        a1;
    ++self->field_d;
}
