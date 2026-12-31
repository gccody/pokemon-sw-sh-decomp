// Scope: common
#include "unsorted/Unk_e4a0d0.h"

f32 Unk_c5ae50(void* self, f32 ratio);

inline float32x4_t Unk_Fill(f32 x, f32 y, f32 z) {
    return vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
}
inline void Unk_EaseFill(Unk_e4a0d0_Vec& out,
                         const Unk_e4a0d0_Vec& from,
                         const Unk_e4a0d0_Vec& to,
                         f32 t) {
    f32 x = Unk_Ease(from.field_0[0], to.field_0[0], t);
    f32 y = Unk_Ease(from.field_0[1], to.field_0[1], t);
    f32 z = Unk_Ease(from.field_0[2], to.field_0[2], t);
    out.field_0 = Unk_Fill(x, y, z);
}
// The first three of a vector's.
inline void Unk_CopyVec(Unk_e4a0d0_Vec& out, const Unk_e4a0d0_Vec& from) {
    float32x4_t v = from.field_0;
    out.field_0 = vcombine_f32(vget_low_f32(v), vset_lane_f32(v[2], vdup_n_f32(0.0f), 0));
}
// One of the table's, eased.
inline void Unk_EaseTo(f32& out, const f32& to, const f32& from, f32 t) {
    out = Unk_Ease(from, to, t);
}
// The curve's value at a place, `value` being the table's there.
inline f32 Unk_At(const Unk_c5a100_Params* params, const f32& value, s32 i) {
    if (params->field_4 == 3)
        return value;
    return Unk_c5ae50(const_cast<Unk_c5a100_Params*>(params), static_cast<f32>(i) / 511.0f);
}

// 0x7100c5a100
void Unk_c5a100(Unk_c5a100_Params* out,
                const Unk_c5a100_Params* from,
                const Unk_c5a100_Params* to,
                f32 t) {
    if (t <= 0.0f) {
        *out = *from;
        return;
    }
    *out = *to;
    if (t >= 1.0f)
        return;
    if (from->field_0 == to->field_0 && !to->field_0)
        return;
    if (from->field_0 == to->field_0) {
        if (from->field_4 == to->field_4) {
            out->field_8 = Unk_Ease(from->field_8, to->field_8, t);
            out->field_c = Unk_Ease(from->field_c, to->field_c, t);
            out->field_10 = Unk_Ease(from->field_10, to->field_10, t);
            Unk_EaseFill(out->field_20, from->field_20, to->field_20, t);
            out->field_30 = Unk_Ease(from->field_30, to->field_30, t);
            for (s32 i = 0; i < 0x200; i++)
                Unk_EaseTo(out->field_40[i], to->field_40[i], from->field_40[i], t);
            Unk_EaseVec(out->field_850, from->field_850, to->field_850, t);
            Unk_EaseVec(out->field_860, from->field_860, to->field_860, t);
            Unk_EaseVec(out->field_870, from->field_870, to->field_870, t);
            Unk_EaseVec(out->field_880, from->field_880, to->field_880, t);
            Unk_EaseVec(out->field_890, from->field_890, to->field_890, t);
        } else {
            out->field_4 = 3;
            out->field_8 = Unk_Ease(from->field_8, to->field_8, t);
            out->field_c = Unk_Ease(from->field_c, to->field_c, t);
            out->field_10 = 1.0f;
            Unk_EaseFill(out->field_20, from->field_20, to->field_20, t);
            out->field_30 = Unk_Ease(from->field_30, to->field_30, t);
            for (s32 i = 0; i < 0x200; i++) {
                const f32& a = from->field_40[i];
                const f32& b = to->field_40[i];
                out->field_40[i] = Unk_Ease(Unk_At(from, a, i), Unk_At(to, b, i), t);
            }
            Unk_EaseVec(out->field_850, from->field_850, to->field_850, t);
            Unk_EaseVec(out->field_860, from->field_860, to->field_860, t);
            Unk_EaseVec(out->field_870, from->field_870, to->field_870, t);
            Unk_EaseVec(out->field_880, from->field_880, to->field_880, t);
            Unk_EaseVec(out->field_890, from->field_890, to->field_890, t);
        }
    } else if (to->field_0) {
        out->field_4 = to->field_4;
        out->field_8 = to->field_8;
        out->field_c = to->field_c;
        out->field_10 = Unk_Ease(0.0f, to->field_10, t);
        out->field_20 = to->field_20;
        out->field_30 = to->field_30;
        Unk_CopyVec(out->field_850, to->field_850);
        Unk_CopyVec(out->field_860, to->field_860);
        Unk_CopyVec(out->field_870, to->field_870);
        Unk_CopyVec(out->field_880, to->field_880);
        Unk_CopyVec(out->field_890, to->field_890);
    } else {
        out->field_0 = true;
        out->field_4 = from->field_4;
        out->field_8 = from->field_8;
        out->field_c = from->field_c;
        out->field_10 = Unk_Ease(from->field_10, 0.0f, t);
        out->field_20 = from->field_20;
        out->field_30 = from->field_30;
        Unk_CopyVec(out->field_850, from->field_850);
        Unk_CopyVec(out->field_860, from->field_860);
        Unk_CopyVec(out->field_870, from->field_870);
        Unk_CopyVec(out->field_880, from->field_880);
        Unk_CopyVec(out->field_890, from->field_890);
    }
}
