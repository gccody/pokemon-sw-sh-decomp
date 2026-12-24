// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1733e70;
struct Unk_1733e80;
struct Unk_16865b0_Arg1 {
    u64 _0[0x2];
    u8 field_10[0xa0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16865b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16865b0_Arg1, field_b0, 0xb0);
struct Unk_23a2c98 {
    nn::pia::Unk_165e060 vf2(const Unk_23a2c98*);
};
struct Unk_16865b0_Self {
    u64 _0[0x93];
    u8 field_498[0x5d0];
    u16 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_16865b0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_16865b0_Self, field_a68, 0xa68);
struct Unk_16865b0_Self_498 {
    u64 _0[0x2];
    u8 field_10[0xa0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_16865b0_Self_498, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16865b0_Self_498, field_b0, 0xb0);
void Unk_1733e70_set(Unk_1733e70*, u32);
u32 Unk_1733e80_get(const Unk_1733e80*);

// 0x71016865b0
nn::pia::Unk_165e060 Unk_16865b0(void* a0, void* a1, u32 a2) {
    Unk_16865b0_Self* self = static_cast<Unk_16865b0_Self*>(a0);
    Unk_16865b0_Arg1* p1_ = static_cast<Unk_16865b0_Arg1*>(a1);
    if (p1_ != nullptr) {
        if (self->field_a68 > a2) {
            return nn::pia::Unk_165e060Value<0x10c04>();
        }
        u32 v0 = a2 < 8 ? a2 : 8;
        if (static_cast<s32>(v0) >= 1) {
            Unk_16865b0_Arg1* p0 = p1_;
            Unk_16865b0_Self_498* p1 = reinterpret_cast<Unk_16865b0_Self_498*>(self->field_498);
            for (u64 v1 = 0; v1 < v0; ++v1) {
                p0->field_b0 = p1->field_b0;
                Unk_1733e70_set(reinterpret_cast<Unk_1733e70*>(p0), Unk_1733e80_get(reinterpret_cast<const Unk_1733e80*>(p1)));
                {
                    nn::pia::Unk_165e060 l0 = reinterpret_cast<Unk_23a2c98*>(p0->field_10)->Unk_23a2c98::vf2(reinterpret_cast<const Unk_23a2c98*>(p1->field_10));
                }
                p0 = p0 + 1;
                p1 = p1 + 1;
            }
        }
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
