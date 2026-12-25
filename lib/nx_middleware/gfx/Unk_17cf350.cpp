// Scope: common
// NintendoWare_Vfx 7.3.2: colour, alpha and scale of an emitter's particles: fixed, or between two keys, with a
// wave laid over them. Placeholder names.
#include "Unk_17cd230.h"

#include <math.h>
#include <nn/util.h>

static inline f32 Unk_17cd230_GetX(const float32x4_t* v) { return (*v)[0]; }
static inline f32 Unk_17cd230_GetY(const float32x4_t* v) { return (*v)[1]; }
static inline f32 Unk_17cd230_GetZ(const float32x4_t* v) { return (*v)[2]; }

static inline float32x4_t Unk_17cd230_Make(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}

// nn::util's quick cosine.
static inline f32 Unk_17cd230_Cos(f32 radian) {
    using namespace nn::util::detail;
    f32 half = radian >= 0.0f ? 0.5f : -0.5f;
    f32 turns = static_cast<f32>(static_cast<s32>(Float1Divided2Pi * radian + half));
    f32 x = radian - Float2Pi * turns;
    f32 sign;
    if (x > FloatPiDivided2) {
        x = FloatPi - x;
        sign = -1.0f;
    } else if (x < -FloatPiDivided2) {
        x = -FloatPi - x;
        sign = -1.0f;
    } else {
        sign = 1.0f;
    }
    f32 x2 = x * x;
    const f32* c = CosCoefficients;
    return sign * (((((-c[0] * x2 + c[1]) * x2 - c[2]) * x2 + c[3]) * x2 - c[4]) * x2 + 1.0f);
}

// Leaves `wave` alone when the kind isn't known.
static inline void Unk_17cd230_Wave(f32* wave, u32 kind, f32 size, f32 length, f32 randomRate, f32 start, const f32& random, f32 time) {
    switch (kind) {
    case 0: {
        f32 at = (start + time) / length + randomRate * random;
        *wave = size * ((Unk_17cd230_Cos(nn::util::FloatPi * at * 2.0f) + 1.0f) * -0.5f) + 1.0f;
        break;
    }
    case 2: {
        f32 at = (start + time) / length + randomRate * random;
        *wave = fabsf(1.0f - size * (at - floorf(at) < 0.5f ? 1.0f : 0.0f));
        break;
    }
    case 1: {
        f32 at = (start + time) / length + randomRate * random;
        *wave = fabsf(1.0f - size * (at - floorf(at)));
        break;
    }
    }
}

static inline void Unk_17cd230_SetX(float32x4_t* v, const f32& x) { *v = vld1q_lane_f32(&x, *v, 0); }
static inline void Unk_17cd230_SetY(float32x4_t* v, const f32& y) { *v = vld1q_lane_f32(&y, *v, 1); }
static inline void Unk_17cd230_SetZ(float32x4_t* v, const f32& z) { *v = vld1q_lane_f32(&z, *v, 2); }
static inline void Unk_17cd230_SetW(float32x4_t* v, const f32& w) { *v = vld1q_lane_f32(&w, *v, 3); }

// One of the two colours without the wave.
static inline void Unk_17cd230_Keys(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, f32 life,
                                    f32 time, s32 which) {
    if (emitter->settings->colorKind[which] == 3) {
        s32 at = static_cast<s32>((*random)[0] * static_cast<f32>(emitter->constants->count[which * 2]));
        Unk_17cd230_SetX(color, emitter->constants->keys[which * 2][at].value.x);
        Unk_17cd230_SetY(color, emitter->constants->keys[which * 2][at].value.y);
        Unk_17cd230_SetZ(color, emitter->constants->keys[which * 2][at].value.z);
    }
    if (emitter->settings->colorKind[which] == 2 && emitter->constants->count[which * 2] > 0) {
        Unk_17cd230_Vec3 value;
        f32 length = emitter->settings->looped[which * 2] ? static_cast<f32>(emitter->settings->length[which * 2]) : 0.0f;
        Unk_17cd3e0(Unk_17cd230_Calculator(), &value, emitter->constants->keys[which * 2], emitter->constants->count[which * 2], (*random)[0], time,
                    length,
                    static_cast<f32>(emitter->settings->random[which * 2]), life);
        float32x4_t v = *color;
        v = vld1q_lane_f32(&value.x, v, 0);
        v = vld1q_lane_f32(&value.y, v, 1);
        v = vld1q_lane_f32(&value.z, v, 2);
        *color = v;
    }
    if (emitter->settings->alphaKind[which] == 2 && emitter->constants->count[which * 2 + 1] > 0) {
        Unk_17cd230_Vec3 value;
        f32 length = emitter->settings->looped[which * 2 + 1] ? static_cast<f32>(emitter->settings->length[which * 2 + 1]) : 0.0f;
        Unk_17cd3e0(Unk_17cd230_Calculator(), &value, emitter->constants->keys[which * 2 + 1], emitter->constants->count[which * 2 + 1], (*random)[0],
                    time, length,
                    static_cast<f32>(emitter->settings->random[which * 2 + 1]), life);
        Unk_17cd230_SetW(color, value.x);
    }
}

