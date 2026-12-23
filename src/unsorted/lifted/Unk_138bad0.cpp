// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_138bad0_S0 {
    u32 _0[0x3];
    u8 field_c;
    u8 _d[0x5b];
};
PKMN_OFFSET_ASSERT(Unk_138bad0_S0, field_c, 0xc);

// 0x710138bad0
u64 Unk_138bad0(u64 a0, u32 a1) {
    if (!(static_cast<s32>(a1) > 0x31)) {
        Unk_138bad0_S0* p0 = &reinterpret_cast<Unk_138bad0_S0*>(
            reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x60)[static_cast<s32>(a1)];
        return p0->field_c == 0 ? 0 : reinterpret_cast<u64>(p0);
    }
    return 0;
}
