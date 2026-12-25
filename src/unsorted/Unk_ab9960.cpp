// Scope: common
#include <types.h>

struct Unk_ab9960_Self {
    u8 _0[0xa40];
    bool field_a40;
    u8 _a41[0x5];
    bool field_a46;
    u16 field_a48;
};
struct Unk_ab9960_Result {
    bool field_0;
    u16 field_2;
    u32 field_4;
};

// 0x7100ab9960
Unk_ab9960_Result Unk_ab9960(void* a0) {
    Unk_ab9960_Self* self = static_cast<Unk_ab9960_Self*>(a0);
    if (!self->field_a40)
        return Unk_ab9960_Result{};
    if (self->field_a46)
        return Unk_ab9960_Result{true, self->field_a48};
    return Unk_ab9960_Result{true, 1};
}
