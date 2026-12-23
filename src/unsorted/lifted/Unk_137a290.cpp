// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_137a290_S0 {
    u64 field_0[3];
    u64 field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_137a290_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_137a290_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_137a290_S0, field_20, 0x20);
u32 Unk_12fa520(u32);

// 0x710137a290
bool Unk_137a290(u64 a0, u32 a1) {
    u32 v0 = Unk_12fa520(a1) - 1;
    Unk_137a290_S0* p0 =
        v0 > 0x18f ? nullptr
                   : reinterpret_cast<Unk_137a290_S0*>(
                         reinterpret_cast<u8*>(
                             static_cast<Unk_Stride<0x30>*>(reinterpret_cast<void*>(a0)) + v0) +
                         0x60);
    if (!(v0 > 0x18f)) {
        if (p0->field_20 & 1) {
            return false;
        }
        for (u32 i = 0; i < 3; ++i) {
            if (p0->field_0[i] != 0) {
                return true;
            }
        }
        return p0->field_18 != 0;
    }
    return false;
}
