// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b9048 {
    u64 vf291(u8);
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_23b9048, field_58, 0x58);
u64 Unk_7cd090(void*, u8);

// 0x71008a9870
u64 Unk_23b9048::vf291(u8 a0) {
    void* p0 = field_58;
    if (p0 == nullptr) {
        return 0;
    }
    return Unk_7cd090(p0, a0);
}
