// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_13348f0_Self_0 {
    u64 _0[0xf];
    u8 field_78;
    u8 _79[0x3];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x24];
    void* field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13348f0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13348f0_Self_0, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_13348f0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13348f0_Self_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_13348f0_Self_0, field_b0, 0xb0);
void Unk_132cbc0(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71013348f0
void Unk_13348f0(void* a0, void* a1) {
    Unk_13348f0_Self_0** self = static_cast<Unk_13348f0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_13348f0_Self_0* p0 = *self;
    if (v0 <= 2) {
        p0->field_7c = v0 + 2;
        p0->field_78 = 1;
    }
    void* p1 = p0->field_b0;
    u64 l0;
    l0 = 0xa2339ba1b526408;
    Unk_132cbc0(p1, &l0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p0->field_a8), false);
    p0->field_80 = 1;
}
