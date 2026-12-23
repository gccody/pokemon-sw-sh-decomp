// Scope: common
#include <types.h>

struct Unk_1652210_Self {
    u8 _0[0x48];
    u32 field_48;
    u8 _4c[0x10c];
    u64 field_158;
};

// 0x7101652210
void Unk_1652210(void* a0, u64 a1) {
    Unk_1652210_Self* self = static_cast<Unk_1652210_Self*>(a0);
    u64 v = self->field_158 + a1;
    if (v < a1 || v == ~0ull) {
        self->field_48 = 3;
        self->field_158 = ~0ull;
        return;
    }
    self->field_158 = self->field_48 == 3 ? ~0ull : v;
}
