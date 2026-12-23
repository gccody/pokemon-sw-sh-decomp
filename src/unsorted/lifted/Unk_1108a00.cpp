// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1108a00_Self {
    u32 _0[0x15];
    u8 field_54;
    u8 _55[0x3];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1108a00_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1108a00_Self, field_58, 0x58);
void Unk_7678a0(void*, u32);
void Unk_7678e0(void*, u32);

// 0x7101108a00
void Unk_1108a00(void* a0, u32 a1) {
    Unk_1108a00_Self* self = static_cast<Unk_1108a00_Self*>(a0);
    if (self->field_54 != 0 || a1 == 0) {
        return;
    }
    void* p0 = self->field_58;
    if (static_cast<s32>(a1) >= 1) {
        Unk_7678a0(p0, static_cast<u8>(a1));
        return;
    }
    Unk_7678e0(p0, static_cast<u8>(-a1));
}
