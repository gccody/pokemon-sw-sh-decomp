// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8047c0_S0 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_8047c0_S0, field_0, 0x0);
extern u8 Unk_1f1222e __attribute__((visibility("hidden")));

// 0x71008047c0
u8 Unk_8047c0(u32 a0, u16 a1) {
    u64 v0 = 0;
    do {
        Unk_8047c0_S0* p0 =
            reinterpret_cast<Unk_8047c0_S0*>(reinterpret_cast<Unk_Stride<0xc>*>(&Unk_1f1222e) + v0);
        if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) - 0x6) == a0 &&
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) - 0x2) == a1) {
            return p0->field_0;
        }
        v0 = v0 + 1;
    } while (v0 < 0x23);
    return 0x12;
}
