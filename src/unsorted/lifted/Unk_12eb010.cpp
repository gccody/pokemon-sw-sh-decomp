// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12eb010_Self_0 {
    u64 _0[0xc4];
    u32 field_620;
};
PKMN_OFFSET_ASSERT(Unk_12eb010_Self_0, field_620, 0x620);
struct Unk_12eb010_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_12eb010_Arg1, field_4, 0x4);
void Unk_12e9a10(void*, u32, u32);

// 0x71012eb010
void Unk_12eb010(void* a0, void* a1) {
    Unk_12eb010_Self_0** self = static_cast<Unk_12eb010_Self_0**>(a0);
    Unk_12eb010_Arg1* p1_ = static_cast<Unk_12eb010_Arg1*>(a1);
    u32 v0 = p1_->field_4;
    Unk_12eb010_Self_0* p0 = *self;
    p0->field_620 = v0;
    Unk_12e9a10(p0, v0, v0);
}
