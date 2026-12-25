#pragma once
// A controller of a model's joints (0x71005ac6e0 makes it: Unk_23982a8's +0x230): a list of joints
// that follow a target, each with those below it, and two values that it moves towards theirs.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

struct alignas(16) Unk_5acc90_Joint {
    u8 _0[0xd0];
    f32 field_d0;
    f32 field_d4;
    Unk_5acc90_Joint* field_d8;
    void* field_e0;
};
PKMN_SIZE_ASSERT(Unk_5acc90_Joint, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5acc90_Joint, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5acc90_Joint, field_e0, 0xe0);

struct Unk_5acc90 {
    u64 field_0;
    u64 field_8;
    std::vector<Unk_5acc90_Joint, Unk_2771620_Allocator<Unk_5acc90_Joint>> field_10;
    float32x4_t field_40;
    bool field_50;  // whether +0x40 is set
    u8 _51[0x7];
    bool field_58;  // whether it's done
    bool field_59;
    f32 field_5c;
    f32 field_60;
    f32 field_64;
    f32 field_68;
    f32 field_6c;
    f32 field_70;

    void Unk_5acc90_update(f32 time, void* node);
};
PKMN_OFFSET_ASSERT(Unk_5acc90, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5acc90, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5acc90, field_70, 0x70);
