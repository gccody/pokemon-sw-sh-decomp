// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f808d0_Self_0 {
    u64 _0[0x55];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
};
PKMN_OFFSET_ASSERT(Unk_f808d0_Self_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f808d0_Self_0, field_2ac, 0x2ac);
void Unk_f7de70(void*);

// 0x7100f808d0
void Unk_f808d0(void* a0) {
    Unk_f808d0_Self_0** self = static_cast<Unk_f808d0_Self_0**>(a0);
    Unk_f808d0_Self_0* p0 = *self;
    Unk_f7de70(p0);
    p0->field_2ac = 0xd;
    p0->field_2a8 = 1;
}
