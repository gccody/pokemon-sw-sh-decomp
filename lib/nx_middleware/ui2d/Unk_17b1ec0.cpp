// Scope: common
// The shape of a pane's rounded corners: from the pane's size and the corners'
// settings to what the shader takes. Placeholder names.
#include <types.h>

struct Unk_17b1ec0_Pane {
    u8 _0[0x50];
    f32 width;
    f32 height;
};
PKMN_OFFSET_ASSERT(Unk_17b1ec0_Pane, width, 0x50);

struct Unk_17b1ec0_Settings {
    u8 _0[4];
    u8 _4_0 : 6;
    u8 cornersDiffer : 1;  // otherwise all are as the first
    u8 _4_7 : 1;
    u8 _5[0x17];
    f32 power[4];
    f32 radius[4];
};
PKMN_OFFSET_ASSERT(Unk_17b1ec0_Settings, power, 0x1c);
PKMN_OFFSET_ASSERT(Unk_17b1ec0_Settings, radius, 0x2c);

struct Unk_17b1ec0_Corner {
    f32 power;
    f32 radius;
    f32 x;  // where the corner starts, as a part of half the width
    f32 y;  // and of half the height
};

struct Unk_17b1ec0_Shape {
    f32 field_0;
    f32 field_4;
    u8 _8[8];
    Unk_17b1ec0_Corner corners[4];
};
PKMN_OFFSET_ASSERT(Unk_17b1ec0_Shape, corners, 0x10);
PKMN_SIZE_ASSERT(Unk_17b1ec0_Shape, 0x50);

void Unk_17b9db0(void* value, f32 low, f32 high);  // clamps

static inline f32 Unk_17b1ec0_Start(f32 part) {
    return part == 0.0f ? 0.99999f : 1.0f - part;
}

// 0x71017b1ec0: gives the first corner's radius
f32 Unk_17b1ec0(const Unk_17b1ec0_Pane* pane, Unk_17b1ec0_Shape* shape,
                const Unk_17b1ec0_Settings* settings) {
    const f32 width = pane->width * 0.5f;
    const f32 height = pane->height * 0.5f;
    f32 first = 0.0f;
    for (int i = 0; i < 4; i++) {
        const int index = settings->cornersDiffer ? i : 0;
        f32 radius = settings->radius[index];
        Unk_17b9db0(&radius, 0.0f, width);
        Unk_17b9db0(&radius, 0.0f, height);
        shape->field_0 = 1.0f / width;
        shape->field_4 = 1.0f / height;
        Unk_17b1ec0_Corner& corner = shape->corners[i];
        corner.radius = radius;
        corner.power = settings->power[index];
        Unk_17b9db0(&corner.power, 0.5f, 3.0f);
        corner.x = Unk_17b1ec0_Start(radius / width);
        Unk_17b9db0(&corner.x, 0.0f, 1.0f);
        corner.y = Unk_17b1ec0_Start(radius / height);
        Unk_17b9db0(&corner.y, 0.0f, 1.0f);
        if (i == 0)
            first = radius;
    }
    return first;
}
