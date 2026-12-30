#pragma once
// What 0x7100e371c0 (src/unsorted/Unk_e371c0.cpp) makes a wild Pokémon of the field from: its
// name, where it is, the areas it keeps to, how it behaves and which Pokémon it is. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_23e7560.h"
#include "unsorted/Unk_cdd480_Entry.h"
#include "unsorted/Unk_e37ec0.h"

float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

// Where the areas are and the four of them (Unk_debce0_Areas in
// src/field/content/Unk_debce0_Owner.h).
struct Unk_e371e0_Areas {
    Unk_23c1a68_Vec field_0 = {};
    u32 field_10 = 0;
    Unk_c8d300_Area field_20[4];
};
PKMN_SIZE_ASSERT(Unk_e371e0_Areas, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e371e0_Areas, field_20, 0x20);

struct Unk_e371e0_Settings {
    u64 field_0 = 0xcbf29ce484222645;  // its name's hash
    Unk_23c1a68_Vec field_10 = {};     // its position
    Unk_23c1a68_Vec field_20 = {float32x4_t{1.0f, 1.0f, 1.0f, 0.0f}};
    float32x4_t field_30 = Unk_972c70(0.0f, 0.0f, 0.0f);  // its rotation
    u64 field_40 = 0xcbf29ce484222645;                    // the ground there
    u32 field_48 = 0;
    u32 field_4c = 0;
    Unk_e371e0_Areas field_50;
    Unk_e37ec0_Entry field_f0;
    Unk_cdd480_Entry field_270;
    u32 field_2c8 = 0;
    bool field_2cc = true;
    bool field_2cd = false;
};
PKMN_SIZE_ASSERT(Unk_e371e0_Settings, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_e371e0_Settings, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e371e0_Settings, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_e371e0_Settings, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_e371e0_Settings, field_2c8, 0x2c8);
