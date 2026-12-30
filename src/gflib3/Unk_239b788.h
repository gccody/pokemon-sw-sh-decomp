#pragma once
// A target to draw to (vtable 0x710239b788), and what it's made from. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_1045d10_Desc.h"
#include "gflib3/Unk_239a418.h"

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
