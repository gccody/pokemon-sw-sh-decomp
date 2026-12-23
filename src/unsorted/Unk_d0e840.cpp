// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <algorithm>
struct Unk_ead0f0_Random;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d0e840_Self {
    u64 _0[0xa0];
    f32 field_500;
    f32 field_504;
    f32 field_508;
    u8 _50c[0x4];
    u32 field_510;
    u32 field_514;
    u8 _518[0x18];
    float32x4_t field_530;
    float32x4_t field_540;
    float32x4_t field_550;
    u8 _560[0x8];
    u32 field_568;
    f32 field_56c;
    u8 _570[0x8];
    u8 field_578;
    u8 _579[0x3];
    u32 field_57c;
};
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_504, 0x504);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_514, 0x514);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_56c, 0x56c);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_d0e840_Self, field_57c, 0x57c);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d0e840
void Unk_d0e840(void* a0) {
    Unk_d0e840_Self* self = static_cast<Unk_d0e840_Self*>(a0);
    u32 v0 = self->field_57c;
    if (v0 == 2) {
        return;
    }
    reinterpret_cast<Unk_Vector&>(self->field_540) = reinterpret_cast<Unk_Vector&>(self->field_530);
    if (v0 == 1) {
        memset(&self->field_550, 0, 0x10);
        self->field_57c = 2;
    } else {
        if (v0 == 0) {
            f32 v1 = self->field_500;
            float32x4_t& out = self->field_550;
            f32 r0 =
                Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), v1 + v1) -
                v1;
            float32x4_t v2 = self->field_550;
            f32 v3 = self->field_504;
            self->field_550 = vsetq_lane_f32(r0, v2, 0);
            f32 r1 =
                Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), v3 + v3) -
                v3;
            float32x4_t v4 = self->field_550;
            f32 v5 = self->field_508;
            self->field_550 = vsetq_lane_f32(r1, v4, 1);
            self->field_550 = vsetq_lane_f32(
                0.0f,
                vsetq_lane_f32(
                    Unk_ead150(reinterpret_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98),
                               v5 + v5) -
                        v5,
                    self->field_550, 2),
                3);
        }
    }
    u32 v6 = self->field_510;
    u32 v7 = self->field_514;
    u32 v8 = v7 - v6;
    self->field_568 = 0;
    u32 v23;
    if (v7 != v6) {
        u32 v19;
        Unk_Random128* p0 = Unk_24ba5a8->field_98;
        v19 = v6 + Unk_RandomUpTo(*p0, v8);
        v23 = v19;
    } else {
        v23 = v6;
    }
    f32 rate = 1.0f / static_cast<f32>(v23);
    self->field_578 = 1;
    self->field_56c = rate;
}
