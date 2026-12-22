// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_37d6b0_T;
struct Unk_37b3e0_Self {
    u64 _0[0x8];
    void* field_40;
    u8 _48[0x8];
    f32 field_50;
    u8 _54[0xa4];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_37b3e0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_37b3e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_37b3e0_Self, field_f8, 0xf8);
void Unk_3b1560(void*, u32, void*);

// 0x710037b3e0
u32 Unk_37b3e0(Unk_37d6b0_T* a0, u64 a1, u64 a2, u64 a3) {
    Unk_37b3e0_Self* self = reinterpret_cast<Unk_37b3e0_Self*>(a0);
    if (self->field_f8 == 0) {
        return 2;
    }
    if (a1 != 0) {
        u32 v0 = *reinterpret_cast<u32*>(a2);
        u32 v1 = v0 < 3 ? v0 : 3;
        *reinterpret_cast<u32*>(a2) = v1;
        Unk_3b1560(self->field_40, static_cast<u64>(v1), reinterpret_cast<void*>(a1));
    } else {
        *reinterpret_cast<u32*>(a2) = 3;
    }
    *reinterpret_cast<f32*>(a3) = self->field_50 * 57.295776f;
    return 1;
}
