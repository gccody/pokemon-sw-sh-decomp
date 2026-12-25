#pragma once
// A filter of two poles and two zeros as the effects keep it: the five
// coefficients, the vectors made of them, and its memory. Written from the
// executable. Placeholder names.
#include <arm_neon.h>
#include <types.h>

struct Unk_3cd230_Coefs {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    f32 field_40[4];
    f32 field_50[4];
    f32 field_60[4];
    f32 field_70[4];
    f32 field_80;  // b0
    f32 field_84;  // b1
    f32 field_88;  // b2
    f32 field_8c;  // -a1
    f32 field_90;  // -a2

    void Unk_Set(f32 b0, f32 b1, f32 b2, f32 a1, f32 a2) {
        a1 = -a1;
        a2 = -a2;
        field_80 = b0;
        field_84 = b1;
        field_88 = b2;
        field_8c = a1;
        field_90 = a2;
        field_0 = vdupq_n_f32(b0);
        field_10 = vdupq_n_f32(b1);
        field_20 = vdupq_n_f32(b2);
        field_30 = vdupq_n_f32(0);
        field_40[0] = 0;
        field_40[1] = 0;
        field_40[2] = a1;
        field_40[3] = 0;
        field_50[0] = 0;
        field_50[1] = a1;
        field_50[2] = 0;
        field_50[3] = a1;
        field_60[0] = a1;
        field_60[1] = 0;
        field_60[2] = a1;
        field_60[3] = 0;
        field_70[0] = a1;
        field_70[1] = 0;
        field_70[2] = 0;
        field_70[3] = a1;
    }
};

struct Unk_3cd230_Filter {
    Unk_3cd230_Coefs field_0;
    void* field_a0;
    u32 field_a8;

    Unk_3cd230_Filter() : field_a0(nullptr), field_a8(0) { field_0.Unk_Set(1.0f, 0.0f, 0.0f, 0.0f, 0.0f); }
};
PKMN_SIZE_ASSERT(Unk_3cd230_Filter, 0xb0);
