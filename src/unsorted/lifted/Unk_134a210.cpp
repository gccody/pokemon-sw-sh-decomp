// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
struct Unk_2431a20_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_2431a20_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2431a20_Data, field_8, 0x8);
extern Unk_2431a20_Data Unk_2431a20 __attribute__((visibility("hidden")));

// 0x710134a210
u32 Unk_134a210(u32 a0) {
    if (a0 == 0) {
        u64 v0 = (*reinterpret_cast<Unk_Random128*>(&Unk_2431a20.field_0))();
        return static_cast<u32>(v0);
    }
    if (a0 == 1) {
        return 0;
    }
    u64 v14 = Unk_RandomUpTo(*reinterpret_cast<Unk_Random128*>(&Unk_2431a20.field_0), a0 - 1);
    return static_cast<u32>(v14);
}
