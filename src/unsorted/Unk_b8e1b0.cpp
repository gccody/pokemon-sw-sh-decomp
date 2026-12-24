// Scope: common
#include <types.h>
struct Unk_b8e1b0_Item {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
};
PKMN_SIZE_ASSERT(Unk_b8e1b0_Item, 0xc);
struct Unk_b8e1b0_Self {
    u8 _0[0x1d8];
    u8 field_1d8;
    u8 _1d9[0x2d8 - 0x1d9];
    bool field_2d8;
    Unk_b8e1b0_Item field_2dc[16];
};
PKMN_OFFSET_ASSERT(Unk_b8e1b0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_b8e1b0_Self, field_2dc, 0x2dc);

// 0x7100b8e1b0
void Unk_b8e1b0(void* a0) {
    Unk_b8e1b0_Self* self = static_cast<Unk_b8e1b0_Self*>(a0);
    const u8 kind = self->field_1d8;
    u32 side;
    switch (kind) {
        case 0:
            side = 0;
            break;
        case 1:
            side = 1;
            break;
        default:
            return;
    }
    for (u32 i = 0; i < 16; ++i) {
        Unk_b8e1b0_Item& item = self->field_2dc[i];
        item.field_0 = side;
        item.field_4 = kind;
        item.field_5 = i == 15 ? 21 : i;
        item.field_6 = 0x19;
        item.field_7 = i;
        item.field_8 = i;
    }
    self->field_2d8 = true;
}
