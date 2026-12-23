// Scope: common
#include <types.h>

struct Unk_ab99a0_Value {
    Unk_ab99a0_Value() : field_0(0) {}
    u8 field_0;
    u8 field_1;
    u16 field_2;
};
struct Unk_ab99a0_Self {
    u8 _0[0xa40];
    bool field_a40;
    Unk_ab99a0_Value field_a42;
};
PKMN_OFFSET_ASSERT(Unk_ab99a0_Self, field_a42, 0xa42);

// 0x7100ab99a0
Unk_ab99a0_Value Unk_ab99a0(const Unk_ab99a0_Self* self) {
    if (!self->field_a40)
        return Unk_ab99a0_Value();
    return self->field_a42;
}
