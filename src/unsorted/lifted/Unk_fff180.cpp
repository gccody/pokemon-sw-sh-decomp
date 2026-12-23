// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T>
inline bool Unk_Equal(T a, T b) {
    return a == b;
}
struct Unk_fff180_Self_88 {
    u32 _0[0x21];
    u16 field_84;
};
PKMN_OFFSET_ASSERT(Unk_fff180_Self_88, field_84, 0x84);
struct Unk_fff180_Self {
    u64 _0[0x11];
    Unk_fff180_Self_88* field_88;
    u8 _90[0xb9];
    u8 field_149;
};
PKMN_OFFSET_ASSERT(Unk_fff180_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fff180_Self, field_149, 0x149);

// 0x7100fff180
bool Unk_fff180(void* a0) {
    Unk_fff180_Self* self = static_cast<Unk_fff180_Self*>(a0);
    Unk_fff180_Self_88* p0 = self->field_88;
    u8 v0 = self->field_149;
    s32 v1 = v0 + 0x7d0;
    u16 v2 = p0->field_84;
    return Unk_Equal<u16>(v2, v1);
}
