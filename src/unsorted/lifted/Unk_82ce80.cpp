// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_82ce80_Self {
    u64 _0[0x169];
    u8 field_b48;
};
PKMN_OFFSET_ASSERT(Unk_82ce80_Self, field_b48, 0xb48);

// 0x710082ce80
u64 Unk_82ce80(void* a0, u8 a1) {
    Unk_82ce80_Self* self = static_cast<Unk_82ce80_Self*>(a0);
    return self->field_b48 > a1
               ? reinterpret_cast<u64>(
                     reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x60>*>(self) + a1) + 0x8)
               : 0;
}
