// Scope: common
#include <types.h>

#include <algorithm>

#include "unsorted/Unk_23d4470.h"

void Unk_f6cbb0(void* a0, u32 a1, void* a2);

// How often each thing happened, and what they add up to.
struct Unk_f94d90_Counts {
    u64 field_0, field_8, field_10, field_18, field_20, field_28;
    u64 field_30, field_38, field_40, field_48, field_50, field_58;

    u64 Unk_Score() const {
        const u64 most = 999999999;
        u64 score = field_0;
        score += field_8 * 10;
        score += field_10 * 20;
        score += field_18 * 100;
        score += field_20 * 500;
        score += field_28 * 3000;
        score += std::min(field_30 + field_38 + field_48, most) * 40;
        score += std::min(field_40 + field_50 + field_58, most) * 80;
        return score;
    }
};

struct Unk_f94d90_Self {
    u8 _0[0x80];
    u8 field_80[0x458];
    Unk_f94d90_Counts field_4d8;
};
PKMN_OFFSET_ASSERT(Unk_f94d90_Self, field_4d8, 0x4d8);

// Says how good the score is, in one of four messages.
// 0x7100f94d90
void Unk_f94d90(void* a0) {
    Unk_f94d90_Self* self = static_cast<Unk_f94d90_Self*>(a0);
    const u64 score = self->field_4d8.Unk_Score();
    u32 message;
    if (score >= 30000)
        message = 26;
    else if (score >= 20000)
        message = 27;
    else if (score >= 10000)
        message = 28;
    else
        message = 29;
    Unk_23d4470_Callable none;
    Unk_f6cbb0(self->field_80, message, &none);
}
