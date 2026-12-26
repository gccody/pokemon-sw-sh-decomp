// Scope: common
#pragma once

#include <types.h>

#include <arm_neon.h>
#include <math.h>
#include <string.h>

// The allocator given to an effect.
class Unk_321f20_Alloc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size);
    virtual void vf3(void* memory);
};

// A line of samples with its length and where it is.
struct Unk_321f20_Line {
    u32 field_0;
    void* field_8;
    u32 field_10;
    f32 field_14;
};

struct Unk_321f20_Coefficients {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};

struct Unk_321f20_Lines {
    Unk_321f20_Line field_0[4];
    Unk_321f20_Coefficients field_60[4];
    Unk_321f20_Line field_90;
};

PKMN_OFFSET_ASSERT(Unk_321f20_Lines, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_321f20_Lines, field_90, 0x90);
PKMN_SIZE_ASSERT(Unk_321f20_Lines, 0xa8);

struct Unk_321f20_Params {
    u8 _0[8];
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    f32 field_34;
    f32 field_38;
    u8 _3c[0x1c];
    bool field_58;
    u8 _59[3];
    u32 field_5c;
    f32 field_60;
    f32 field_64;
    f32 field_68;
    f32 field_6c;
    f32 field_70;
    u32 field_74;
    u8 _78[8];
    u32 field_80;
    u32 field_84;
    u32 field_88;
    u32 field_8c;
    u32 field_90;
    u32 field_94;
    bool field_98;
    bool field_99;
    bool field_9a;
    f32 field_9c;
    f32 field_a0;
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    f32 field_b4;
    f32 field_b8;
    f32 field_bc;
    f32 field_c0;
    f32 field_c4;
};

PKMN_OFFSET_ASSERT(Unk_321f20_Params, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_321f20_Params, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_321f20_Params, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_321f20_Params, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_321f20_Params, field_c4, 0xc4);

// The part of the parameters the effect keeps, from field_8 on.
struct Unk_321f20_Kept {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    u8 _34[0x20];
};

PKMN_SIZE_ASSERT(Unk_321f20_Kept, 0x54);

struct Unk_321f20_Tap {
    f32 field_0;
    f32 field_4;
};

// Two rows of taps, each with how many there are.
struct Unk_321f20_Taps {
    void* field_0;
    u32 field_8;
    const Unk_321f20_Tap* field_10;
    u32 field_18;
    const Unk_321f20_Tap* field_20;
};

// The taps of both rows as offsets into one line of samples.
struct Unk_321f20_TapLine {
    u32 field_0;
    void* field_8;
    u32 field_10;
    f32 field_14[0x40];
    f32 field_114[0x40];
    u16 field_214[0x40];
    u16 field_294[0x40];
    u16 field_314;
    u16 field_316;
    u16 field_318;
    u16 field_31a;

    Unk_321f20_TapLine() {
        field_0 = 0;
        memset(&field_8, 0, sizeof(*this) - 0xc);
    }
};

PKMN_OFFSET_ASSERT(Unk_321f20_TapLine, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_321f20_TapLine, field_314, 0x314);
PKMN_SIZE_ASSERT(Unk_321f20_TapLine, 0x320);

// A filter of the second order that works on four samples at once: the sums
// of products of its five coefficients that each of the four needs.
struct Unk_321f20_Filter {
    float32x4_t field_0;
    f32 field_10[4];
    f32 field_20[4];
    f32 field_30[4];
    f32 field_40[4];
    f32 field_50[4];
    f32 field_60[4];
    f32 field_70[4];
    f32 field_80[5];
    u8 _94[0x1c];
    u32 field_b0;
    u8 _b4[0xc];

