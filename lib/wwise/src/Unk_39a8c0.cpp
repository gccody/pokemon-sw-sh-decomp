// Scope: common
// Wwise: two arrays and a table of nine entries, all empty.
// Placeholder names.
#include <types.h>

struct Unk_39a8c0_Array {
    Unk_39a8c0_Array() : field_0(nullptr), field_8(0), field_10(0) {}

    void* field_0;
    u64 field_8;
    u32 field_10;
};
struct Unk_39a8c0_Entry {
    Unk_39a8c0_Entry() : field_0(0), field_8(0) {}

    u64 field_0;
    u64 field_8;
};
struct Unk_39a8c0_Self {
    Unk_39a8c0_Self();

    Unk_39a8c0_Array field_0;
    Unk_39a8c0_Array field_18;
    Unk_39a8c0_Entry field_30[9];
};
PKMN_OFFSET_ASSERT(Unk_39a8c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_39a8c0_Self, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_39a8c0_Self, 0xc0);

// 0x710039a8c0
Unk_39a8c0_Self::Unk_39a8c0_Self() {}
