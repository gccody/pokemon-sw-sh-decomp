// Scope: common
#include <types.h>

class Unk_23c8928;
struct Unk_b265d0_Value {
    u16 field_0[4];
};
struct Unk_aba680_Self {
    u8 _0[0x18f8];
    bool field_18f8;
    Unk_b265d0_Value field_18fa;
};
PKMN_OFFSET_ASSERT(Unk_aba680_Self, field_18fa, 0x18fa);

// 0x7100aba680
void Unk_aba680(Unk_23c8928* a0, const Unk_b265d0_Value* a1) {
    Unk_aba680_Self* self = reinterpret_cast<Unk_aba680_Self*>(a0);
    if (self->field_18f8) {
        self->field_18fa = Unk_b265d0_Value(*a1);
    } else {
        self->field_18fa = *a1;
        self->field_18f8 = true;
    }
}
