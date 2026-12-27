#pragma once
// The program's random numbers: a xoroshiro128+ generator that a global object holds, as a URNG for
// libc++'s distributions (inlined in some 60 functions; src/unsorted/Unk_1373970.cpp and
// Unk_13630d0.h have their own copies).
#include <types.h>

#include <algorithm>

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

struct Unk_b4c060;
struct Unk_24ba5a8_Random {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
    u8 _80[0x18];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Random, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Random, field_98, 0x98);

extern Unk_24ba5a8_Random* Unk_24ba5a8;

// A number from 0 to `max`, included.
inline u32 Unk_RandomUpTo(u32 max) {
    return std::uniform_int_distribution<u32>(0, max)(*Unk_24ba5a8->field_98);
}

// A number below `count`.
inline u32 Unk_RandomBelow(u32 count) {
    return Unk_RandomUpTo(count - 1);
}

// A number from `low` to `high`, both included.
template <typename T>
inline T Unk_RandomIn(T low, T high) {
    return low + Unk_RandomUpTo(high - low);
}
