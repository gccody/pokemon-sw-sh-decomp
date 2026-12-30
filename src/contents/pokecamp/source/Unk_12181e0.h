#pragma once
// The last frames of the controller's movement that one of the camp's states keeps. Placeholder
// names: rename once the classes are known.
#include <deque>

#include <types.h>

#include "contents/pokecamp/source/Unk_1217700.h"
#include "unsorted/Unk_2771620.h"

// What the controller was like in a frame (src/unsorted/Unk_121c730.cpp). The size, the angular
// velocity at 0x1c and the angle at 0x28 are those of nn::hid::SixAxisSensorState.
struct Unk_12181e0 {
    s64 field_0;
    s64 field_8;
    f32 field_10[3];
    f32 field_1c[3];
    f32 field_28[3];
    f32 field_34[3][3];
    u32 field_58;
    u8 _5c[4];
};
PKMN_OFFSET_ASSERT(Unk_12181e0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_12181e0, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_12181e0, 0x60);

struct Unk_12181e0_Owner {
    u8 _0[0xb8];
    std::deque<Unk_12181e0, Unk_2771620_Allocator<Unk_12181e0>> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_12181e0_Owner, field_b8, 0xb8);

inline void Unk_12181e0_Clear(Unk_1217700_Self* self) {
    for (Unk_12181e0& frame : reinterpret_cast<Unk_12181e0_Owner*>(self)->field_b8)
        frame = {};
}
