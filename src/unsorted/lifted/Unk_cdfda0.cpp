// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>

template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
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
struct Unk_cdfda0_Arg1 {
    u32 field_0;
    u16 field_4;
    u8 field_6;
    u8 _7[0x1];
    u32 field_8;
    u8 _c[0x3c];
    u16 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cdfda0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cdfda0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_cdfda0_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_cdfda0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_cdfda0_Arg1, field_48, 0x48);
struct Unk_cdfda0_Arg2 {
    u8 _0[0x2];
    u16 field_2;
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_cdfda0_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_cdfda0_Arg2, field_4, 0x4);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_cdfda0_Self {
    u32 _0[0xa9];
    u8 field_2a4;
};
PKMN_OFFSET_ASSERT(Unk_cdfda0_Self, field_2a4, 0x2a4);
void Unk_76bc60(u32, u16);
void* Unk_76bc80(u32);
u32 Unk_cdffd0(void*, u32, u32, void*);
u8 Unk_12fa460();
u16 Unk_cdea20(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100cdfda0
void Unk_cdfda0(void* a0, void* a1, void* a2, u32 a3, u32 a4, void* a5) {
    Unk_cdfda0_Self* self = static_cast<Unk_cdfda0_Self*>(a0);
    Unk_cdfda0_Arg1* p1_ = static_cast<Unk_cdfda0_Arg1*>(a1);
    Unk_cdfda0_Arg2* p2_ = static_cast<Unk_cdfda0_Arg2*>(a2);
    Unk_76bc60(p2_->field_2, 0);
    void* r0 = Unk_76bc80(0x1e);
    s32 v3;
    if (p2_->field_2 == 0x306) {
        Unk_Random128* p0 = Unk_24ba5a8->field_98;
        u32 v0 = Unk_RandomUpTo(*p0, 7);
        v3 = v0;
    } else {
        u16 v4 = p2_->field_4;
        if (v4 == 0x1e) {
            u8 v5 = self->field_2a4;
            v3 = v5;
        } else {
            if (v4 != 0x1f) {
                v3 = static_cast<s32>(static_cast<u32>(reinterpret_cast<u64>(r0))) > v4 ? v4 : 0;
            } else {
                v3 = 0xff;
            }
        }
    }
    p1_->field_0 = p2_->field_2;
    p1_->field_4 = v3;
    u8 r1 = Unk_cdffd0(r0, a3, a4, a5);
    p1_->field_6 = r1;
    u32 v6 = r1;
    u32 v7 = Unk_12fa460();
    if (v6 > Unk_Flag<0, 0xff>(v7)) {
        p1_->field_8 = 2;
    }
    p1_->field_48 = Unk_cdea20(self);
}
