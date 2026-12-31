// Scope: common
#include "unsorted/Unk_e4a0d0.h"

struct Unk_e4a0d0_Params {
    f32 field_0;
    f32 field_4;
    u8 _8[8];
    Unk_e4a0d0_Vec field_10;
    Unk_e4a0d0_Vec field_20;
    Unk_e4a0d0_Vec field_30;
    Unk_e4a0d0_Vec field_40[5];
    f32 field_90[5];
    u8 _a4[0xc];
    Unk_e4a0d0_Vec field_b0[5];
    f32 field_100[5];
    u8 _114[0xc];
    f32 field_120;
    f32 field_124;
    u8 _128[8];
    Unk_e4a0d0_Vec field_130;
    f32 field_140[4];
    f32 field_150[4];
    f32 field_160[4];
    f32 field_170;
    u8 _174[0xc];
    Unk_c5a100_Params field_180;
};
PKMN_OFFSET_ASSERT(Unk_e4a0d0_Params, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e4a0d0_Params, field_180, 0x180);
PKMN_SIZE_ASSERT(Unk_e4a0d0_Params, 0xa20);

struct Unk_e4a0d0_Self {
    u8 _0[0x2a0];
    Unk_e4a0d0_Params field_2a0;
    u8 _cc0[0x50];
    Unk_e4a0d0_Params field_d10;
};
PKMN_OFFSET_ASSERT(Unk_e4a0d0_Self, field_d10, 0xd10);

inline void Unk_LerpVec(Unk_e4a0d0_Vec& out,
                        const Unk_e4a0d0_Vec& from,
                        const Unk_e4a0d0_Vec& to,
                        f32 t) {
    out.Unk_SetX(Unk_Lerp(from.field_0[0], to.field_0[0], t));
    out.Unk_SetY(Unk_Lerp(from.field_0[1], to.field_0[1], t));
    out.Unk_SetZ(Unk_Lerp(from.field_0[2], to.field_0[2], t));
}

// 0x7100e4a0d0
void Unk_e4a0d0(Unk_e4a0d0_Self* self, Unk_e4a0d0_Params* out, f32 t) {
    const Unk_e4a0d0_Params& from = self->field_d10;
    const Unk_e4a0d0_Params& to = self->field_2a0;
    out->field_0 = Unk_Lerp(from.field_0, to.field_0, t);
    out->field_4 = Unk_Lerp(from.field_4, to.field_4, t);
    Unk_LerpVec(out->field_10, from.field_10, to.field_10, t);
    Unk_EaseVec(out->field_20, from.field_20, to.field_20, t);
    Unk_EaseVec(out->field_30, from.field_30, to.field_30, t);
    for (s32 i = 0; i < 5; i++) {
        Unk_EaseVec(out->field_40[i], from.field_40[i], to.field_40[i], t);
        Unk_EaseVec(out->field_b0[i], from.field_b0[i], to.field_b0[i], t);
        out->field_90[i] = Unk_Ease(from.field_90[i], to.field_90[i], t);
        out->field_100[i] = Unk_Ease(from.field_100[i], to.field_100[i], t);
    }
    out->field_120 = Unk_Lerp(from.field_120, to.field_120, t);
    out->field_124 = Unk_Lerp(from.field_124, to.field_124, t);
    Unk_LerpVec(out->field_130, from.field_130, to.field_130, t);
    for (s32 i = 0; i < 4; i++)
        out->field_140[i] = Unk_Lerp(from.field_140[i], to.field_140[i], t);
    for (s32 i = 0; i < 4; i++) {
        out->field_160[i] = Unk_Lerp(from.field_160[i], to.field_160[i], t);
        out->field_150[i] = Unk_Lerp(from.field_150[i], to.field_150[i], t);
    }
    out->field_170 = Unk_Lerp(from.field_170, to.field_170, t);
    if (t < 1.0f)
        Unk_c5a100(&out->field_180, &from.field_180, &to.field_180, t);
    else
        out->field_180 = to.field_180;
}
