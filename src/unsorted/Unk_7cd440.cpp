// Scope: common
#include <types.h>

u32 Unk_8048c0(u8 a0);
u8 Unk_804840(u8 a0);
struct Unk_7cd440_Item {
    u8 field_0[0x30];
};
struct Unk_7cd440_Group {
    Unk_7cd440_Item field_0[6];
};
struct Unk_7cd440_Data {
    u8 field_0[0x450];
    Unk_7cd440_Group field_450[4];
};
struct Unk_7cd440_Self {
    u8 field_0[0x88];
    Unk_7cd440_Data* field_88;
};
// 0x71007cd440
u8 Unk_7cd440(void* a0, u8 a1) {
    Unk_7cd440_Self* self = static_cast<Unk_7cd440_Self*>(a0);
    u8 r0 = Unk_8048c0(a1);
    u8 r1 = Unk_804840(a1);
    return self->field_88->field_450[r0].field_0[r1].field_0[0];
}
