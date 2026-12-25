// Scope: common
// An array of 0x110-byte items (eight at a time): growing it, and a new item
// at the end or in the middle. Placeholder names.
#include "Unk_KeyArray.h"
#include <float.h>

struct Unk_3ea510_Value {
    Unk_3ea510_Value() : field_0(static_cast<u64>(-1)), field_8(0), field_10(1.0f), field_14(0) {}

    u64 field_0;
    u64 field_8;
    f32 field_10;
    u32 field_14;
};
PKMN_SIZE_ASSERT(Unk_3ea510_Value, 0x18);

struct Unk_3ea510_Item {
    Unk_3ea510_Item() : field_100(0.0f), field_104(FLT_MAX), field_108(1.0f) { field_0 = 0; }

    u64 field_0;
    u8 _8[0x38];
    Unk_3ea510_Value field_40[8];
    f32 field_100;
    f32 field_104;
    f32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_3ea510_Item, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3ea510_Item, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_3ea510_Item, 0x110);

// 0x71003ea390
template Unk_3ea510_Item* Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::Insert(u32);

// 0x71003ea510
template Unk_3ea510_Item* Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::AddLast();

// 0x71003ea5f0
template bool Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::GrowArray(u32);
