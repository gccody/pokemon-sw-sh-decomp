// Scope: common
// The angle of a direction, in radians. Placeholder name.
#include "battle/battle_scene/Unk_962230_Atan2.h"

// 0x7100990590
f32 Unk_990590(f32 y, f32 x) {
    return static_cast<f32>(Unk_962230_Atan2(y, x)) *
           (nn::util::detail::FloatPi / static_cast<f32>(nn::util::detail::AngleIndexHalfRound));
}
