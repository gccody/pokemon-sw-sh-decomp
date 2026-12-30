#pragma once
// What gflib3's targets (Unk_239b788 and Unk_239aff8) are made from. Placeholder names: rename once
// the class is known.
#include <types.h>

struct Unk_1045d10_Desc {
    struct Size {
        u32 width;
        u32 height;
    };

    struct Surface {
        Size size;
        u32 format;
    };

    u64 field_0 = 0;
    Surface field_8;
    Surface field_14;
    u32 field_20 = 8;
    u32 field_24 = 8;
    u32 field_28 = 0xb01;
    u32 field_2c = 1;
    u32 field_30 = 1;  // how many mipmaps
    bool field_34 = false;
    u32 field_38 = 0;
};
PKMN_OFFSET_ASSERT(Unk_1045d10_Desc, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1045d10_Desc, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1045d10_Desc, field_38, 0x38);
PKMN_SIZE_ASSERT(Unk_1045d10_Desc, 0x40);
