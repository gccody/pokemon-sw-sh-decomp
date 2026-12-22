// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fb2a90_Self_0 {
    u8 _0[0xa0];
    u8 field_a0[0x2b0];
    u32 field_350;
    u8 field_354;
};
PKMN_OFFSET_ASSERT(Unk_fb2a90_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fb2a90_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_fb2a90_Self_0, field_354, 0x354);
void Unk_fa98b0(void*);
void Unk_fb2660(void*, u32);

// 0x7100fb2a90
void Unk_fb2a90(void* a0, void* a1) {
    Unk_fb2a90_Self_0** self = static_cast<Unk_fb2a90_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_fb2a90_Self_0* p0 = *self;
    u32 v0 = *p1_;
    p0->field_350 = v0;
    if (p0->field_354 != 0) {
        Unk_fa98b0(p0->field_a0);
        return;
    }
    Unk_fb2660(p0, v0);
}
