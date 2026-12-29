// Scope: common
// NintendoWare_Vfx 7.3.2: an emitter's stripes and what their vertices are made from.
// Placeholder names.
#pragma once

#include <arm_neon.h>
#include <types.h>

struct Unk_17dca00_F3 {
    f32 x, y, z;
};

struct Unk_17dca00_Vtx {
    Unk_17dca00_F3 field_0;
    f32 field_c;
    Unk_17dca00_F3 field_10;
    f32 field_1c;
    Unk_17dca00_F3 field_20;
    f32 _2c;
    Unk_17dca00_F3 field_30;  // the texture's coordinate
    f32 _3c;
    Unk_17dca00_F3 field_40;
    f32 _4c;
};
PKMN_SIZE_ASSERT(Unk_17dca00_Vtx, 0x50);

struct Unk_17dca00_Pt {
    float32x4_t field_0;   // position
    float32x4_t field_10;  // velocity
    float32x4_t field_20;
    float32x4_t field_30;
    float32x4_t field_40;
    f32 width;
    u32 _54;
    Unk_17dca00_Pt* next;
    Unk_17dca00_Pt* prev;
    u8 _68[8];
};
PKMN_SIZE_ASSERT(Unk_17dca00_Pt, 0x70);

struct Unk_17dca00_Stripe {
    float32x4_t field_0[2];
    u8 _20[0x30];
    void* field_50;
    Unk_17dca00_Pt* points;
    u8 _60[0x8];
    Unk_17dca00_Stripe* next;
    s32 count;  // points left
    s32 total;
    s32 vertexCount;
    s32 index;
    f32 time;
    f32 field_84;
    f32 last;
    f32 field_8c;
    bool alive;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Stripe, alive, 0x90);

struct Unk_17dca00_Params {
    s32 field_0;
    u8 _4[0x8];
    s32 axis[3];  // which coordinate each axis of the texture's takes
    f32 max;
    u8 _1c[0xc];
    s32 divide;
    u8 _2c[0x8];
    f32 damping;
    f32 gravity[3];
    u8 _44[0x14];
    s32 field_58;  // how the texture lies on the stripe
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Params, field_58, 0x58);

struct Unk_17dca00_EmitterData {
    u8 _0[0x756];
    bool field_756;
    u8 _757[0x5];
    bool field_75c;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_EmitterData, field_75c, 0x75c);

struct Unk_17dca00_Scale {
    u8 _0[0x360];
    f32 field_360;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Scale, field_360, 0x360);

struct Unk_17dca00_Resource {
    u8 _0[0x10];
    Unk_17dca00_EmitterData* field_10;
    const Unk_17dca00_Scale* field_18;
    u8 _20[0x318];
    Unk_17dca00_Params* params;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Resource, params, 0x338);

struct Unk_17dca00_List {
    u8 _0[0x10];
    bool field_10;
    u8 _11[0x7];
    Unk_17dca00_Stripe* stripes;
    s32 perStripe;
    u8 _24[0x14];
    u32 buffer;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_List, buffer, 0x38);

struct Unk_17dca00_Emitter {
    u8 _0[0x4c];
    f32 dt;
    u8 _50[0x20];
    f32 field_70;
    f32 field_74;
    u8 _78[0x20];
    u64 field_98;
    u8 _a0[0x150];
    const float32x4_t* field_1f0;
    u8 _1f8[0x40];
    Unk_17dca00_Resource* resource;
    u8 _240[0x1d8];
    Unk_17dca00_List* list;
    u8 _420[0x388];
    u8 field_7a8[0x88];  // the vertices' buffers
    s64 used;
    u32 stripes;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Emitter, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_17dca00_Emitter, list, 0x418);
PKMN_OFFSET_ASSERT(Unk_17dca00_Emitter, stripes, 0x838);

struct Unk_17dca00_Counter {
    u8 _0[0x2c];
    s32 stripes;
};
PKMN_OFFSET_ASSERT(Unk_17dca00_Counter, stripes, 0x2c);

void* Unk_17e8ec0(u64 buffer, u32 index);
void Unk_17e8ed0_update(u64 buffer);

inline f32 Unk_17dca00_Floor(f32 x) {
    return __builtin_floorf(x);
}
