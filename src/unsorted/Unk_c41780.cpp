// Scope: common
#include <types.h>

bool Unk_e7ea20(void* a0);
struct Unk_c41780_Self {
    u8 _0[0xb8];
    void* field_b8;
};

// 0x7100c41780
bool Unk_c41780(void* a0) {
    Unk_c41780_Self* self = static_cast<Unk_c41780_Self*>(a0);
    if (self->field_b8 != nullptr && !Unk_e7ea20(self->field_b8)) {
        return false;
    }
    return true;
}
