// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1510de0_S0 {
    u64 _0[0x267];
    u32 field_1338;
    u8 _133c[0x2c];
    u32 field_1368;
};
PKMN_OFFSET_ASSERT(Unk_1510de0_S0, field_1338, 0x1338);
PKMN_OFFSET_ASSERT(Unk_1510de0_S0, field_1368, 0x1368);

// 0x7101510de0
u32 Unk_1510de0(u64 a0) {
    u32 v0 = 0;
    u64 v1 = 0xffffffffffffed40;
    do {
        Unk_1510de0_S0* p0 =
            reinterpret_cast<Unk_1510de0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        u32 v2 = p0->field_1338;
        u32 v3 = p0->field_1368;
        u32 v4 = v2 != 0 ? v0 + 1 : v0;
        v0 = v3 != 0 ? v4 + 1 : v4;
        v1 = v1 + 0x60;
    } while (v1 != 0);
    return v0;
}
