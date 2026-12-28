// Scope: common
// Which motion an object of Unk_b490f0.h's goes to next. Placeholder names: rename once the class
// is known.
#include <types.h>

#include <algorithm>

// A xorshift128+ generator, as a URNG for libc++'s distributions.
class Unk_b49f40_Random {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 x = field_8;
        const u64 y = field_10;
        field_8 = y;
        x ^= x << 23;
        field_10 = x ^ y ^ (y >> 5) ^ (x >> 18);
        return field_10 + y;
    }

    // A number from 0 to `max`, included.
    u32 UpTo(u32 max) { return std::uniform_int_distribution<u32>(0, max)(*this); }

    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_b49f40_Random, 0x18);

struct Unk_b49f40_Self {
    u8 _0[0x8];
    Unk_b49f40_Random* field_8;
    u8 _10[0x19c - 0x10];
    u32 field_19c;
    u8 _1a0[0x8];
    f32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_b49f40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b49f40_Self, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_b49f40_Self, field_1a8, 0x1a8);

extern const f32 Unk_1f230bc;

// 0x7100b49f40: 0 to stay; it's sure to change after 12 seconds, and doesn't in the first 3.
u32 Unk_b49f40(void* a0) {
    Unk_b49f40_Self* self = static_cast<Unk_b49f40_Self*>(a0);
    const bool changes =
        self->field_1a8 >= 12.0f ||
        (self->field_1a8 >= 3.0f && self->field_8->UpTo(static_cast<s32>(Unk_1f230bc * 9.0f)) == 0);
    if (!changes)
        return 0;
    if (self->field_19c != 1)
        return 1;
    return self->field_8->UpTo(1) == 0 ? 2 : 1;
}
