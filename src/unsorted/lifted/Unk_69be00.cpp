// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_69be00_Self_50 {
    u8 _0[0x68];
    u64 field_68;
    u8 _70[0x40];
    bool field_b0;
};
PKMN_OFFSET_ASSERT(Unk_69be00_Self_50, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_69be00_Self_50, field_b0, 0xb0);
struct Unk_69be00_Self {
    u8 _0[0x50];
    Unk_69be00_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69be00_Self, field_50, 0x50);
void Unk_4180d0(u64);

// 0x710069be00
void Unk_69be00(void* a0) {
    Unk_69be00_Self* self = static_cast<Unk_69be00_Self*>(a0);
    Unk_69be00_Self_50* p0 = self->field_50;
    Unk_4180d0(p0->field_68);
    p0->field_b0 = false;
}
