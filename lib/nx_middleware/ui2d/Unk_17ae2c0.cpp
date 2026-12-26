// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: the constants of a pane drawn with a mask.
#include <arm_neon.h>
#include <math.h>
#include <types.h>

struct Unk_17a6e90_Info;

void Unk_17a6e90(f32*, const Unk_17a6e90_Info*, const void*);

void Unk_17b9b40(void*, void*);

void Unk_179a340(void*, void*, void*, void*, u32, u64);

struct Unk_17af2b0_Matrix {
    float32x4_t field_0[4];
};

struct Unk_17af2b0_Matrix43 {
    float32x4_t field_0[3];
};

struct Unk_17af2b0_Rows {
    f32 field_0[2][4];
};

struct Unk_17af2b0_Matrix23 {
    f32 field_0[2][3];
};

struct Unk_17af2b0_Vec2 {
    f32 field_0, field_4;
};

struct Unk_17af2b0_Constants {
    Unk_17af2b0_Matrix field_0;
    Unk_17af2b0_Matrix43 field_40;
    Unk_17af2b0_Rows field_70;
    Unk_17af2b0_Rows field_90;
    u8 _b0[0x2c];
    f32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_17af2b0_Constants, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17af2b0_Constants, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17af2b0_Constants, field_dc, 0xdc);

struct Unk_17af2b0_Heap {
    u8 _0[0x38];
    u8* field_38;
};

struct Unk_17af2b0_View {
    u8 _0[0xc8];
    Unk_17af2b0_Heap* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17af2b0_View, field_c8, 0xc8);

struct Unk_17af2b0_Effect {
    u8 _0[4];
    u8 field_4_0 : 1;
    u8 field_4_1 : 1;
    u8 : 0;
    u8 _5[0x13];
    f32 field_18[5];
};
PKMN_OFFSET_ASSERT(Unk_17af2b0_Effect, field_18, 0x18);

static inline void
Unk_Orthographic(float32x4_t* out, f32 left, f32 right, f32 bottom, f32 top, f32 zNear, f32 zFar) {
    float32x2_t zero = vdup_n_f32(0.0f);
    f32 x = 1.0f / (right - left);
    f32 y = 1.0f / (top - bottom);
    f32 a = x + x;
    f32 z = 1.0f / (zFar - zNear);
    f32 b = -((left + right) * x);
    out[2] = float32x4_t{0.0f, 0.0f, -(z + z), -((zNear + zFar) * z)};
    out[0] = vcombine_f32(vset_lane_f32(a, zero, 0), vset_lane_f32(b, zero, 1));
    out[3] = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    f32 c = y + y;
    f32 d = -((bottom + top) * y);
    out[1] = vcombine_f32(vset_lane_f32(c, zero, 1), vset_lane_f32(d, zero, 1));
}

static inline void Unk_Set(Unk_17af2b0_Rows* rows, const f32* m) {
    f32* x = rows->field_0[0];
    f32* y = rows->field_0[1];
    x[0] = m[0];
    x[1] = m[1];
    x[2] = 0.0f;
    x[3] = m[2];
    y[0] = m[3];
    y[1] = m[4];
    y[2] = 0.0f;
    y[3] = m[5];
}
static inline void Unk_PutRows(Unk_17af2b0_Constants* constants,
                               const Unk_17af2b0_Effect* effect,
                               const f32* m) {
    if (effect->field_4_0)
        Unk_Set(&constants->field_70, m);
    else
        Unk_Set(&constants->field_90, m);
}
struct Unk_17ab140_Vector2 {
    f32 field_0, field_4;
};
Unk_17ab140_Vector2 Unk_17ab140(void*);
u64 Unk_17b9de0(void*, void*);
struct Unk_17af2b0_Size {
    u16 field_0, field_2;
    Unk_17af2b0_Size(const Unk_17af2b0_Size& o) : field_0(o.field_0), field_2(o.field_2) {}
};
struct Unk_17af2b0_Texture {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_17af2b0_Size vf4() const;
};
struct Unk_17ae2c0_Pane {
    u8 _0[0x50];
    f32 field_50, field_54;
    u8 _58[2];
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_17ae2c0_Pane, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17ae2c0_Pane, field_5a, 0x5a);
struct Unk_17ae2c0_Self {
    Unk_17ae2c0_Pane* field_0;
    const Unk_17af2b0_Effect* field_8;
    f32 field_10[2];
    u8 _18[0x18];
    u32 field_30;
    u8 _34[0x14];
    const Unk_17af2b0_Texture* field_48;
    s32 field_50;
    bool field_54;
    u8 _55[3];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_17ae2c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ae2c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17ae2c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17ae2c0_Self, field_58, 0x58);
