// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_13302e0_Self_0 {
    u8 _0[0x80];
    u32 field_80;
    u8 _84[0x254];
    u8 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_13302e0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13302e0_Self_0, field_2d8, 0x2d8);
struct Unk_1330370_Self_0 {
    u8 _0[0x80];
    u32 field_80;
    u8 _84[0x1c];
    void* field_a0;
    u8 _a8[0x8];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1330370_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1330370_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1330370_Self_0, field_b0, 0xb0);
void Unk_132cbc0(void*, void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x710132e9d0
u64 Unk_132e9d0(u32 a0) {
    return a0 == 0x15fe2d4 ? 0x722eb6186a576452 : 0;
}

// 0x71013302e0
void Unk_13302e0(void* a0) {
    Unk_13302e0_Self_0** self = static_cast<Unk_13302e0_Self_0**>(a0);
    Unk_13302e0_Self_0* p0 = *self;
    p0->field_80 = p0->field_2d8 == 0 ? 4 : 3;
}

// 0x7101330370
void Unk_1330370(void* a0) {
    Unk_1330370_Self_0** self = static_cast<Unk_1330370_Self_0**>(a0);
    Unk_1330370_Self_0* p0 = *self;
    u64 l0;
    l0 = 0xa26b6ba1b556e46;
    Unk_132cbc0(p0->field_b0, &l0);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(p0->field_a0), false);
    p0->field_80 = 1;
}
