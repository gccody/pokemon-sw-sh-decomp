// Scope: common
#include <types.h>

struct Unk_102ddb0_Result {
    Unk_102ddb0_Result() : field_0(0) {}
    u8 field_0;
    u32 field_4;
};
Unk_102ddb0_Result Unk_103f690(u64);

struct Unk_102ddb0_Self {
    u8 _0[0x148];
    u64 field_148;
};
PKMN_OFFSET_ASSERT(Unk_102ddb0_Self, field_148, 0x148);

// 0x710102ddb0
Unk_102ddb0_Result Unk_102ddb0(Unk_102ddb0_Self* self) {
    if (self->field_148 == 0)
        return Unk_102ddb0_Result();
    return Unk_103f690(self->field_148);
}
