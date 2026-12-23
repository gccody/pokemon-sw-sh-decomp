// Scope: common
#include <arm_neon.h>
#include <nn/util.h>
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
struct Unk_d555e0_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    float32x4_t field_20;
    float32x4_t field_30;
    u8 _40[0x8];
    u32 field_48;
    u8 _4c[0x4];
    u8 field_50[0x278];
    u32 field_2c8;
    u8 _2cc[0x1];
    bool field_2cd;
};
PKMN_OFFSET_ASSERT(Unk_d555e0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d555e0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d555e0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d555e0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d555e0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d555e0_Arg1, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_d555e0_Arg1, field_2cd, 0x2cd);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_d555e0_Self {
    u64 _0[0x72];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d555e0_Self, field_390, 0x390);
u64 Unk_e37120(const u64*, u32);
float32x4_t Unk_972c70(f32, f32, f32);
extern "C" void* memmove(void*, const void*, unsigned long);
u64 Unk_e371e0(u32, u16, u32, u64, void*, void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d555e0
u64 Unk_d555e0(void* a0, void* a1) {
    Unk_d555e0_Self* self = static_cast<Unk_d555e0_Self*>(a0);
    Unk_d555e0_Arg1* p1_ = static_cast<Unk_d555e0_Arg1*>(a1);
    if (p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p1_->field_48 = 1;
    u64 l0;
    l0 = 0xa2fba44c94631d85;
    p1_->field_0 = Unk_e37120(reinterpret_cast<const u64*>(&l0), 0);
    Unk_Random128* p0 = Unk_24ba5a8->field_98;
    f32 v7 = static_cast<f32>(static_cast<s32>(Unk_RandomUpTo(*p0, 0x168)));
    float32x4_t r0 =
        Unk_972c70(nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * v7, 0.0f, 0.0f);
    void* p1 = self->field_390;
    void* p2 = p1_->field_50;
    p1_->field_20 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    p1_->field_30 = r0;
    memmove(p2, static_cast<const void*>(p1), 0xa0);
    p1_->field_2cd = false;
    p1_->field_2c8 = 0;
    return Unk_e371e0(0x19, 0, 1, 2, p1_, nullptr, 0);
}
