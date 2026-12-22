// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_840b50_List;
struct Unk_803d60_Self {
    u8 _0[0x2];
    u16 field_2;
};
PKMN_OFFSET_ASSERT(Unk_803d60_Self, field_2, 0x2);

// 0x7100803d60
void Unk_803d60(Unk_840b50_List* a0, u32 a1) {
    Unk_803d60_Self* self = reinterpret_cast<Unk_803d60_Self*>(a0);
    u16 v0 = self->field_2;
    s32 v1 = v0 >> 7 & 0x7f;
    if (static_cast<u32>(v1) > 7) {
        return;
    }
    self->field_2 = v0 + 0x80 & 0x3f80 | v0 & 0xffffc07f;
    reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x4)[static_cast<u32>(v1)] = a1;
}
