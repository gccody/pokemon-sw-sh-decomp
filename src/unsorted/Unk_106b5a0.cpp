// Scope: common
#include <types.h>
struct Unk_106b5a0_Result {
    u32 field_0;
    u16 field_4;
};

// 0x710106b5a0
Unk_106b5a0_Result Unk_106b5a0(void* a0, void* a1) {
    const Unk_106b5a0_Result* self = static_cast<const Unk_106b5a0_Result*>(a0);
    u64* size = static_cast<u64*>(a1);
    Unk_106b5a0_Result r = {};
    if (self != nullptr) {
        u64 bits = *size * 8;
        if (bits >= 0x20) {
            r.field_0 = self->field_0;
            if (bits >= 0x30)
                r.field_4 = self->field_4;
        }
    }
    return r;
}
