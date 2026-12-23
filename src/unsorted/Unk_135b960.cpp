// Scope: common
#include <types.h>

struct Unk_135b960_Item {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_135b960_Item, field_170, 0x170);
struct Unk_135b960_Self {
    u8 _0[0x68];
    Unk_135b960_Item* field_68;
    u8 _70[0x108];
    Unk_135b960_Item* field_178;
    u8 _180[0x108];
    Unk_135b960_Item* field_288;
    u8 _290[0x108];
    Unk_135b960_Item* field_398;
    u8 _3a0[0x108];
    Unk_135b960_Item* field_4a8;
    u8 _4b0[0x108];
    Unk_135b960_Item* field_5b8;
    u8 _5c0[0x108];
    Unk_135b960_Item* field_6c8;
    u8 _6d0[0x108];
    Unk_135b960_Item* field_7d8;
    u8 _7e0[0x108];
    Unk_135b960_Item* field_8e8;
};
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_135b960_Self, field_8e8, 0x8e8);
inline u8 Unk_135b960_Get(const Unk_135b960_Item* p) {
    return p != nullptr ? p->field_170 : 0;
}

// 0x710135b960
u8 Unk_135b960(void* a0) {
    Unk_135b960_Self* self = static_cast<Unk_135b960_Self*>(a0);
    if (Unk_135b960_Get(self->field_68) && Unk_135b960_Get(self->field_178) &&
        Unk_135b960_Get(self->field_288) && Unk_135b960_Get(self->field_398) &&
        Unk_135b960_Get(self->field_4a8) && Unk_135b960_Get(self->field_5b8) &&
        Unk_135b960_Get(self->field_6c8) && Unk_135b960_Get(self->field_7d8) &&
        Unk_135b960_Get(self->field_8e8)) {
        return Unk_135b960_Get(self->field_8e8);
    }
    return 0;
}
