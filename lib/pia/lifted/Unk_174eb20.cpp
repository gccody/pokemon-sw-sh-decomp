// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_174e350;
struct Unk_174eb20_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 field_18;
    u8 _19[0xd07];
    u8 field_d20[0x408];
    u64 field_1128;
};
PKMN_OFFSET_ASSERT(Unk_174eb20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174eb20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_174eb20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174eb20_Self, field_d20, 0xd20);
PKMN_OFFSET_ASSERT(Unk_174eb20_Self, field_1128, 0x1128);
u64 Unk_174e350_get(const Unk_174e350*);
void Unk_174e6b0(void*);
extern u64* Unk_27fc2d8;

// 0x710174eb20
nn::pia::Unk_165e060 Unk_174eb20(void* a0, u64 a1, u64 a2) {
    Unk_174eb20_Self* self = static_cast<Unk_174eb20_Self*>(a0);
    u8 v0 = self->field_18;
    if (v0 == 0 && Unk_174e350_get(reinterpret_cast<const Unk_174e350*>(Unk_27fc2d8)) != 0) {
        Unk_174e6b0(self->field_d20);
        u64 v1 = *Unk_27fc2d8;
        self->field_18 = 1;
        self->field_8 = a1;
        self->field_10 = a2;
        self->field_1128 = v1;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
