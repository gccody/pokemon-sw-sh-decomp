// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fb1290_Self_0 {
    u8 _0[0xc0];
    u8 field_c0[0x2b8];
    u32 field_378;
    u8 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_fb1290_Self_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fb1290_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_fb1290_Self_0, field_37c, 0x37c);
void Unk_fa98b0(void*);
void Unk_fb0a70(void*, u32);

// 0x7100fb1290
void Unk_fb1290(void* a0, void* a1) {
    Unk_fb1290_Self_0** self = static_cast<Unk_fb1290_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_fb1290_Self_0* p0 = *self;
    u32 v0 = *p1_;
    p0->field_378 = v0;
    if (p0->field_37c != 0) {
        Unk_fa98b0(p0->field_c0);
        return;
    }
    Unk_fb0a70(p0, v0);
}
