// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a pane drawn on its own.
#include <arm_neon.h>
#include <math.h>
#include <types.h>

void Unk_17b9b40(void*, void*);

struct Unk_179a850;
struct Unk_179a850_arg1;

void Unk_179a850_set(Unk_179a850*, const Unk_179a850_arg1*);

void Unk_17ab570(void*, void*, void*, bool);

struct Unk_17a3630_Matrix {
    float32x4_t field_0[4];
};

struct Unk_17a3630_Matrix43 {
    float32x4_t field_0[3];
};

static inline void
Unk_Orthographic(float32x4_t* out, f32 left, f32 right, f32 bottom, f32 top, f32 zNear, f32 zFar) {
    float32x2_t zero = vdup_n_f32(0.0f);
    f32 x = 1.0f / (right - left);
    f32 y = 1.0f / (top - bottom);
    f32 a = x + x;
    f32 z = 1.0f / (zFar - zNear);
    f32 b = -((left + right) * x);
    float32x4_t r2 = float32x4_t{0.0f, 0.0f, -(z + z), -((zNear + zFar) * z)};
    float32x4_t r0 = vcombine_f32(vset_lane_f32(a, zero, 0), vset_lane_f32(b, zero, 1));
    float32x4_t r3 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    f32 c = y + y;
    f32 d = -((bottom + top) * y);
    float32x4_t r1 = vcombine_f32(vset_lane_f32(c, zero, 1), vset_lane_f32(d, zero, 1));
    out[0] = r0;
    out[1] = r1;
    out[2] = r2;
    out[3] = r3;
}

struct Unk_17a3630_Self {
    u8 _0[0x50];
    f32 field_50, field_54;
    u8 field_58;
    u8 _59[0x17];
    Unk_17a3630_Matrix43 field_70;
};
PKMN_OFFSET_ASSERT(Unk_17a3630_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17a3630_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17a3630_Self, field_70, 0x70);
struct Unk_17a3630_View {
    u8 _0[0x10];
    Unk_17a3630_Matrix field_10;
    u8 _50[0x118];
    void (*field_168)(Unk_17a3630_View*, Unk_17a3630_Self*, void*);
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_17a3630_View, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a3630_View, field_168, 0x168);

// 0x71017a3630: drawn with a projection over it, the view's own put back afterwards
void Unk_17a3630(Unk_17a3630_Self* self, Unk_17a3630_View* view, void* a2, bool a3) {
    Unk_17a3630_Matrix saved = view->field_10;
    f32 x = self->field_50 * 0.5f, y = self->field_54 * 0.5f;
    Unk_17a3630_Matrix projection;
    Unk_Orthographic(projection.field_0, -x, x, y, -y, -500.0f, 500.0f);
    Unk_179a850_set(reinterpret_cast<Unk_179a850*>(view),
                    reinterpret_cast<const Unk_179a850_arg1*>(&projection));
    Unk_17a3630_Matrix43 matrix;
    Unk_17b9b40(&matrix, view);
    self->field_70 = matrix;
    self->field_58 |= 0x40;
    Unk_17ab570(self, view, a2, a3);
    Unk_179a850_set(reinterpret_cast<Unk_179a850*>(view),
                    reinterpret_cast<const Unk_179a850_arg1*>(&saved));
    if (view->field_168 != nullptr)
        view->field_168(view, self, view->field_170);
}
