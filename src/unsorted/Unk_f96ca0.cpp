// Scope: common
#include <algorithm>

#include <types.h>

// How many there are of each of twelve kinds.
struct Unk_f96ca0_Counts {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};

// How many of each reward they're worth.
struct Unk_f96ca0_Rewards {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
};

inline u64 Unk_f96ca0_Take(u64* points, u64 price) {
    const u64 count = std::min<u64>(*points / price, 999);
    *points -= count * price;
    return count;
}

// Turns counts into points, and the points into rewards: the dearest first, at most 999 of
// each, and up to three more of the first.
// 0x7100f96ca0
void Unk_f96ca0(void* a0, const void* a1) {
    Unk_f96ca0_Rewards* rewards = static_cast<Unk_f96ca0_Rewards*>(a0);
    const Unk_f96ca0_Counts* counts = static_cast<const Unk_f96ca0_Counts*>(a1);
    u64 points = counts->field_0;
    points += counts->field_8 * 10;
    points += counts->field_10 * 20;
    points += counts->field_18 * 100;
    points += counts->field_20 * 500;
    points += counts->field_28 * 3000;
    points += std::min<u64>(counts->field_30 + counts->field_38 + counts->field_48, 999999999) * 40;
    points += std::min<u64>(counts->field_40 + counts->field_50 + counts->field_58, 999999999) * 80;
    *rewards = {};
    const u16 more = points < 10000 ? 0 : points < 20000 ? 1 : points < 30000 ? 2 : 3;
    u64 first = points / 10000;
    if (first + more > 999)
        first = 999 - more;
    rewards->field_0 = first + more;
    points -= first * 10000;
    rewards->field_2 = Unk_f96ca0_Take(&points, 5000);
    rewards->field_4 = Unk_f96ca0_Take(&points, 2500);
    rewards->field_6 = Unk_f96ca0_Take(&points, 1000);
    rewards->field_8 = Unk_f96ca0_Take(&points, 500);
    rewards->field_a = Unk_f96ca0_Take(&points, 100);
}
