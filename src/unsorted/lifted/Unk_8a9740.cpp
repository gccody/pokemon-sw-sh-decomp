// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b9048 {
    u64 vf286(u32);
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_23b9048, field_58, 0x58);
u64 Unk_7ccf60(u64, u8);

// 0x71008a9740
u64 Unk_23b9048::vf286(u32 a0) {
    u64 v0 = field_58;
    if (v0 == 0) {
        return 0;
    }
    return Unk_7ccf60(v0, static_cast<u8>(a0));
}
