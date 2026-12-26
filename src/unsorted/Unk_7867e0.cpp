// Scope: common
#include <types.h>

// What an item does when it's used on a Pokemon.
struct __attribute__((packed)) Unk_7867e0_Effects {
    u64 field_0_0 : 6;  // the conditions it heals: one bit each
    u64 field_0_6 : 1;
    u64 : 1;
    u64 field_1_0 : 1;
    u64 field_1_1 : 1;
    u64 field_1_2 : 1;
    u64 field_1_3 : 1;
    u64 : 26;
    u64 field_4_6 : 1;
    u64 field_4_7 : 1;
    u64 field_5_0 : 2;
    u64 field_5_2 : 1;
    u64 : 13;
};
PKMN_SIZE_ASSERT(Unk_7867e0_Effects, 0x7);

struct Unk_7867e0_Item {
    u8 _0[0x15];
    u8 field_15;
    u8 _16[0x1e - 0x16];
    Unk_7867e0_Effects field_1e;
    s8 field_25[6];
};
PKMN_OFFSET_ASSERT(Unk_7867e0_Item, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_7867e0_Item, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_7867e0_Item, field_25, 0x25);

// 0x71007867e0
// The kind of thing the item does: 0x1c where it's nothing.
u32 Unk_7867e0(void* self) {
    const Unk_7867e0_Item* item = *static_cast<const Unk_7867e0_Item**>(self);
    if (item->field_15 != 1)
        return 0x1c;
    const Unk_7867e0_Effects& effects = item->field_1e;
    if (effects.field_1_1)
        return 0;
    if (effects.field_1_2)
        return 1;
    switch (effects.field_0_0) {
        case 1:
            return 2;
        case 2:
            return 3;
        case 4:
            return 4;
        case 8:
            return 5;
        case 0x10:
            return 6;
        case 0x20:
            return 7;
        case 0x3f:
            return effects.field_5_2 ? 0xa : 8;
    }
    if (effects.field_0_6)
        return 9;
    if (effects.field_5_2)
        return 0xa;
    if (effects.field_1_0)
        return 0xb;
    if (item->field_25[0] > 0)
        return 0xc;
    if (item->field_25[0] < 0)
        return 0x12;
    if (item->field_25[1] > 0)
        return 0xd;
    if (item->field_25[1] < 0)
        return 0x13;
    if (item->field_25[2] > 0)
        return 0xe;
    if (item->field_25[2] < 0)
        return 0x14;
    if (item->field_25[4] > 0)
        return 0xf;
    if (item->field_25[4] < 0)
        return 0x15;
    if (item->field_25[3] > 0)
        return 0x11;
    if (item->field_25[3] < 0)
        return 0x17;
    if (item->field_25[5] > 0)
        return 0x10;
    if (item->field_25[5] < 0)
        return 0x16;
    if (effects.field_1_3)
        return 0x18;
    if (effects.field_4_6)
        return 0x19;
    if (effects.field_4_7)
        return 0x1a;
    return effects.field_5_0 ? 0x1b : 0x1c;
}