static inline void Unk_17cd230_Start(float32x4_t* color, Unk_17d6a00_View* emitter, s32 which) {
    Unk_17cd230_SetX(color, reinterpret_cast<const f32*>(&emitter->settings->color[which])[0]);
    Unk_17cd230_SetY(color, reinterpret_cast<const f32*>(&emitter->settings->color[which])[1]);
    Unk_17cd230_SetZ(color, reinterpret_cast<const f32*>(&emitter->settings->color[which])[2]);
    Unk_17cd230_SetW(color, reinterpret_cast<const f32*>(&emitter->settings->color[which])[3]);
}

static inline void Unk_17cd230_ScaleAlpha(float32x4_t* color, f32 wave) {
    *color = vsetq_lane_f32(wave * vgetq_lane_f32(*color, 3), *color, 3);
    if (vgetq_lane_f32(*color, 3) < 0.0f)
        *color = vsetq_lane_f32(0.0f, *color, 3);
}

// The size, with a wave of its own for the width and the height.
// 0x71017cee80
void Unk_17cee80(u64 a0, float32x4_t* scale, Unk_17d6a00_View* emitter, const float32x4_t* base, const f32* random, f32 life,
                 f32 time) {
    *scale = vsetq_lane_f32((*base)[0], *scale, 0);
    *scale = vsetq_lane_f32((*base)[1], *scale, 1);
    *scale = vsetq_lane_f32((*base)[2], *scale, 2);
    *scale = vsetq_lane_f32(0.0f, *scale, 3);
    if (emitter->constants == nullptr)
        return;
    if (emitter->constants->count[4] > 1) {
        Unk_17cd230_Vec3 value;
        f32 length = emitter->settings->looped[4] ? static_cast<f32>(emitter->settings->length[4]) : 0.0f;
        Unk_17cd3e0(Unk_17cd230_Calculator(), &value, emitter->constants->scale, emitter->constants->count[4], *random, time, length,
                    static_cast<f32>(emitter->settings->random[4]), life);
        float32x4_t v = *scale;
        *scale = Unk_17cd230_Make(value.x * v[0], value.y * v[1], value.z * v[2]);
    } else {
        *scale = vsetq_lane_f32(emitter->constants->scale[0].value.x * Unk_17cd230_GetX(scale), *scale, 0);
        *scale = vsetq_lane_f32(emitter->constants->scale[0].value.y * Unk_17cd230_GetY(scale), *scale, 1);
        *scale = vsetq_lane_f32(emitter->constants->scale[0].value.z * Unk_17cd230_GetZ(scale), *scale, 2);
        *scale = vsetq_lane_f32(0.0f, *scale, 3);
    }
    if (emitter->settings->waveOnScale) {
        const Unk_17cd230_Constants* c = emitter->constants;
        Unk_17cd230_Vec2 size = c->waveSize;
        Unk_17cd230_Vec2 length = c->waveLength;
        Unk_17cd230_Vec2 randomRate = c->waveRandom;
        Unk_17cd230_Vec2 start = c->waveStart;
        f32 x = 1.0f;
        Unk_17cd230_Wave(&x, emitter->settings->waveKind, size.x, length.x, randomRate.x, start.x, *random, time);
        f32 y = x;
        if (emitter->settings->waveOnBoth)
            Unk_17cd230_Wave(&y, emitter->settings->waveKind, size.y, length.y, randomRate.y, start.y, *random, time);
        f32 width = x * vgetq_lane_f32(*scale, 0);
        f32 height = y * vgetq_lane_f32(*scale, 1);
        *scale = vsetq_lane_f32(height, vsetq_lane_f32(width, *scale, 0), 1);
    }
}

