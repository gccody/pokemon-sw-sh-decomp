#pragma once
// A target to draw to (vtable 0x710239b788), and what it's made from. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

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

class Unk_239b788 : public Unk_239a418 {
public:
    // 0x71005fe6a0. `desc` is an Unk_1045d10_Desc: its placeholder name takes a void*.
    explicit Unk_239b788(void* desc);

    u8 _60[0x38];
    f32 field_98[4];  // a colour
    u8 _a8[0x400];
};
PKMN_OFFSET_ASSERT(Unk_239b788, field_98, 0x98);
PKMN_SIZE_ASSERT(Unk_239b788, 0x4a8);
