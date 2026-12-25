#pragma once
// nn::util's estimate of a direction's angle, as an angle index: the arc tangent of the smaller
// side over the larger one from a table, put in its octant. Placeholder names.
#include <nn/util.h>
#include <types.h>

// The arc tangent of 0 to 1.
inline u32 Unk_962230_Atan(f32 tangent) {
    f32 at = tangent * 128.0f;
    s32 index = static_cast<s32>(at);
    f32 rest = at - static_cast<f32>(index);
    const nn::util::detail::Unk_AtanSample& sample = nn::util::detail::AtanSampleTable[index];
    return sample.field_0 + static_cast<u32>(rest * sample.field_4);
}

static inline u32 Unk_962230_Atan2(f32 y, f32 x) {
    if (y == 0.0f && x == 0.0f)
        return 0;
    if (x >= 0.0f) {
        if (y >= 0.0f) {
            if (x >= y)
                return Unk_962230_Atan(y / x);
            return nn::util::detail::AngleIndexQuarterRound - Unk_962230_Atan(x / y);
        }
        y = -y;
        if (y <= x)
            return 0 - Unk_962230_Atan(y / x);
        return nn::util::detail::AngleIndexThreeQuarterRound + Unk_962230_Atan(x / y);
    }
    if (y >= 0.0f) {
        x = -x;
        if (x >= y)
            return nn::util::detail::AngleIndexHalfRound - Unk_962230_Atan(y / x);
        return nn::util::detail::AngleIndexQuarterRound + Unk_962230_Atan(x / y);
    }
    if (x <= y)
        return nn::util::detail::AngleIndexHalfRound + Unk_962230_Atan(y / x);
    return nn::util::detail::AngleIndexThreeQuarterRound - Unk_962230_Atan(x / y);
}