// Colour 0 with the emitter's own colours laid over it.
// 0x71017cf350
void Unk_17cf350(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, const float32x4_t* a4,
                 const f32* a5, f32 alpha, f32 life, f32 time) {
    Unk_17cd230_Start(color, emitter, 0);
    if (emitter->constants == nullptr)
        return;
    Unk_17cd230_Keys(a0, color, emitter, random, life, time, 0);
    f32 scale = emitter->constants->field_360;
    *color = vsetq_lane_f32((*color)[0] * (scale * ((*a4)[0] * a5[0])), *color, 0);
    *color = vsetq_lane_f32((*color)[1] * (scale * ((*a4)[1] * a5[1])), *color, 1);
    *color = vsetq_lane_f32((*color)[2] * (scale * ((*a4)[2] * a5[2])), *color, 2);
    *color = vsetq_lane_f32((*color)[3] * ((*a4)[3] * alpha), *color, 3);
    if (emitter->settings->waveOnAlpha) {
        const Unk_17cd230_Constants* c = emitter->constants;
        f32 wave = 1.0f;
        Unk_17cd230_Wave(&wave, emitter->settings->waveKind, c->waveSize.x, c->waveLength.x, c->waveRandom.x, c->waveStart.x,
                                    *reinterpret_cast<const f32*>(random), time);
        Unk_17cd230_ScaleAlpha(color, wave);
        if (vgetq_lane_f32(*color, 3) > 1.0f)
            *color = vsetq_lane_f32(1.0f, *color, 3);
    }
}

// 0x71017cf7b0
void Unk_17cf7b0(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, f32 life, f32 time) {
    Unk_17cd230_Start(color, emitter, 0);
    if (emitter->constants == nullptr)
        return;
    Unk_17cd230_Keys(a0, color, emitter, random, life, time, 0);
    if (emitter->settings->waveOnAlpha) {
        const Unk_17cd230_Constants* c = emitter->constants;
        f32 wave = 1.0f;
        Unk_17cd230_Wave(&wave, emitter->settings->waveKind, c->waveSize.x, c->waveLength.x, c->waveRandom.x, c->waveStart.x,
                                    *reinterpret_cast<const f32*>(random), time);
        Unk_17cd230_ScaleAlpha(color, wave);
        if (vgetq_lane_f32(*color, 3) > 1.0f)
            *color = vsetq_lane_f32(1.0f, *color, 3);
    }
}

// Colour 1 with the emitter's own colours laid over it.
// 0x71017cfb80
void Unk_17cfb80(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, const float32x4_t* a4,
                 const f32* a5, f32 alpha, f32 life, f32 time) {
    Unk_17cd230_Start(color, emitter, 1);
    if (emitter->constants == nullptr)
        return;
    Unk_17cd230_Keys(a0, color, emitter, random, life, time, 1);
    f32 scale = emitter->constants->field_360;
    *color = vsetq_lane_f32((*color)[0] * (scale * ((*a4)[0] * a5[0])), *color, 0);
    *color = vsetq_lane_f32((*color)[1] * (scale * ((*a4)[1] * a5[1])), *color, 1);
    *color = vsetq_lane_f32((*color)[2] * (scale * ((*a4)[2] * a5[2])), *color, 2);
    *color = vsetq_lane_f32((*color)[3] * ((*a4)[3] * alpha), *color, 3);
    if (emitter->settings->waveOnAlpha) {
        const Unk_17cd230_Constants* c = emitter->constants;
        f32 wave = 1.0f;
        Unk_17cd230_Wave(&wave, emitter->settings->waveKind, c->waveSize.x, c->waveLength.x, c->waveRandom.x, c->waveStart.x,
                                    *reinterpret_cast<const f32*>(random), time);
        Unk_17cd230_ScaleAlpha(color, wave);
        if (vgetq_lane_f32(*color, 3) > 1.0f)
            *color = vsetq_lane_f32(1.0f, *color, 3);
    }
}

// 0x71017cffe0
void Unk_17cffe0(u64 a0, float32x4_t* color, Unk_17d6a00_View* emitter, const float32x4_t* random, f32 life, f32 time) {
    Unk_17cd230_Start(color, emitter, 1);
    if (emitter->constants == nullptr)
        return;
    Unk_17cd230_Keys(a0, color, emitter, random, life, time, 1);
    if (emitter->settings->waveOnAlpha) {
        const Unk_17cd230_Constants* c = emitter->constants;
        f32 wave = 1.0f;
        Unk_17cd230_Wave(&wave, emitter->settings->waveKind, c->waveSize.x, c->waveLength.x, c->waveRandom.x, c->waveStart.x,
                                    *reinterpret_cast<const f32*>(random), time);
        Unk_17cd230_ScaleAlpha(color, wave);
        if (vgetq_lane_f32(*color, 3) > 1.0f)
            *color = vsetq_lane_f32(1.0f, *color, 3);
    }
}
