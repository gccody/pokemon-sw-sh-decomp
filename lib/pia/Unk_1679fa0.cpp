// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1679fa0_S0 {
    u64 _0[0x44];
    u32 field_220;
    u8 _224[0x14];
    u32 field_238;
};
PKMN_OFFSET_ASSERT(Unk_1679fa0_S0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1679fa0_S0, field_238, 0x238);
struct Unk_1679fa0_S1 {
    u64 _0[0x4a];
    u8 field_250;
};
PKMN_OFFSET_ASSERT(Unk_1679fa0_S1, field_250, 0x250);
struct Unk_1679fa0_Self {
    u64 _0[0x4c];
    u32 field_260;
};
PKMN_OFFSET_ASSERT(Unk_1679fa0_Self, field_260, 0x260);

// 0x7101679fa0
nn::pia::Unk_165e060 Unk_1679fa0(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_1679fa0_Self* self = static_cast<Unk_1679fa0_Self*>(a0);
    if (a1 >= 6) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 > a3) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_1679fa0_S0* p0 = reinterpret_cast<Unk_1679fa0_S0*>(reinterpret_cast<Unk_Stride<0x4>*>(self) + a1);
    p0->field_220 = a2;
    p0->field_238 = a3;
    reinterpret_cast<Unk_1679fa0_S1*>(reinterpret_cast<u8*>(self) + static_cast<u64>(a1))->field_250 = 1;
    self->field_260 |= 1 << a1 + 6;
    return nn::pia::Unk_165e060Value<0>();
}
