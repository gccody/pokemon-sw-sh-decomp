// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1353ec0_S0 {
    u32 _0[0x149];
    s16 field_524[6];
};
PKMN_OFFSET_ASSERT(Unk_1353ec0_S0, field_524, 0x524);

// 0x7101353ec0
u32 Unk_1353ec0(u64 a0, u32 a1) {
    Unk_1353ec0_S0* p0 = reinterpret_cast<Unk_1353ec0_S0*>(
        static_cast<Unk_Stride<0xc>*>(reinterpret_cast<void*>(a0)) + a1);
    u32 v1 = 0;
    for (u32 i = 0; i < 6; ++i) {
        if (p0->field_524[i] != -1) {
            ++v1;
        }
    }
    return v1;
}
