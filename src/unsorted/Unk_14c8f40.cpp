// Scope: common
#include <types.h>
struct Unk_14c8f40_Entry {
    u8 field_0;
    u8 field_1[7];
};
struct Unk_14c8f40_Self {
    u8 _0[0xc0];
    Unk_14c8f40_Entry* field_c0;
    u8 _c8[0x19];
    u8 field_e1;
};

// 0x71014c8f40
Unk_14c8f40_Entry Unk_14c8f40(const Unk_14c8f40_Self* self, u8 key) {
    for (u64 i = 0; i < self->field_e1; i++) {
        if (self->field_c0[i].field_0 == key)
            return self->field_c0[i];
    }
    return {};
}
