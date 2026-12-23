// Scope: common
#include <types.h>

struct Unk_c556e0_Item {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c556e0_Item, field_170, 0x170);
struct Unk_c556e0_Self {
    u8 _0[0x8];
    Unk_c556e0_Item* field_8;
    u8 _10[0x108];
    Unk_c556e0_Item* field_118;
    u8 _120[0x108];
    Unk_c556e0_Item* field_228;
    u8 _230[0x108];
    Unk_c556e0_Item* field_338;
    u8 _340[0x108];
    Unk_c556e0_Item* field_448;
    u8 _450[0x108];
    Unk_c556e0_Item* field_558;
    u8 _560[0x108];
    Unk_c556e0_Item* field_668;
    u8 _670[0x108];
    Unk_c556e0_Item* field_778;
    u8 _780[0x108];
    Unk_c556e0_Item* field_888;
    u8 _890[0x108];
    Unk_c556e0_Item* field_998;
    u8 _9a0[0x108];
    Unk_c556e0_Item* field_aa8;
    u8 _ab0[0x108];
    Unk_c556e0_Item* field_bb8;
    u8 _bc0[0x108];
    Unk_c556e0_Item* field_cc8;
    u8 _cd0[0x108];
    Unk_c556e0_Item* field_dd8;
    u8 _de0[0x108];
    Unk_c556e0_Item* field_ee8;
};
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_aa8, 0xaa8);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_bb8, 0xbb8);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_cc8, 0xcc8);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_dd8, 0xdd8);
PKMN_OFFSET_ASSERT(Unk_c556e0_Self, field_ee8, 0xee8);
inline u8 Unk_c556e0_Get(const Unk_c556e0_Item* p) {
    return p != nullptr ? p->field_170 : 0;
}
inline u8 Unk_c556e0_GetOr1(const Unk_c556e0_Item* p) {
    return p != nullptr ? p->field_170 : 1;
}

// 0x7100c556e0
u8 Unk_c556e0(void* a0) {
    Unk_c556e0_Self* self = static_cast<Unk_c556e0_Self*>(a0);
    if (Unk_c556e0_GetOr1(self->field_8) && Unk_c556e0_GetOr1(self->field_338) &&
        Unk_c556e0_GetOr1(self->field_118) && Unk_c556e0_GetOr1(self->field_448) &&
        Unk_c556e0_GetOr1(self->field_228) && Unk_c556e0_GetOr1(self->field_558) &&
        Unk_c556e0_Get(self->field_668) && Unk_c556e0_Get(self->field_ee8) &&
        Unk_c556e0_Get(self->field_778) && Unk_c556e0_Get(self->field_888) &&
        Unk_c556e0_Get(self->field_998) && Unk_c556e0_Get(self->field_aa8) &&
        Unk_c556e0_Get(self->field_bb8) && Unk_c556e0_Get(self->field_cc8) &&
        Unk_c556e0_Get(self->field_dd8)) {
        return Unk_c556e0_Get(self->field_dd8);
    }
    return 0;
}
