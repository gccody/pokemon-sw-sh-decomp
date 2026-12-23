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
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_cdffd0_Arg3 {
    u32 _0[0x1];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_cdffd0_Arg3, field_4, 0x4);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100cdffd0
u32 Unk_cdffd0(void*, u32 a1, u32 a2, void* a3) {
    Unk_cdffd0_Arg3* p3_ = static_cast<Unk_cdffd0_Arg3*>(a3);
    u32 v0 = a2 - a1;
    u32 v11;
    Unk_Random128* p0 = Unk_24ba5a8->field_98;
    v11 = a1 + Unk_RandomUpTo(*p0, v0);
    return (p3_->field_4 & 0x10) == 0 ? v11 : a2;
}
