#pragma once

// NintendoWare_Vfx 7.3.2: the noise that shakes an emitter's particles. Placeholder names.
#include <arm_neon.h>
#include <types.h>

#include "Unk_17cd230.h"

// How they're shaken.
struct Unk_17d0f70_Noise {
    u8 moving;
    u8 exact;
    u8 drag;
    u8 _3;
    Unk_17cd230_Vec3 amount;
    s32 period;
    f32 speed;
    f32 random;
    f32 weight[4];
    f32 length[4];
    Unk_17cd230_Table amountKeys;
};
PKMN_OFFSET_ASSERT(Unk_17d0f70_Noise, amountKeys, 0x3c);
PKMN_OFFSET_ASSERT(Unk_17d0f70_Noise, period, 0x10);

f32 Unk_17d0f70(f32 x, f32 scale, const Unk_17d0f70_Noise* noise);
f32 Unk_17d1220(f32 a, f32 b, f32 c, f32 d, f32 rate, f32 weight);
f32 Unk_17d14b0(f32 a, f32 b);

// Directions on a grid that repeats.
struct Unk_17d1ee0_Table {
    s32 size;
    const s8* data;
};
extern const Unk_17d1ee0_Table Unk_27fd890;

void Unk_17d1ee0(const Unk_17d1ee0_Table* table, float32x4_t* out, f32 x, f32 y, f32 z);
