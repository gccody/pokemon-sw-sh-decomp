// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8ac750_S0 {
    u64 _0[0xc];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_8ac750_S0, field_60, 0x60);

// 0x71008ac750
void Unk_8ac750(u64 a0, u8 a1, u32 a2) {
    if (a1 > 4) {
        return;
    }
    if (static_cast<s32>(a2) > 2) {
        return;
    }
    reinterpret_cast<Unk_8ac750_S0*>(
        static_cast<u8*>(reinterpret_cast<void*>(a0)) +
        reinterpret_cast<u64>(
            static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(a1))) + a1) +
        static_cast<u64>(a2))
        ->field_60 = 1;
}
