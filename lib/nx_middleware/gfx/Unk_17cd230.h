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

// Which part of a circle or a sphere new particles start on.
struct Unk_17cc7d0_Arc {
    u8 _0;
    u8 randomStart;
    u8 cap;
    u8 _3;
    u8 table;
    u8 pointCount;
    u8 axis;
    u8 _7;
    f32 range;
    f32 height;
    f32 start;
};
PKMN_SIZE_ASSERT(Unk_17cc7d0_Arc, 0x14);

// The emitter's settings.
struct Unk_17cd230_Settings {
    u8 _0[0x752];
    u8 field_752;
    u8 follow;  // 0: the particles move with the emitter, 1: not, 2: only with its position
    u8 _754[0x90];
    u8 field_7e4;
    u8 _7e5[0xb];
    u8 field_7f0;
    u8 pullInWorld;
    u8 field_7f2;
    u8 _7f3[9];
    s32 field_7fc;
    f32 field_800;
    u8 _804[4];
    s32 field_808;
    u8 _80c[0xc];
    Unk_17cd230_Vec3 pull;
    u8 _824[0x10];
    s32 field_834;
    Unk_17cc7d0_Arc arc;
    f32 arcRandom;
    f32 hollow;
    f32 center;
    f32 length;
    Unk_17cd230_Vec3 size;
    u8 _868[0xc];
    u32 order;
    u8 _878[8];
    s32 arcDivisions;
    u32 arcRate;
    s32 lineDivisions;
    u32 lineRate;
    u8 _890[0x18];
    u8 field_8a8;
    u8 _8a9[4];
    u8 turnBothWays[3];
    u8 _8b0[8];
    s32 life;
    u8 _8bc[0x1c];
    u8 looped[5];  // colour 0, alpha 0, colour 1, alpha 1, scale
    u8 random[5];
    u8 _8e2[2];
    s32 keysLength[5];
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
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, follow, 0x753);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, field_7fc, 0x7fc);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, pull, 0x818);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, arc, 0x838);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, size, 0x85c);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, order, 0x874);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, lineDivisions, 0x888);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, turnBothWays, 0x8ad);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, looped, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, random, 0x8dd);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, keysLength, 0x8e4);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, colorKind, 0x99c);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, color, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Settings, waveOnAlpha, 0x9e4);

// What the shader gets too.
struct Unk_17cd230_Constants {
    u8 _0[0x10];
    s32 count[5];
    u8 _24[0x4c];
    f32 drag;
    u8 _74[0x1c];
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
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, drag, 0x70);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, waveSize, 0x90);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, keys, 0x370);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, scale, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, turnRandom, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Constants, turnSpeedRandom, 0x6e0);

// The keys of one of an emitter's fields.
struct Unk_17cd230_Table {
    s32 enabled;
    u32 looped;
    u32 randomRate;
    s32 count;
    s32 length;
    Unk_17cd230_Key keys[8];
};
PKMN_OFFSET_ASSERT(Unk_17cd230_Table, keys, 0x14);

// Turns the particles about an axis and drives them away from it.
struct Unk_17cd230_Spin {
    f32 speed;
    s32 axis;
    f32 outward;
    Unk_17cd230_Table speedKeys;
    Unk_17cd230_Table outwardKeys;
};
PKMN_OFFSET_ASSERT(Unk_17cd230_Spin, speedKeys, 0xc);
PKMN_OFFSET_ASSERT(Unk_17cd230_Spin, outwardKeys, 0xa0);

// Draws the particles towards a point.
struct Unk_17cd550_Magnet {
    u8 inWorld;
    u8 onX;
    u8 onY;
    u8 onZ;
    f32 strength;
    Unk_17cd230_Vec3 point;
    Unk_17cd230_Table strengthKeys;
};
PKMN_OFFSET_ASSERT(Unk_17cd550_Magnet, strengthKeys, 0x14);

// A floor that they bounce off or stop at.
struct Unk_17cdea0_Plane {
    u8 kind;
    u8 inWorld;
    f32 height;
    f32 bounce;
    s32 count;
    f32 friction;
};
PKMN_SIZE_ASSERT(Unk_17cdea0_Plane, 0x14);

// Moves them to a point.
struct Unk_17ce1e0_Goal {
    u8 inWorld;
    Unk_17cd230_Vec3 point;
    f32 rate;
    Unk_17cd230_Table rateKeys;
};
PKMN_OFFSET_ASSERT(Unk_17ce1e0_Goal, rateKeys, 0x14);

// Moves them all the same way.
struct Unk_17ce670_Push {
    u8 inWorld;
    Unk_17cd230_Vec3 speed;
    Unk_17cd230_Table speedKeys;
};
PKMN_OFFSET_ASSERT(Unk_17ce670_Push, speedKeys, 0x10);