void Unk_17af2b0(Unk_17ae2c0_Self* self, Unk_17af2b0_View* view, s32 offset);

// 0x71017ae2c0: the texture matrix and corners of the mask, and of what is drawn first
void Unk_17ae2c0(Unk_17ae2c0_Self* self, Unk_17af2b0_View* view) {
    self->field_30 = Unk_17b9de0(view, self->field_0);
    if (view->field_c8->field_38 != nullptr) {
        Unk_17af2b0_Constants* constants =
            reinterpret_cast<Unk_17af2b0_Constants*>(view->field_c8->field_38 + self->field_30);
        if (self->field_8 != nullptr && self->field_8->field_4_1 && self->field_54) {
            Unk_17ab140_Vector2 position = Unk_17ab140(self->field_0);
            constants->field_dc = static_cast<f32>(self->field_0->field_5a) / 255.0f / 255.0f;
            Unk_179a340(view, constants, &position, &self->field_0->field_50, 1,
                        reinterpret_cast<u64>(""));
        } else {
            {
                f32 m[6];
                Unk_17a6e90(m, reinterpret_cast<const Unk_17a6e90_Info*>(self->field_8->field_18),
                            self->field_10);
                Unk_PutRows(constants, self->field_8, m);
            }
            Unk_17ab140_Vector2 position = Unk_17ab140(self->field_0);
            Unk_179a340(view, constants, &position, &self->field_0->field_50, 1,
                        reinterpret_cast<u64>(""));
        }
    }
    if (self->field_58 != nullptr ||
        (self->field_8 != nullptr && self->field_8->field_4_1 && !self->field_54)) {
        s32 offset = Unk_17b9de0(view, self->field_0);
        self->field_50 = offset;
        Unk_17af2b0(self, view, offset);
    }
}

// 0x71017af2b0: a texture's corners, its texture matrix, and the projection onto it
void Unk_17af2b0(Unk_17ae2c0_Self* self, Unk_17af2b0_View* view, s32 offset) {
    Unk_17af2b0_Vec2 size, position;
    size.field_0 = self->field_48->vf4().field_0;
    size.field_4 = self->field_48->vf4().field_2;
    position.field_0 = size.field_0 * -0.5f;
    position.field_4 = size.field_4 * 0.5f;
    Unk_17af2b0_Constants* constants =
        reinterpret_cast<Unk_17af2b0_Constants*>(view->field_c8->field_38 + offset);
    {
        f32 m[6];
        Unk_17a6e90(m, reinterpret_cast<const Unk_17a6e90_Info*>(self->field_8->field_18),
                    self->field_10);
        Unk_PutRows(constants, self->field_8, m);
    }
    Unk_179a340(view, constants, &position, &size, 1, reinterpret_cast<u64>(""));
    Unk_17af2b0_Matrix projection;
    Unk_Orthographic(projection.field_0, position.field_0, position.field_0 + size.field_0,
                     position.field_4, position.field_4 - size.field_4, -500.0f, 500.0f);
    Unk_17af2b0_Matrix43 matrix;
    Unk_17b9b40(&matrix, view);
    constants->field_0 = projection;
    float32x4_t r0 = matrix.field_0[0], r1 = matrix.field_0[1], r2 = matrix.field_0[2];
    constants->field_40.field_0[0] = r0;
    constants->field_40.field_0[1] = r1;
    constants->field_40.field_0[2] = r2;
}
