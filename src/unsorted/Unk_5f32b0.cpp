// Scope: common
// The record (src/unsorted/Unk_611bd0.h) of the three textures of two objects.
#include "unsorted/Unk_611bd0.h"

struct Unk_5f8bc0_Self;
// 0x71005f8c10, 0x71005f8c90
u32 Unk_5f8c10(const Unk_5f8bc0_Self* self, u32 index);
u32 Unk_5f8c90(const Unk_5f8bc0_Self* self, u32 index);

struct Unk_5f32b0_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x74 - 0x6c];
    u32 field_74;
    u8 _78[0x240 - 0x78];
    Unk_239a418* field_240;
    u8 _248[0x3d8 - 0x248];
    Unk_239a418* field_3d8;
    u8 _3e0[0x570 - 0x3e0];
    Unk_239a418* field_570;
    u8 _578[0x588 - 0x578];
    u32 field_588;
    u32 field_58c;
};
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_5f32b0_Self, field_58c, 0x58c);

struct Unk_6829a0_Self {
    u8 _0[0x68];
    u32 field_68;
    u8 _6c[0x74 - 0x6c];
    u32 field_74;
    u8 _78[0x208 - 0x78];
    Unk_239a418* field_208;
    u8 _210[0x350 - 0x210];
    Unk_239a418* field_350;
    u8 _358[0x498 - 0x358];
    Unk_239a418* field_498;
    u32 field_4a0;
    u32 field_4a4;
};
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_4a4, 0x4a4);

using Unk_611bd0_Texture = Unk_239a418_Ref2<Unk_239a418>;

// 0x71005f32b0
Unk_611bd0_Fields Unk_5f32b0(u64 a0) {
    Unk_5f32b0_Self* self = reinterpret_cast<Unk_5f32b0_Self*>(a0);
    const Unk_5f8bc0_Self* s = reinterpret_cast<const Unk_5f8bc0_Self*>(a0);
    Unk_5fc600_Size l0;
    l0.field_0 = Unk_5f8c10(s, 0);
    l0.field_4 = Unk_5f8c90(s, 0);
    l0.field_8 = 1;
    l0.field_10 = self->field_588;
    l0.field_c = self->field_58c;
    l0.field_14 = self->field_74;
    Unk_5fc600_Size l1;
    l1.field_0 = Unk_5f8c10(s, 1);
    l1.field_4 = Unk_5f8c90(s, 1);
    l1.field_8 = 1;
    l1.field_10 = self->field_588;
    l1.field_c = self->field_58c;
    l1.field_14 = self->field_68;
    Unk_5fc600_Size l2;
    l2.field_0 = Unk_5f8c10(s, 2);
    l2.field_4 = Unk_5f8c90(s, 2);
    l2.field_8 = 1;
    l2.field_10 = self->field_588;
    l2.field_c = self->field_58c;
    l2.field_14 = self->field_74;
    return Unk_611bd0_Fields(Unk_611bd0_Texture(self->field_240),
                             Unk_611bd0_Texture(self->field_3d8),
                             Unk_611bd0_Texture(self->field_570), l0, l1, l2);
}

// 0x71006829a0
Unk_611bd0_Fields Unk_6829a0(u64 a0) {
    Unk_6829a0_Self* self = reinterpret_cast<Unk_6829a0_Self*>(a0);
    const Unk_5f8bc0_Self* s = reinterpret_cast<const Unk_5f8bc0_Self*>(a0);
    Unk_5fc600_Size l0;
    l0.field_0 = Unk_5f8c10(s, 0);
    l0.field_4 = Unk_5f8c90(s, 0);
    l0.field_8 = 1;
    l0.field_c = self->field_4a0;
    l0.field_10 = self->field_4a4;
    l0.field_14 = self->field_74;
    Unk_5fc600_Size l1;
    l1.field_0 = Unk_5f8c10(s, 1);
    l1.field_4 = Unk_5f8c90(s, 1);
    l1.field_8 = 1;
    l1.field_c = self->field_4a0;
    l1.field_10 = self->field_4a4;
    l1.field_14 = self->field_68;
    Unk_5fc600_Size l2;
    l2.field_0 = Unk_5f8c10(s, 2);
    l2.field_4 = Unk_5f8c90(s, 2);
    l2.field_8 = 1;
    l2.field_c = self->field_4a0;
    l2.field_10 = self->field_4a4;
    l2.field_14 = self->field_74;
    return Unk_611bd0_Fields(Unk_611bd0_Texture(self->field_208),
                             Unk_611bd0_Texture(self->field_350),
                             Unk_611bd0_Texture(self->field_498), l0, l1, l2);
}
