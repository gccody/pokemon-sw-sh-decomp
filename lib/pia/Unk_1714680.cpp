// Scope: common
#include <types.h>
#include <pia/common/Unk_165e060.h>
struct Unk_1714680_Self {
    u8 _0[0x994];
    u32 field_994[6];
    u32 field_9ac[6];
    bool field_9c4[6];
    u8 _9ca[0xd30 - 0x9ca];
    u32 field_d30;
};
PKMN_OFFSET_ASSERT(Unk_1714680_Self, field_994, 0x994);
PKMN_OFFSET_ASSERT(Unk_1714680_Self, field_9ac, 0x9ac);
PKMN_OFFSET_ASSERT(Unk_1714680_Self, field_9c4, 0x9c4);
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
    if (!(self->field_d30 & 0x800000)) {
        self->field_994[a1] = a2;
        self->field_9ac[a1] = a3;
        self->field_9c4[a1] = true;
        self->field_d30 |= 1 << a1 + 6;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
