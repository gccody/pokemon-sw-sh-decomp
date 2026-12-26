// Scope: common
// The camp: a throw read from how the controller was swung. Placeholder names: rename once the
// classes are known.
#include <arm_neon.h>

#include <types.h>
#include <algorithm>
#include <cmath>
#include <deque>

#include "nn/util.h"
#include "unsorted/Unk_2771620.h"

// A rotation from three angles, in radians (0x7100972c70).
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

// What the controller was like in a frame.
struct Unk_12181e0 {
    u8 _0[0x1c];
    f32 field_1c;
    u8 _20[0x30 - 0x20];
    f32 field_30;
    u8 _34[0x60 - 0x34];
};
PKMN_OFFSET_ASSERT(Unk_12181e0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_12181e0, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_12181e0, 0x60);

struct Unk_121c730_Self {
    u8 _0[0xb8];
    std::deque<Unk_12181e0, Unk_2771620_Allocator<Unk_12181e0>> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_121c730_Self, field_b8, 0xb8);

// Looks for the first frame that's swung enough, the last ones aside. From there on the strongest
// one gives the speed, and how far it turned gives the way.
// 0x710121c730
bool Unk_121c730(const Unk_121c730_Self* self, f32* speed, float32x4_t* rotation, bool* found) {
    s32 index = 0;
    const u64 count = self->field_b8.size();
    for (auto it = self->field_b8.begin(); it != self->field_b8.end(); ++it) {
        if (it->field_1c < -1.5f && index < count - 4) {
            const f32 from = it->field_30;
            f32 to = from;
            f32 peak = std::abs(it->field_1c);
            for (; it != self->field_b8.end(); ++it) {
                const f32 value = std::abs(it->field_1c);
                if (value > peak)
                    peak = value;
                to = it->field_30;
            }
            peak = std::clamp(peak, 1.5f, 5.0f);
            *speed = (peak - 1.5f) / (5.0f - 1.5f) * (1.2f - 0.25f) + 0.25f;
            const f32 turn = to - from;
            const f32 scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
            *rotation = Unk_972c70(turn, 0.0f * scale, 0.0f * scale);
            *found = true;
            return true;
        }
        ++index;
    }
    return false;
}
