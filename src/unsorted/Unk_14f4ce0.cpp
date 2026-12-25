// Scope: common
#include <types.h>
struct Unk_14f4ce0_Pair {
    u32 field_0;
    u32 field_4;
};
struct Unk_14f4ce0_Self {
    u8 _0[0xc];
    u32 field_c;
    u32 field_10;
    u8 _14[8];
    s32 field_1c;
};
Unk_14f4ce0_Pair Unk_14f4890(void*, void*, void*);

// 0x71014f4ce0
u32 Unk_14f4ce0(void* a0, void* a1) {
    Unk_14f4ce0_Self* self = static_cast<Unk_14f4ce0_Self*>(a0);
    u32 l0;
    Unk_14f4ce0_Pair at = Unk_14f4890(self, a1, &l0);
    if (self->field_1c == 0)
        return at.field_0 + self->field_c * at.field_4;
    return at.field_4 + self->field_10 * at.field_0;
}
