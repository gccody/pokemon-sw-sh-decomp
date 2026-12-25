// Scope: common
#include <types.h>
struct Unk_14c8ee0_Entry {
    u8 field_0 = 0;
    u32 field_4 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
};
struct Unk_14c8ee0_Self {
    u8 _0[0xa0];
    Unk_14c8ee0_Entry* field_a0;
    u8 _a8[0x38];
    u8 field_e0;
};
// 0x71014c8ee0
Unk_14c8ee0_Entry Unk_14c8ee0(const Unk_14c8ee0_Self* self, u8 key) {
    for (u64 i = 0; i < self->field_e0; i++) {
        const Unk_14c8ee0_Entry entry = self->field_a0[i];
        if (entry.field_0 == key)
            return entry;
    }
    Unk_14c8ee0_Entry none;
    __builtin_memset(&none, 0, sizeof(none));
    return none;
}
