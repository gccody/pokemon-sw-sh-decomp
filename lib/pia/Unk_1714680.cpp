// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1714680_S0 {
    u32 _0[0x265];
    u32 field_994;
    u8 _998[0x14];
    u32 field_9ac;
};
PKMN_OFFSET_ASSERT(Unk_1714680_S0, field_994, 0x994);
PKMN_OFFSET_ASSERT(Unk_1714680_S0, field_9ac, 0x9ac);
struct Unk_1714680_S1 {
    u32 _0[0x271];
    u8 field_9c4;
};
PKMN_OFFSET_ASSERT(Unk_1714680_S1, field_9c4, 0x9c4);
struct Unk_1714680_Self {
    u64 _0[0x1a6];
    u32 field_d30;
};
PKMN_OFFSET_ASSERT(Unk_1714680_Self, field_d30, 0xd30);

// 0x7101714680
nn::pia::Unk_165e060 Unk_1714680(void* a0, u32 a1, u32 a2, u32 a3) {
    Unk_1714680_Self* self = static_cast<Unk_1714680_Self*>(a0);
    if (a1 >= 6) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 > a3) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (!(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd30) & 0x800000)) {
        Unk_1714680_S0* p0 = reinterpret_cast<Unk_1714680_S0*>(reinterpret_cast<Unk_Stride<0x4>*>(self) + a1);
        p0->field_994 = a2;
        p0->field_9ac = a3;
        reinterpret_cast<Unk_1714680_S1*>(reinterpret_cast<u8*>(self) + static_cast<u64>(a1))->field_9c4 = 1;
        self->field_d30 |= 1 << a1 + 6;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