    Unk_321f20_Filter() {
        memset(this, 0, sizeof(*this));
        Set(1.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }

    void Set(f32 b0, f32 b1, f32 b2, f32 a1, f32 a2) {
        a1 = -a1;
        a2 = -a2;
        f32 c1 = b1 + b0 * a1;
        f32 c2 = b2 + b0 * a2 + c1 * a1;
        f32 c3 = b0 * (a1 * a2) + b1 * a2 + c2 * a1;
        f32 d1 = b2 + b1 * a1;
        f32 d2 = b1 * a2 + d1 * a1;
        f32 d3 = b2 * a2 + (d2 + b1 * a2) * a1;
        f32 e1 = b2 * a1;
        f32 e2 = e1 * a1 + b2 * a2;
        f32 e3 = (b2 * a2 * 2.0f + e1 * a1) * a1;
        f32 f1 = a1 * a1 + a2;
        f32 f2 = (a1 * a1 + 2.0f * a2) * a1;
        f32 f3 = (a1 * a1 + 3.0f * a2) * (a1 * a1) + a2 * a2;
        f32 g1 = a1 * a2;
        f32 g2 = g1 * a1 + a2 * a2;
        f32 g3 = (a2 * 2.0f * a2 + g1 * a1) * a1;
        field_0 = vdupq_n_f32(b0);
        field_80[0] = b0;
        field_80[1] = b1;
        field_80[2] = b2;
        field_80[3] = a1;
        field_80[4] = a2;
        field_10[0] = 0.0f;
        field_10[1] = 0.0f;
        field_10[2] = 0.0f;
        field_10[3] = c1;
        field_20[0] = 0.0f;
        field_20[1] = 0.0f;
        field_20[2] = c1;
        field_20[3] = c2;
        field_30[0] = 0.0f;
        field_30[1] = c1;
        field_30[2] = c2;
        field_30[3] = c3;
        field_40[0] = b1;
        field_40[1] = d1;
        field_40[2] = d2;
        field_40[3] = d3;
        field_50[0] = b2;
        field_50[1] = e1;
        field_50[2] = e2;
        field_50[3] = e3;
        field_60[0] = a1;
        field_60[1] = f1;
        field_60[2] = f2;
        field_60[3] = f3;
        field_70[0] = a2;
        field_70[1] = g1;
        field_70[2] = g2;
        field_70[3] = g3;
    }
};

PKMN_OFFSET_ASSERT(Unk_321f20_Filter, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_321f20_Filter, field_b0, 0xb0);
PKMN_SIZE_ASSERT(Unk_321f20_Filter, 0xc0);

// Of the format only the rate and the configuration of the channels are used.
struct Unk_321f20_Format {
    u32 field_0;
    u32 field_4;
};

struct Unk_321f20_Part {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};

// The effect. It keeps a copy of the parameters from field_8 on, to see what has changed.
struct Unk_321f20_Self {
    void* field_0;
    Unk_321f20_Line field_8[4];
    u8 _68[8];
    Unk_321f20_Part field_70[6];
    Unk_321f20_Line field_b8;
    Unk_321f20_Line field_d0;
    Unk_321f20_Line field_e8[2];
    u32 field_118;
    u32 field_11c;
    u32 field_120;
    f32 field_124;
    u32 field_128;
    u8 _12c[4];
    u32 field_130;
    u8 field_134;
    u8 field_135;
    u8 field_136;
    u8 field_137;
    u8 field_138;
    u8 _139[7];
    Unk_321f20_Lines* field_140;
    Unk_321f20_Filter* field_148;
    Unk_321f20_TapLine* field_150;
    Unk_321f20_Params* field_158;
    Unk_321f20_Alloc* field_160;
    Unk_321f20_Kept field_168;
};

PKMN_OFFSET_ASSERT(Unk_321f20_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_321f20_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_321f20_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_321f20_Self, field_168, 0x168);

u32 Unk_32b090(void* self, void* alloc, u32 length);
void Unk_328d60(Unk_321f20_Lines* self, f32 time, f32 ratio, u32 rate);
u32 Unk_328f00(Unk_321f20_Lines* self, void* alloc, const u32* lengths, f32 time, f32 ratio, u32 rate);
void Unk_322a50(void* self);
void Unk_3230b0(void* self);
void Unk_323190(void* self);
void Unk_323f20(Unk_321f20_Self* self);
u32 Unk_321f20(Unk_321f20_Self* self, Unk_321f20_Alloc* alloc, void* a2, Unk_321f20_Params* params,
               const Unk_321f20_Format* format);
u32 Unk_322250(Unk_321f20_Self* self);
u32 Unk_322410(Unk_321f20_Self* self, Unk_321f20_Alloc* alloc);
u32 Unk_322890(Unk_321f20_Self* self, Unk_321f20_Alloc* alloc);
u32 Unk_3286c0(Unk_321f20_TapLine* self, Unk_321f20_Alloc* alloc, const Unk_321f20_Tap* a, const Unk_321f20_Tap* b,
               u32 countA, u32 countB, u32 rate, f32 scale);