// Swirls them by a table of directions.
struct Unk_17d1a00_Swirl {
    u8 smooth : 1;
    u8 : 0;
    u8 randomStart : 1;
    u8 : 0;
    u8 inWorld;
    Unk_17cd230_Vec3 speed;
    Unk_17cd230_Vec3 strength;
    f32 scale;
    f32 random;
};
PKMN_SIZE_ASSERT(Unk_17d1a00_Swirl, 0x24);

// Pushes them by random vectors from a table, every few frames.
struct Unk_17ce920_Shake {
    Unk_17cd230_Vec3 amount;
    u32 period;
    Unk_17cd230_Table amountKeys;
};
PKMN_OFFSET_ASSERT(Unk_17ce920_Shake, amountKeys, 0x10);

// The keys of an emitter's own rate or life.
struct Unk_17c9270_Keys {
    s32 _0;
    s32 count;
    s32 _8;
    Unk_17cd230_Key keys[8];
};
PKMN_OFFSET_ASSERT(Unk_17c9270_Keys, keys, 0xc);

struct Unk_17d0f70_Noise;

struct Unk_17d6a00_View {
    u8 _0[3];
    u8 anyField;
    u8 _4[0xc];
    Unk_17cd230_Settings* settings;
    Unk_17cd230_Constants* constants;
    u8 _20[0x228];
    const Unk_17d0f70_Noise* noise;
    const Unk_17ce920_Shake* shake;
    const Unk_17cd550_Magnet* magnet;
    const Unk_17cd230_Spin* spin;
    const Unk_17cdea0_Plane* plane;
    const Unk_17ce1e0_Goal* goal;
    const Unk_17ce670_Push* push;
    const Unk_17d1a00_Swirl* swirl;
    void* own;
    u8 _290[0x28];
    const Unk_17c9270_Keys* rateKeys;
    const Unk_17c9270_Keys* lifeKeys;
};
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, rateKeys, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, noise, 0x248);
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, magnet, 0x258);
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, plane, 0x268);
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, goal, 0x270);
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, push, 0x278);
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, swirl, 0x280);
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, spin, 0x260);
PKMN_OFFSET_ASSERT(Unk_17d6a00_View, own, 0x288);

struct Unk_17cd230_Random {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

// A linear congruential generator.
struct Unk_17cd230_Generator {
    u32 Unk_NextInt() {
        u32 value = state;
        state = value * 0x41c64e6d + 0x3039;
        return value;
    }

    // From 0 to 1.
    f32 Unk_Next() { return Unk_NextInt() * (1.0f / 4294967296.0f); }

    u16 next;  // in the table of random vectors
    u8 _2[2];
    u32 state;
};
PKMN_OFFSET_ASSERT(Unk_17cd230_Generator, state, 4);

// The arrays of the particles that are being moved.
struct Unk_17cdea0_State {
    u8 _0[0x18];
    const Unk_17cd230_Random* velocity;  // w: each particle's own rate
    const Unk_17cd230_Random* random;
    u8 _28[0x18];
    const Unk_17cd230_Random* rows[3];
};
PKMN_SIZE_ASSERT(Unk_17cdea0_State, 0x58);
PKMN_OFFSET_ASSERT(Unk_17cdea0_State, velocity, 0x18);
PKMN_OFFSET_ASSERT(Unk_17cdea0_State, rows, 0x40);

// How often a particle has met its plane.
struct Unk_17cdea0_Hits {
    s32 _0;
    s32 count;
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_17cdea0_Hits, 0x20);

struct Unk_17cd230_Particles;

// What the emitter's own functions are.
struct Unk_17ce920_Callbacks {
    struct Table {
        u8 _0[0x1200];
        void (*field_1200)(float32x4_t* position, float32x4_t* velocity, f32* stopped, void* a3,
                           Unk_17cd230_Particles* particles, const Unk_17cdea0_State* state, void* own, s32 index);
    };
    u8 _0[0x20];
    const Table* table;
};

// An emitter with its particles' arrays.
struct Unk_17cd230_Particles {
    u8 field_0;
    u8 _1[0x27];
    s32 last;
    u8 _2c[0xc];
    s32 next;
    u8 _3c[8];
    f32 time;
    u8 _48[4];
    f32 rate;
    u8 _50[0x28];
    Unk_17ce920_Callbacks* callbacks;
    u8 _80[0x20];
    Unk_17cd230_Settings* settings;
    Unk_17cd230_Generator generator;
    Unk_17cdea0_Hits* hits;
    u8 _b8[0x118];
    Unk_17cdea0_State state;
    u8 _228[0x10];
    Unk_17d6a00_View* view;
    u8 _240[0x100];
    float32x4_t matrix[4];
    float32x4_t rotation[4];
    u8 _3c0[0x2dc];
    f32 pull;
};
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, last, 0x28);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, hits, 0xb0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, state, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, matrix, 0x340);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, rotation, 0x380);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, pull, 0x69c);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, callbacks, 0x78);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, next, 0x38);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, time, 0x44);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, rate, 0x4c);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, generator, 0xa8);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, view, 0x238);
PKMN_OFFSET_ASSERT(Unk_17cd230_Particles, settings, 0xa0);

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
