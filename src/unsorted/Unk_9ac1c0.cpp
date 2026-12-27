// Scope: common
#include <types.h>
#include <algorithm>

struct Unk_Tag {};

class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71009ac1c0
u32 Unk_9ac1c0(Unk_Tag, u8 a1, u8 a2) {
    u8 v0 = static_cast<u8>(a2 & a1);
    if (v0 == 0) {
        return 0;
    }
    u32 c = (v0 & 1) + (v0 >> 1 & 1) + (v0 >> 2 & 1) + (v0 >> 3 & 1) + (v0 >> 4 & 1) +
            (v0 >> 5 & 1) + (v0 >> 6 & 1);
    s32 r = Unk_RandomUpTo<u32>(*Unk_24ba5a8->field_98, c - 1);
    for (u32 i = 0; i < 7; ++i) {
        if (v0 & 1 << i) {
            if (--r < 0) {
                return i;
            }
        }
    }
    return 0;
}
