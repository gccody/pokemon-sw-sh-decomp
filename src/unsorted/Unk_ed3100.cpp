// Scope: common
//
// Hands its arguments to what +0x150 holds, unless that has a number already
// (-1 when it has none).
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_Matrix4.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_ed3100_Object {
    u8 _0[0x78];
    s32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_ed3100_Object, field_78, 0x78);

struct Unk_ed3100_Self {
    u8 _0[0x150];
    Unk_ed3100_Object* field_150;
};
PKMN_OFFSET_ASSERT(Unk_ed3100_Self, field_150, 0x150);

// 0x71005e1550 (src/gflib3/Unk_5e1550.cpp): asks for the texel where the matrix puts a point.
struct Unk_239a1f8_Self;
void Unk_5e1550(Unk_239a1f8_Self* self, const Unk_Matrix4& m, const float32x4_t& point, u32 layer);

namespace {

// A vector, as its lanes or as a whole.
struct Unk_ed3140_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};
PKMN_SIZE_ASSERT(Unk_ed3140_Vector, 0x10);

struct Unk_ed3140_Matrix {
    float32x4_t rows[4];
};
PKMN_SIZE_ASSERT(Unk_ed3140_Matrix, 0x40);

// The point `p` (its w is 1) after the matrix.
inline float32x4_t Unk_ed3140_Transform(Unk_ed3140_Matrix m, float32x4_t p) {
    float32x4_t r = vmulq_laneq_f32(m.rows[0], p, 0);
    r = vfmaq_laneq_f32(r, m.rows[1], p, 1);
    r = vfmaq_laneq_f32(r, m.rows[2], p, 2);
    return vfmaq_laneq_f32(r, m.rows[3], p, 3);
}

// Three lanes of a vector, and w.
inline float32x4_t Unk_ed3140_WithW(float32x4_t v, f32 w) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{vgetq_lane_f32(v, 2), w});
}
inline float32x4_t Unk_ed3140_Make(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

}  // namespace

struct Unk_ed3140_Box {
    Unk_ed3140_Box() {}
    Unk_ed3140_Box(const Unk_ed3140_Vector& a, const Unk_ed3140_Vector& b)
        : field_0(a), field_10(b) {}

    Unk_ed3140_Vector field_0;   // the least of each lane
    Unk_ed3140_Vector field_10;  // the greatest
};
PKMN_SIZE_ASSERT(Unk_ed3140_Box, 0x20);

// 0x7100643e60 (not decompiled yet): the box around a model's shapes.
Unk_ed3140_Box Unk_643e60(void* model);

// What the level of detail is picked from.
struct Unk_ed3140_Lod {
    u8 _0[0x10];
    u8 field_10;              // how many levels
    Unk_ed3140_Box field_20;  // what's drawn
    f32 field_40;             // its diagonal
    f32 field_44;             // how near the camera sees
    u8 _48[0x8];
    f32 field_50;
    float32x4_t field_60;  // where the camera is
    float32x4_t field_70;  // the way it looks
    u8 _80[0x10];
};
PKMN_SIZE_ASSERT(Unk_ed3140_Lod, 0x90);
PKMN_OFFSET_ASSERT(Unk_ed3140_Lod, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ed3140_Lod, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_ed3140_Lod, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ed3140_Lod, field_60, 0x60);

// 0x710064a3c0
u32 Unk_64a3c0(void* lod, f32 depth);

struct Unk_ed3140_Lens {
    u8 _0[0xc8];
    f32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_ed3140_Lens, field_c8, 0xc8);

struct Unk_ed3140_View {
    u8 _0[0xe0];
    Unk_ed3140_Matrix field_e0;
    u8 _120[0x130];
    float32x4_t field_250;
    float32x4_t field_260;
    const Unk_ed3140_Lens* field_270;
};
PKMN_OFFSET_ASSERT(Unk_ed3140_View, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ed3140_View, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_ed3140_View, field_270, 0x270);

struct Unk_ed3140_Holder {
    u8 _0[0x128];
    const Unk_ed3140_View* field_128;
};
PKMN_OFFSET_ASSERT(Unk_ed3140_Holder, field_128, 0x128);

struct Unk_ed3140_Object {
    // Its own box, or the one around its model's shapes.
    Unk_ed3140_Box Unk_GetBox() const {
        return field_151 ? Unk_ed3140_Box(field_160.field_0, field_160.field_10)
                         : Unk_643e60(field_148);
    }

    u8 _0[0x60];
    const Unk_ed3140_Holder* field_60;
    u8 _68[0x78];
    u32 field_e0;  // how many levels
    u8 _e4[0x64];
    void* field_148;
    u8 _150;
    bool field_151;
    Unk_ed3140_Box field_160;
};
PKMN_OFFSET_ASSERT(Unk_ed3140_Object, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed3140_Object, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ed3140_Object, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_ed3140_Object, field_151, 0x151);
PKMN_OFFSET_ASSERT(Unk_ed3140_Object, field_160, 0x160);

struct Unk_ed3140_Self {
    u8 _0[0x148];
    Unk_ed3140_Object* field_148;
};
PKMN_OFFSET_ASSERT(Unk_ed3140_Self, field_148, 0x148);

// 0x7100ed3100
void Unk_ed3100(Unk_ed3100_Self* self, const Unk_Matrix4& m, const float32x4_t& point, u32 layer) {
    Unk_ed3100_Object* object = self->field_150;
    // Laid out as the likely case.
    if (__builtin_expect(object->field_78 == -1, true))
        Unk_5e1550(reinterpret_cast<Unk_239a1f8_Self*>(object), m, point, layer);
}

// 0x7100ed3140
// The level of detail for something at a place.
s32 Unk_ed3140(Unk_ed3140_Self* self, const float32x4_t* at) {
    const Unk_ed3140_Object* object = self->field_148;
    if (object->field_e0 == 1)
        return 0;
    const Unk_ed3140_Box box = object->Unk_GetBox();
    const Unk_ed3140_View* view = object->field_60->field_128;
    const Unk_ed3140_Lens* lens = view->field_270;
    Unk_ed3140_Lod lod;
    const float32x4_t position = Unk_ed3140_WithW(view->field_260, 0.0f);
    const float32x4_t back = view->field_250;
    const float32x4_t way = Unk_ed3140_Make(-back[0], -back[1], -back[2]);
    lod.field_50 = 0.5f;
    lod.field_10 = object->field_e0;
    lod.field_20 = box;
    lod.field_40 = Unk_Length(box.field_10.v - box.field_0.v);
    lod.field_44 = lens->field_c8;
    lod.field_60 = position;
    lod.field_70 = way;
    return Unk_64a3c0(&lod, Unk_ed3140_Transform(view->field_e0, Unk_ed3140_WithW(*at, 1.0f))[3]);
}
