#pragma once
// The arc cosine from the SDK's table of arc tangents, as its inline math
// functions work it out: an angle is a 32-bit part of a full turn.
#include <cmath>

#include <nn/util.h>
#include <types.h>

// The angle, as a part of a full turn, whose tangent is `value` (0 to 1).
inline u32 Unk_AtanIndex(f32 value) {
    f32 scaled = value * 128.0f;
    s32 index = static_cast<s32>(scaled);
    f32 rest = scaled - static_cast<f32>(index);
    return nn::util::detail::AtanSampleTable[index].field_0 +
           static_cast<u32>(nn::util::detail::AtanSampleTable[index].field_4 * rest);
}

// Of an arc cosine. Static: it is inlined where a file has one use of it.
static inline u32 Unk_AcosIndex(f32 cosine) {
    const f32 half = 0.70710677f;
    if (cosine >= 0.0f) {
        if (cosine > half)
            return Unk_AtanIndex(std::sqrt(1.0f - cosine * cosine) / cosine);
        return nn::util::detail::AngleIndexQuarterRound -
               Unk_AtanIndex(cosine / std::sqrt(1.0f - cosine * cosine));
    }
    if (cosine < -half)
        return nn::util::detail::AngleIndexHalfRound -
               Unk_AtanIndex(-(std::sqrt(1.0f - cosine * cosine) / cosine));
    return nn::util::detail::AngleIndexQuarterRound +
           Unk_AtanIndex(-cosine / std::sqrt(1.0f - cosine * cosine));
}
