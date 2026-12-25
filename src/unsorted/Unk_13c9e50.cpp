// Scope: common
// The arc cosine in radians. Placeholder name: rename once its real one is
// known.
#include "unsorted/Unk_AcosIndex.h"

inline f32 Unk_AngleOf(u32 index) {
    return static_cast<f32>(index) *
           (nn::util::detail::FloatPi / static_cast<f32>(nn::util::detail::AngleIndexHalfRound));
}

// 0x71013c9e50
f32 Unk_13c9e50(f32 cosine) {
    return Unk_AngleOf(Unk_AcosIndex(cosine));
}
