// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_167e880_Self {
    u8 _0[0x53];
    u8 field_53;
    u8 _54[0x1b];
    s8 field_6f;
};
PKMN_OFFSET_ASSERT(Unk_167e880_Self, field_53, 0x53);
PKMN_OFFSET_ASSERT(Unk_167e880_Self, field_6f, 0x6f);

// 0x710167e880
u32 Unk_167e880(Unk_167e880_Self* a0) {
    u8 v0 = Unk_Get(a0->field_53);
    if (v0 != 2) {
        return 0;
    }
    return a0->field_6f;
}
