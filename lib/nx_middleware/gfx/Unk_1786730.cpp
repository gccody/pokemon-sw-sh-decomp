// Scope: common
// The matrix of a texture's scale, rotation and translation, in the three ways that modelling tools
// have it, times another matrix if there is one. Placeholder names.
#include <nn/util.h>
#include <string.h>
#include <types.h>

struct Unk_1786730_Matrix {
    f32 field_0[3][4];
};
struct Unk_1786730_Srt {
    u32 field_0;  // the way
    f32 field_4;  // scale
    f32 field_8;
    f32 field_c;  // rotation
    f32 field_10;  // translation
    f32 field_14;
    const Unk_1786730_Matrix* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1786730_Srt, field_18, 0x18);

static inline void Unk_1786730_SinCos(f32* sin, f32* cos, f32 radian) {
    u32 index = static_cast<s64>(
        radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) / nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample = nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    *sin = sample.field_4 + sample.field_c * rest;
    *cos = sample.field_0 + sample.field_8 * rest;
}

// Rows of a matrix without its third.
struct Unk_1786730_Rows {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;

    template <bool Unk_NegateX>
    f32 Unk_SinX() const { return Unk_NegateX ? -field_4 : field_4; }
    template <bool Unk_NegateX>
    f32 Unk_SinY() const { return Unk_NegateX ? field_c : -field_c; }
};

template <bool Unk_NegateX>
static inline void Unk_1786730_Mul(Unk_1786730_Matrix* out, Unk_1786730_Rows m,
                                   const Unk_1786730_Matrix& other) {
    f32 sinY = m.template Unk_SinY<Unk_NegateX>();
    out->field_0[0][0] = m.field_0 * other.field_0[0][0] + m.template Unk_SinX<Unk_NegateX>() * other.field_0[1][0] + m.field_8 * other.field_0[2][0];
    out->field_0[1][0] = sinY * other.field_0[0][0] + m.field_10 * other.field_0[1][0] + m.field_14 * other.field_0[2][0];
    out->field_0[0][1] = m.field_0 * other.field_0[0][1] + m.template Unk_SinX<Unk_NegateX>() * other.field_0[1][1] + m.field_8 * other.field_0[2][1];
    out->field_0[1][1] = sinY * other.field_0[0][1] + m.field_10 * other.field_0[1][1] + m.field_14 * other.field_0[2][1];
    out->field_0[0][2] = m.field_0 * other.field_0[0][2] + m.template Unk_SinX<Unk_NegateX>() * other.field_0[1][2] + m.field_8 * other.field_0[2][2];
    out->field_0[1][2] = sinY * other.field_0[0][2] + m.field_10 * other.field_0[1][2] + m.field_14 * other.field_0[2][2];
    out->field_0[0][3] = m.field_0 * other.field_0[0][3] + m.template Unk_SinX<Unk_NegateX>() * other.field_0[1][3] + m.field_8 * other.field_0[2][3];
    out->field_0[1][3] = sinY * other.field_0[0][3] + m.field_10 * other.field_0[1][3] + m.field_14 * other.field_0[2][3];
    memcpy(out->field_0[2], other.field_0[2], sizeof(out->field_0[2]));
}

template <bool Unk_NegateX>
static inline void Unk_1786730_Set(Unk_1786730_Matrix* out, Unk_1786730_Rows m) {
    out->field_0[0][0] = m.field_0;
    out->field_0[1][0] = m.template Unk_SinY<Unk_NegateX>();
    out->field_0[0][1] = m.template Unk_SinX<Unk_NegateX>();
    out->field_0[1][1] = m.field_10;
    out->field_0[0][2] = m.field_8;
    out->field_0[1][2] = m.field_14;
    out->field_0[2][2] = 1.0f;
    out->field_0[0][3] = out->field_0[1][3] = out->field_0[2][0] = out->field_0[2][1] = out->field_0[2][3] = 0.0f;
}

// 0x7101786730
u32 Unk_1786730(Unk_1786730_Matrix* out, const Unk_1786730_Srt* srt) {
    f32 sin, cos;
    Unk_1786730_SinCos(&sin, &cos, srt->field_c);
    f32 scaleX = srt->field_4;
    f32 scaleY = srt->field_8;
    f32 xCos = scaleX * cos;
    f32 xSin = scaleX * sin;
    f32 ySin = scaleY * sin;
    f32 yCos = scaleY * cos;
    Unk_1786730_Rows m;
    m.field_0 = xCos;
    m.field_4 = xSin;
    m.field_8 = -0.5f * (xCos + xSin - scaleX) - scaleX * srt->field_10;
    m.field_c = ySin;
    m.field_10 = yCos;
    m.field_14 = -0.5f * (yCos - ySin + scaleY) + scaleY * srt->field_14 + 1.0f;
    if (srt->field_18 != nullptr)
        Unk_1786730_Mul<false>(out, m, *srt->field_18);
    else
        Unk_1786730_Set<false>(out, m);
    return sizeof(Unk_1786730_Matrix);
}

// 0x7101786950
u32 Unk_1786950(Unk_1786730_Matrix* out, const Unk_1786730_Srt* srt) {
    f32 sin, cos;
    Unk_1786730_SinCos(&sin, &cos, srt->field_c);
    f32 xCos = srt->field_4 * cos;
    f32 xSin = srt->field_4 * sin;
    f32 yCos = srt->field_8 * cos;
    f32 ySin = srt->field_8 * sin;
    Unk_1786730_Rows m;
    m.field_0 = xCos;
    m.field_4 = xSin;
    m.field_8 = -(srt->field_10 + 0.5f) * xCos + (srt->field_14 - 0.5f) * xSin + 0.5f;
    m.field_c = ySin;
    m.field_10 = yCos;
    m.field_14 = (srt->field_10 + 0.5f) * ySin + (srt->field_14 - 0.5f) * yCos + 0.5f;
    if (srt->field_18 != nullptr)
        Unk_1786730_Mul<false>(out, m, *srt->field_18);
    else
        Unk_1786730_Set<false>(out, m);
    return sizeof(Unk_1786730_Matrix);
}


// 0x7101786b70
u32 Unk_1786b70(Unk_1786730_Matrix* out, const Unk_1786730_Srt* srt) {
    f32 sin, cos;
    Unk_1786730_SinCos(&sin, &cos, srt->field_c);
    f32 xCos = srt->field_4 * cos;
    f32 xSin = srt->field_4 * sin;
    f32 yCos = srt->field_8 * cos;
    f32 ySin = srt->field_8 * sin;
    Unk_1786730_Rows m;
    m.field_0 = xCos;
    m.field_4 = xSin;
    m.field_8 = xSin - xCos * srt->field_10 - xSin * srt->field_14;
    m.field_c = ySin;
    m.field_10 = yCos;
    m.field_14 = -yCos - ySin * srt->field_10 + yCos * srt->field_14 + 1.0f;
    if (srt->field_18 != nullptr)
        Unk_1786730_Mul<true>(out, m, *srt->field_18);
    else
        Unk_1786730_Set<true>(out, m);
    return sizeof(Unk_1786730_Matrix);
}
