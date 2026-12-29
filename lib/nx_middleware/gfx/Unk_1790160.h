#pragma once

// NintendoWare gfx: the viewports and scissors that a state is made from. Placeholder names.
#include <types.h>

struct Unk_17b8a10_Viewport {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u8 _18[0x18];
};
PKMN_SIZE_ASSERT(Unk_17b8a10_Viewport, 0x30);

struct Unk_17b8a10_Scissor {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    u8 _10[0x10];
};
PKMN_SIZE_ASSERT(Unk_17b8a10_Scissor, 0x20);

struct Unk_17b8a10_ViewportScissorInfo {
    u8 field_0;
    u8 _1;
    u16 field_2;
    u16 field_4;
    u8 _6[0x2];
    Unk_17b8a10_Viewport* field_8;
    Unk_17b8a10_Scissor* field_10;
    u8 _18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17b8a10_ViewportScissorInfo, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17b8a10_ViewportScissorInfo, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_17b8a10_ViewportScissorInfo, 0x20);
