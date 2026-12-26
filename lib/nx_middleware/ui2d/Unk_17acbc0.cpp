// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a pane's projection and view.
#include <arm_neon.h>
#include <math.h>
#include <types.h>

struct Unk_17a7450;
struct Unk_17a7450_arg1;
u64 Unk_17a7450_get(const Unk_17a7450*, const Unk_17a7450_arg1*);

void Unk_17b9b40(void*, void*);

struct Unk_17acbc0_Matrix {
    float32x4_t field_0[4];
};
struct Unk_17acbc0_Matrix43 {
    float32x4_t field_0[3];
};
struct Unk_17acbc0_Constants {
    Unk_17acbc0_Matrix field_0;
    Unk_17acbc0_Matrix43 field_40;
    u8 _70[0x6c];
    f32 field_dc;
};
struct Unk_17acbc0_Effect {
    u8 _0[4];
    u8 field_4;
    u8 _5[3];
    u8 field_8;
};
struct Unk_17acbc0_Shadow {
    u8 _0[8];
    const Unk_17acbc0_Effect* field_8;
    u8 _10[0x44];
    u8 field_54;
    u8 _55[3];
    const Unk_17acbc0_Effect* field_58;
    u8 _60[0x30];
    u8 field_90;
};
struct Unk_17acbc0_Extra {
    u8 _0[0xc];
    u8 field_c[4];
    u32 field_10;
};
struct Unk_17acbc0_S0 {
    u8 _0[0x18];
    s8 field_18;
};
struct Unk_17acbc0_S2 {
    u8 _0[0x14];
    u32 field_14[2];
};
template <class T>
static inline const T* Unk_At(const u8* base, u64 offset) {
    return reinterpret_cast<const T*>(base + offset);
}
struct Unk_17acbc0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u8 vf10();
    virtual const Unk_17a7450* vf11(int);
    const Unk_17acbc0_Shadow* Unk_GetShadow() const {
        const u8* base = field_a8->field_c;
        const u8* extra = reinterpret_cast<const u8*>(field_a8);
        u32 at = *reinterpret_cast<const u32*>(base + 4);
        u64 table = static_cast<u64>(at) + 4;
        const Unk_17acbc0_S0* info = Unk_At<Unk_17acbc0_S0>(extra, *Unk_At<u32>(base, table) + at);
        const Unk_17acbc0_S2* item = Unk_At<Unk_17acbc0_S2>(
            extra, *Unk_At<u32>(base, table + info->field_18 * sizeof(u32)) + at);
        return *reinterpret_cast<const Unk_17acbc0_Shadow* const*>(reinterpret_cast<u64>(item) +
                                                                   0x14);
    }
    u8 _8[0x48];
    f32 field_50, field_54;
    u8 _58[3];
    u8 field_5b;
    u8 _5c[6];
    u8 field_62;
    u8 _63[0x45];
    const Unk_17acbc0_Extra* field_a8;
};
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

// 0x71017acbc0: an orthographic projection over a pane and the view written into each material's
// constants
void Unk_17acbc0(Unk_17acbc0_Self* self, const Unk_17a7450_arg1* info) {
    f32 width = self->field_50, height = self->field_54;
    f32 left = 0.0f;
    switch (self->field_5b & 3) {
        case 0:
            left = width * -0.5f;
            break;
        case 2:
            left = -width;
            break;
    }
    f32 top = 0.0f;
    switch ((self->field_5b >> 2) & 3) {
        case 0:
            top = height * 0.5f;
            break;
        case 2:
            top = height;
            break;
    }
    Unk_17acbc0_Matrix43 view;
    Unk_17b9b40(&view, const_cast<Unk_17a7450_arg1*>(info));
    int count = self->vf10();
    Unk_17acbc0_Matrix projection;
    Unk_Orthographic(projection.field_0, left, width + left, top, top - height, -500.0f, 500.0f);
    for (int i = 0; i < count; ++i) {
        Unk_17acbc0_Constants* constants =
            reinterpret_cast<Unk_17acbc0_Constants*>(Unk_17a7450_get(self->vf11(i), info));
        constants->field_0 = projection;
        float32x4_t r0 = view.field_0[0], r1 = view.field_0[1], r2 = view.field_0[2];
        constants->field_40.field_0[0] = r0;
        constants->field_40.field_0[1] = r1;
        constants->field_40.field_0[2] = r2;
        bool isA = false;
        bool isB = false;
        if (self->field_62 & 2) {
            const Unk_17acbc0_Shadow* shadow = self->Unk_GetShadow();
            isA = shadow->field_58 != nullptr && shadow->field_58->field_8 & 0x20 &&
                  shadow->field_90 == 0;
            isB =
                shadow->field_8 != nullptr && shadow->field_8->field_4 & 2 && shadow->field_54 == 0;
        }
        if (isA || isB)
            constants->field_dc = 1.0f / 255.0f;
    }
}
