// Scope: common
#include <types.h>
struct Unk_14dbb10_Key {
    u32 field_0;
    u16 field_4;
    bool field_6;
};
struct Unk_14dbb10_Key2 {
    u16 field_0;
    u16 field_4;
    bool field_6;
};
struct Unk_14dbb10_Self {
    u8 _0[0x1a0];
    const u16* field_1a0;
    u32 field_1a8;
};

// 0x71014dbb10
Unk_14dbb10_Key Unk_14dbb10(const Unk_14dbb10_Self* self, u64 index) {
    const u16 value = self->field_1a0[index];
    Unk_14dbb10_Key key = {value, 0, false};
    if (self->field_1a8 == 1) {
        key.field_0 = value & 0x3ff;
        key.field_4 = value >> 10;
        if (key.field_4 == 0x3f) {
            key.field_4 = 0;
            key.field_6 = true;
        }
    }
    return key;
}
