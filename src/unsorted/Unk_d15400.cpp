// Scope: common
// The arc cosine in degrees. Placeholder name: rename once its real one is
// known.
#include "unsorted/Unk_AcosIndex.h"

inline f32 Unk_AngleOf(u32 index) {
    return static_cast<f32>(index) * (nn::util::detail::FloatDegree180 /
                                      static_cast<f32>(nn::util::detail::AngleIndexHalfRound));
}

// 0x7100d15400
f32 Unk_d15400(f32 cosine) {
    return Unk_AngleOf(Unk_AcosIndex(cosine));
}
