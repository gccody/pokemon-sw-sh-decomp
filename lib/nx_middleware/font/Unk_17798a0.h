// Scope: common
// NintendoWare Font: how a buffer of characters is drawn. Placeholder names.
#pragma once

#include <types.h>

struct Unk_1779480_Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct Unk_1779480_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_1779480_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

union Unk_1779480_FloatColor {
    f32 v[4];
    Unk_1779480_Vec3 rgb;
};

// A colour lies between two others.
struct Unk_1779480_Range {
    Unk_1779480_FloatColor low;
    Unk_1779480_FloatColor high;
    u8 alpha;
};
PKMN_SIZE_ASSERT(Unk_1779480_Range, 0x24);

// How a character is scaled, turned and moved.
struct Unk_1779480_Transform {
    f32 scaleX;
    f32 scaleY;
    f32 cosX;
    f32 cosY;
    f32 cosZ;
    f32 sinX;
    f32 sinY;
    f32 sinZ;
    Unk_1779480_Vec3 position;
    Unk_1779480_Color color[2];
};
PKMN_SIZE_ASSERT(Unk_1779480_Transform, 0x34);

struct Unk_1779480_Shadow {
    u32 color[2];
    f32 x;
    f32 y;
    f32 scaleX;
    f32 scaleY;
    f32 slant;
};

struct Unk_1779480_Info {
    Unk_1779480_Info()
        : shadow(nullptr),
          transforms(nullptr),
          origin(0),
          center(0.0f),
          matrix(nullptr),
          matrix2(nullptr) {
        color.alpha = 0xff;
        shadowColor.alpha = 0xff;
        flags = 0;
        for (s32 i = 0; i < 4; i++) {
            color.low.v[i] = 0.0f;
            color.high.v[i] = 1.0f;
            shadowColor.low.v[i] = 0.0f;
            shadowColor.high.v[i] = 1.0f;
        }
    }

    const Unk_1779480_Shadow* shadow;
    const Unk_1779480_Transform* transforms;
    s32 origin;
    f32 center;
    const f32* matrix;
    const f32* matrix2;
    Unk_1779480_Range color;
    Unk_1779480_Range shadowColor;
    u32 flags;
};
PKMN_SIZE_ASSERT(Unk_1779480_Info, 0x78);
