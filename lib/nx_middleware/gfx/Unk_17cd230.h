#pragma once

// NintendoWare_Vfx 7.3.2: how an emitter's particles change with their age. Colour, alpha and scale are
// either fixed or lie between two of up to eight keys, and a wave can be laid over them. Placeholder names.
#include <arm_neon.h>
#include <types.h>

struct Unk_17cd230_Vec2 {
    f32 x;
    f32 y;
};

struct Unk_17cd230_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

// A value and the part of the life at which it's reached.
struct Unk_17cd230_Key {
    Unk_17cd230_Vec3 value;
    f32 time;
};
PKMN_SIZE_ASSERT(Unk_17cd230_Key, 0x10);

// The emitter's settings.
struct Unk_17cd230_Settings {
    u8 _0[0x8ad];
    u8 turnBothWays[3];
    u8 _8b0[8];
    s32 life;
    u8 _8bc[0x1c];
    u8 looped[5];  // colour 0, alpha 0, colour 1, alpha 1, scale
    u8 random[5];
    u8 _8e2[2];
    s32 length[5];
    u8 _8f8[0xa4];
    u8 colorKind[2];
    u8 alphaKind[2];
    float32x4_t color[2];
    u8 _9c0[0x24];
    u8 waveOnAlpha;
    u8 waveOnScale;
    u8 waveOnBoth;
    u8 _9e7 : 4;
    u8 waveKind : 4;
};
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, turnBothWays, 0x8ad);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, looped, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, random, 0x8dd);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, length, 0x8e4);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, colorKind, 0x99c);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, color, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, waveOnAlpha, 0x9e4);

// What the shader gets too.
struct Unk_17cd230_Constants {
    u8 _0[0x10];
    s32 count[5];
    u8 _24[0x6c];
    Unk_17cd230_Vec2 waveSize;
    Unk_17cd230_Vec2 waveLength;
    Unk_17cd230_Vec2 waveRandom;
    Unk_17cd230_Vec2 waveStart;
    u8 _b0[0x2b0];
    f32 field_360;
    u8 _364[0xc];
    Unk_17cd230_Key keys[4][8];
    u8 _570[0x40];
    Unk_17cd230_Key scale[8];
    u8 _630[0x90];
    Unk_17cd230_Vec3 turnRandom;
    u8 _6cc[4];
    Unk_17cd230_Vec3 turnSpeed;
    f32 turnDrag;
    Unk_17cd230_Vec3 turnSpeedRandom;
};
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, waveSize, 0x90);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, keys, 0x370);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, scale, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, turnRandom, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, turnSpeedRandom, 0x6e0);

struct Unk_17d6a00_View {
    u8 _0[0x10];
    Unk_17cd230_Settings* settings;
    Unk_17cd230_Constants* constants;
};

// The keys of one of an emitter's fields.
struct Unk_17cd230_Table {
    u8 enabled;
    u8 _1[3];
    u32 looped;
    u32 randomRate;
    s32 count;
    s32 length;
    Unk_17cd230_Key keys[8];
};
PKMN_OFFSET_ASSERT(Unk_17cd230_Table, keys, 0x14);

struct Unk_17cd230_Random {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

// An emitter with its particles' arrays.
struct Unk_17cd230_Particles {
    u8 _0[0xa0];
    Unk_17cd230_Settings* settings;
    u8 _a8[0x148];
    const Unk_17cd230_Random* random;
};
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, settings, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, random, 0x1f0);

// The calculator has no members; it's handed on by value.
struct Unk_17cd230_Calculator {};

// The value of a row of keys at a particle's age.
void Unk_17cd3e0(Unk_17cd230_Calculator calculator, Unk_17cd230_Vec3* out, const Unk_17cd230_Key* keys, s32 count, f32 random,
                 f32 time, f32 length, f32 randomRate, f32 life);

void Unk_17cd230(Unk_17cd230_Calculator calculator, Unk_17cd230_Vec3* out, const Unk_17cd230_Particles* particles,
                 const Unk_17cd230_Table* table, s32 index, f32 time);

// Both colours, for the particles (with the emitter's own colour laid over them) and for its other users; the size.
void Unk_17cf350(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, const float32x4_t* a4,
                 const f32* a5, f32 alpha, f32 life, f32 time);
void Unk_17cf7b0(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, f32 life, f32 time);
void Unk_17cfb80(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, const float32x4_t* a4,
                 const f32* a5, f32 alpha, f32 life, f32 time);
void Unk_17cffe0(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, f32 life, f32 time);
void Unk_17cee80(u64 a0, float32x4_t* scale, Unk_17d6a00_View* emitter, const float32x4_t* base, const f32* random, f32 life,
                 f32 time);
