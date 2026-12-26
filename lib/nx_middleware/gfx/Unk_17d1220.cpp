// Scope: common
// NintendoWare_Vfx 7.3.2: the noise that shakes an emitter's particles, as sums of sines and from a table.
// Placeholder names.
#include "Unk_17d0f70.h"

#include "Unk_17cd230_Math.h"

// 0x71017d0f70 (Shield 0x71017d1010)
f32 Unk_17d0f70(f32 x, f32 scale, const Unk_17d0f70_Noise* noise) {
    f32 w0 = noise->weight[0], w1 = noise->weight[1], w2 = noise->weight[2], w3 = noise->weight[3];
    f32 at = x * scale;
    f32 l0 = noise->length[0], l1 = noise->length[1], l2 = noise->length[2], l3 = noise->length[3];
    f32 x0 = at / l0, x1 = at / l1, x2 = at / l2, x3 = at / l3;
    return w0 * Unk_17cd230_Sin(x0) + w1 * Unk_17cd230_Sin(x1) + w2 * Unk_17cd230_Sin(x2) + w3 * Unk_17cd230_Sin(x3);
}

// 0x71017d1220
f32 Unk_17d1220(f32 a, f32 b, f32 c, f32 d, f32 rate, f32 weight) {
    return (-Unk_17cd230_Sin(a * rate) + Unk_17cd230_Sin(b * rate) + Unk_17cd230_Sin(c * rate) - Unk_17cd230_Sin(d * rate)) *
           weight;
}

// 0x71017d14b0
f32 Unk_17d14b0(f32 a, f32 b) {
    return (-Unk_17cd230_Sin(a * (1.0f / 0.6f)) + Unk_17cd230_Sin(b * (1.0f / 0.6f))) * 4.0f +
           (-Unk_17cd230_Sin(a * (1.0f / 0.42f)) + Unk_17cd230_Sin(b * (1.0f / 0.42f))) * 3.0f +
           (-Unk_17cd230_Sin(a * (1.0f / 0.23f)) + Unk_17cd230_Sin(b * (1.0f / 0.23f))) * 2.0f +
           (-Unk_17cd230_Sin(a * (1.0f / 0.15f)) + Unk_17cd230_Sin(b * (1.0f / 0.15f))) * 1.5f;
}

static inline float32x4_t Unk_17d1ee0_At(const Unk_17d1ee0_Table* table, s32 x, s32 y, s32 z) {
    s32 size = table->size;
    x = (x < 0 ? -x : x) % size;
    y = (y < 0 ? -y : y) % size;
    z = (z < 0 ? -z : z) % size;
    const s8* entry = &table->data[((x * size + y) * size + z) * 3];
    return Unk_17cd230_Make(entry[0] / 127.0f, entry[1] / 127.0f, entry[2] / 127.0f);
}

static inline float32x4_t Unk_17d1ee0_Lerp(float32x4_t a, float32x4_t b, f32 t) {
    return vfmaq_n_f32(a, vsubq_f32(b, a), t);
}

// 0x71017d1ee0
void Unk_17d1ee0(const Unk_17d1ee0_Table* table, float32x4_t* out, f32 x, f32 y, f32 z) {
    s32 wholeX = static_cast<s32>(x);
    s32 wholeY = static_cast<s32>(y);
    s32 wholeZ = static_cast<s32>(z);
    f32 partX = x - wholeX;
    f32 partY = y - wholeY;
    f32 partZ = z - wholeZ;
    float32x4_t v000 = Unk_17d1ee0_At(table, wholeX, wholeY, wholeZ);
    float32x4_t v100 = Unk_17d1ee0_At(table, wholeX + 1, wholeY, wholeZ);
    float32x4_t v010 = Unk_17d1ee0_At(table, wholeX, wholeY + 1, wholeZ);
    float32x4_t v110 = Unk_17d1ee0_At(table, wholeX + 1, wholeY + 1, wholeZ);
    float32x4_t v001 = Unk_17d1ee0_At(table, wholeX, wholeY, wholeZ + 1);
    float32x4_t v101 = Unk_17d1ee0_At(table, wholeX + 1, wholeY, wholeZ + 1);
    float32x4_t v011 = Unk_17d1ee0_At(table, wholeX, wholeY + 1, wholeZ + 1);
    float32x4_t v111 = Unk_17d1ee0_At(table, wholeX + 1, wholeY + 1, wholeZ + 1);
    float32x4_t v0 = Unk_17d1ee0_Lerp(Unk_17d1ee0_Lerp(v000, v100, partX), Unk_17d1ee0_Lerp(v010, v110, partX), partY);
    float32x4_t v1 = Unk_17d1ee0_Lerp(Unk_17d1ee0_Lerp(v001, v101, partX), Unk_17d1ee0_Lerp(v011, v111, partX), partY);
    *out = Unk_17d1ee0_Lerp(v0, v1, partZ);
}
