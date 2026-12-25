// Scope: common
#include <types.h>

struct Unk_987db0_Self {
    u8 field_0[8];
    bool field_8[16];
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_987db0_Self, field_18, 0x18);

// 0x7100987db0
u32 Unk_987db0(u64 a0) {
    Unk_987db0_Self* self = reinterpret_cast<Unk_987db0_Self*>(a0);
    u8 n = self->field_18 ? 6 : 5;
    for (u8 i = 2; i <= n; ++i) {
        bool& b = self->field_8[i];
        if (!b) {
            b = true;
            return i;
        }
    }
    return 0x10;
}

// 0x7100987e20
u32 Unk_987e20(u64 a0) {
    Unk_987db0_Self* self = reinterpret_cast<Unk_987db0_Self*>(a0);
    u8 n = self->field_18 ? 10 : 8;
    for (u8 i = 7; i <= n; ++i) {
        bool& b = self->field_8[i];
        if (!b) {
            b = true;
            return i;
        }
    }
    return 0x10;
}
