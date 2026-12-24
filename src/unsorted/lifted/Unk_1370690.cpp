// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1370690_S0 {
    u8 field_0[3];
    u8 _3[0xad];
};
PKMN_OFFSET_ASSERT(Unk_1370690_S0, field_0, 0x0);

// 0x7101370690
u32 Unk_1370690(u64 a0) {
    u32 v0 = 0;
    u32 v1 = 0;
    do {
        Unk_1370690_S0* p0 = &static_cast<Unk_1370690_S0*>(reinterpret_cast<void*>(a0 + 0x60))[v1];
        u32 v2;
        bool found = false;
        for (u32 i = 0; i < 3; ++i) {
            if (p0->field_0[i] != 0) {
                found = true;
                break;
            }
        }
        if (found) {
            v2 = v0 + 1;
        } else {
            v2 = v0;
        }
        u32 v3 = v1 + 1;
        v0 = v2;
        v1 = v3;
    } while (v1 != 0x97);
    return v0;
}
