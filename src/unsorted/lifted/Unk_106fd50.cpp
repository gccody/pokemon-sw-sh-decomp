// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106fd50_Return {
    Unk_106fd50_Return() {}
    Unk_106fd50_Return(const Unk_106fd50_Return&);
};
struct Unk_106fd50_Self {
    u32 _0[0x7];
    u32 field_1c;
    u8 _20[0x6];
    u8 field_26[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106fd50_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106fd50_Self, field_26, 0x26);
Unk_106fd50_Return Unk_1070b00(void*, u32);

// 0x710106fd50
Unk_106fd50_Return Unk_106fd50(void* a0) {
    Unk_106fd50_Self* self = static_cast<Unk_106fd50_Self*>(a0);
    return Unk_1070b00(self->field_26, self->field_1c);
}
