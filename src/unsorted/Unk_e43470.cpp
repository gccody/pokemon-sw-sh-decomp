// Scope: common
#include <types.h>

struct Unk_e43470_Item {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e43470_Item, field_170, 0x170);
struct Unk_e43470_Self {
    u8 _0[0x58];
    Unk_e43470_Item* field_58;
    u8 _60[0x108];
    Unk_e43470_Item* field_168;
    u8 _170[0x108];
    Unk_e43470_Item* field_278;
    u8 _280[0x108];
    Unk_e43470_Item* field_388;
    u8 _390[0x108];
    Unk_e43470_Item* field_498;
    u8 _4a0[0x108];
    Unk_e43470_Item* field_5a8;
    u8 _5b0[0x108];
    Unk_e43470_Item* field_6b8;
    u8 _6c0[0x108];
    Unk_e43470_Item* field_7c8;
    u8 _7d0[0x108];
    Unk_e43470_Item* field_8d8;
    u8 _8e0[0x108];
    Unk_e43470_Item* field_9e8;
    u8 _9f0[0x108];
    Unk_e43470_Item* field_af8;
};
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_e43470_Self, field_af8, 0xaf8);
inline u8 Unk_e43470_Get(const Unk_e43470_Item* p) {
    return p != nullptr ? p->field_170 : 0;
}

// 0x7100e43470
u8 Unk_e43470(void* a0) {
    Unk_e43470_Self* self = static_cast<Unk_e43470_Self*>(a0);
    if (Unk_e43470_Get(self->field_58) && Unk_e43470_Get(self->field_168) &&
        Unk_e43470_Get(self->field_278) && Unk_e43470_Get(self->field_388) &&
        Unk_e43470_Get(self->field_498) && Unk_e43470_Get(self->field_5a8) &&
        Unk_e43470_Get(self->field_6b8) && Unk_e43470_Get(self->field_7c8) &&
        Unk_e43470_Get(self->field_8d8) && Unk_e43470_Get(self->field_9e8) &&
        Unk_e43470_Get(self->field_af8)) {
        return Unk_e43470_Get(self->field_af8);
    }
    return 0;
}
