// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1653860;
struct Unk_1653860_arg1;
struct Unk_174fac0_Self_e8_Links {
    Unk_174fac0_Self_e8_Links* field_0;
    Unk_174fac0_Self_e8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174fac0_Self_e8_Links, 0x10);
struct Unk_174fac0_Self_e8 {
    Unk_174fac0_Self_e8_Links field_0;
    u32 field_10;
    u8 _14[0x4];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174fac0_Self_e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174fac0_Self_e8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174fac0_Self_e8, field_18, 0x18);
struct Unk_174fac0_Self {
    u64 _0[0x1c];
    Unk_174fac0_Self_e8_Links field_e0;
};
PKMN_OFFSET_ASSERT(Unk_174fac0_Self, field_e0, 0xe0);
bool Unk_1653860_call(const Unk_1653860*, const Unk_1653860_arg1*);

// 0x710174fac0
nn::pia::Unk_165e060 Unk_174fac0(Unk_174fac0_Self* a0, void* a1, void* a2) {
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) return nn::pia::Unk_165e060Value<0x10c07>();
    for (Unk_174fac0_Self_e8* p1 = reinterpret_cast<Unk_174fac0_Self_e8*>(a0->field_e0.field_8); &p1->field_0 != &a0->field_e0; p1 = reinterpret_cast<Unk_174fac0_Self_e8*>(p1->field_0.field_8)) {
            if (Unk_1653860_call(reinterpret_cast<const Unk_1653860*>(p1->field_18), static_cast<const Unk_1653860_arg1*>(a2))) {
        *p1_ = p1->field_10;
        return nn::pia::Unk_165e060Value<0>();
            }
    }
    *p1_ = 0;
    return nn::pia::Unk_165e060Value<0x2c0a>();
}
