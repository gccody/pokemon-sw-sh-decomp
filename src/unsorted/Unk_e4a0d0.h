// Scope: common
//
// The settings a map's picture is drawn with, as the functions that blend them see them.
// Placeholder names: rename once the class is known.
#pragma once
#include <arm_neon.h>

#include <types.h>

// The easing functions by kind.
extern f32 (*Unk_23c1e98[])(f32);

struct Unk_e4a0d0_Vec {
    float32x4_t field_0;

    void Unk_SetX(f32 x) { field_0 = vsetq_lane_f32(x, field_0, 0); }
    void Unk_SetY(f32 y) { field_0 = vsetq_lane_f32(y, field_0, 1); }
    void Unk_SetZ(f32 z) {
        field_0 = vsetq_lane_f32(z, field_0, 2);
        field_0 = vsetq_lane_f32(0.0f, field_0, 3);
    }
};

// The last part: a curve and five colours.
struct Unk_c5a100_Params {
    bool field_0;
    u32 field_4;  // the curve's kind: 3 is the table
    f32 field_8;
    f32 field_c;
    f32 field_10;
    Unk_e4a0d0_Vec field_20;
    f32 field_30;
    u8 _34[0xc];
    f32 field_40[0x200];
    u8 _840[0x10];
    Unk_e4a0d0_Vec field_850;
    Unk_e4a0d0_Vec field_860;
    Unk_e4a0d0_Vec field_870;
    Unk_e4a0d0_Vec field_880;
    Unk_e4a0d0_Vec field_890;
};
PKMN_OFFSET_ASSERT(Unk_c5a100_Params, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c5a100_Params, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c5a100_Params, field_850, 0x850);
PKMN_SIZE_ASSERT(Unk_c5a100_Params, 0x8a0);

void Unk_c5a100(Unk_c5a100_Params* out,
                const Unk_c5a100_Params* from,
                const Unk_c5a100_Params* to,
                f32 t);

inline f32 Unk_Lerp(f32 from, f32 to, f32 t) {
    return from + (to - from) * t;
}
inline f32 Unk_Ease(f32 from, f32 to, f32 t) {
    f32 eased = Unk_23c1e98[0](t);
    return from + (to - from) * eased;
}
inline float32x4_t Unk_Vec(f32 x, f32 y, f32 z) {
    return vcombine_f32(vset_lane_f32(y, vdup_n_f32(x), 1), vset_lane_f32(z, vdup_n_f32(0.0f), 0));
}
inline void Unk_EaseVec(Unk_e4a0d0_Vec& out,
                        const Unk_e4a0d0_Vec& from,
                        const Unk_e4a0d0_Vec& to,
                        f32 t) {
    f32 x = Unk_Ease(from.field_0[0], to.field_0[0], t);
    f32 y = Unk_Ease(from.field_0[1], to.field_0[1], t);
    f32 z = Unk_Ease(from.field_0[2], to.field_0[2], t);
    out.field_0 = Unk_Vec(x, y, z);
}
