// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ab1a20_Self {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x2d26];
    u8 field_2d86[0x286];
    u32 field_300c;
};
PKMN_OFFSET_ASSERT(Unk_ab1a20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ab1a20_Self, field_2d86, 0x2d86);
PKMN_OFFSET_ASSERT(Unk_ab1a20_Self, field_300c, 0x300c);
bool Unk_14ab2b0(u64, u64);

// 0x7100ab1a20
bool Unk_ab1a20(void* a0) {
    Unk_ab1a20_Self* self = static_cast<Unk_ab1a20_Self*>(a0);
    for (u32 v1 = 0; v1 < (self->field_300c >> 0x14 & 0x3f) * (self->field_300c >> 0x1a); ++v1) {
        if (!Unk_14ab2b0(self->field_58,
                         reinterpret_cast<u64>(
                             reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x78>*>(self) +
                                                   self->field_2d86[v1]) +
                             0xb0))) {
            return false;
        }
    }
    return true;
}
