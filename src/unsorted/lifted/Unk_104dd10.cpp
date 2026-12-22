// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104dd10_Self {
    u8 _0[0x50];
    u32 field_50;
    u8 _54[0x4];
    s32 field_58;
    u8 _5c[0x10f];
    bool field_16b;
    u8 _16c[0x1];
    bool field_16d;
};
PKMN_OFFSET_ASSERT(Unk_104dd10_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_104dd10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_104dd10_Self, field_16b, 0x16b);
PKMN_OFFSET_ASSERT(Unk_104dd10_Self, field_16d, 0x16d);
u64 Unk_104d7d0(void*);

// 0x710104dd10
void* Unk_104dd10(void* a0, u32 a1) {
    Unk_104dd10_Self* self = static_cast<Unk_104dd10_Self*>(a0);
    if (self->field_58 <= static_cast<s32>(a1)) {
        u64 r0 = Unk_104d7d0(&self->field_58);
        self->field_50 = 0;
        self->field_16b = false;
        self->field_16d = false;
        return reinterpret_cast<void*>(r0);
    }
    return &self->field_58;
}
