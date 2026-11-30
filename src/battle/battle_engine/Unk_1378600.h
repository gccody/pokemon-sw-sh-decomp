#pragma once
// Unk_2432ae0 (src/battle/battle_engine/Unk_1379600.h): what its constructor,
// destructors, virtual functions and the accessors of 0x7101378970-0x71013795f4
// need beyond that header. Placeholder names: rename once the class is known.
#include <types.h>

#include "battle/battle_engine/Unk_1379600.h"

// A view of Unk_2432ae0_Entry with the bits of field_20 that header keeps as
// one unknown field (_20_15): the form number (bits 15-27), a flag that
// field_14 == 2 of Unk_1379170 sets (bit 28), and Unk_1379170's field_8 (bits
// 29-30) and field_c (bit 31). Fold it back into the header.
struct Unk_1378600_Entry {
    u64 field_0[4];
    u32 field_20_0 : 1;
    u32 field_20_1 : 1;
    u32 field_20_2 : 13;
    u32 field_20_15 : 13;
    u32 field_20_28 : 1;
    u32 field_20_29 : 2;
    u32 field_20_31 : 1;
    u32 field_24;
    u8 _28[0x8];
};
PKMN_SIZE_ASSERT(Unk_1378600_Entry, sizeof(Unk_2432ae0_Entry));
PKMN_OFFSET_ASSERT(Unk_1378600_Entry, field_24, 0x24);

// The records and what follows them up to +0x4ba8: vf8 and vf9 read and write
// the 0xa0 bytes under one key.
struct Unk_1378600_Records {
    Unk_2432ae0_Record field_0[4];
    u64 field_80;
    bool field_88;
    u8 _89[0x7];
    u64 field_90;
    u8 _98[0x8];
};
PKMN_SIZE_ASSERT(Unk_1378600_Records, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1378600_Records, field_90, 0x90);

// A view of Unk_2432ae0_T with the fields that header keeps as padding: the
// u16 at +0x4b00 and the flag at +0x4ba8, which vf8 and vf9 read and write
// under keys of their own. Fold it back into the header.
struct Unk_1378600_T {
    Unk_1378600_Entry field_0[400];
    u16 field_4b00;
    u8 field_4b02;
    u8 field_4b03;
    u8 _4b04[0x4];
    Unk_1378600_Records field_4b08;
    bool field_4ba8;
    u8 _4ba9[0x7];
};
PKMN_SIZE_ASSERT(Unk_1378600_T, sizeof(Unk_2432ae0_T));
PKMN_OFFSET_ASSERT(Unk_1378600_T, field_4b00, 0x4b00);
PKMN_OFFSET_ASSERT(Unk_1378600_T, field_4b08, 0x4b08);
PKMN_OFFSET_ASSERT(Unk_1378600_T, field_4ba8, 0x4ba8);

inline Unk_1378600_T& Unk_1378600_Data(Unk_2432ae0* self) {
    return reinterpret_cast<Unk_1378600_T&>(self->field_60);
}

inline const Unk_1378600_T& Unk_1378600_Data(const Unk_2432ae0* self) {
    return reinterpret_cast<const Unk_1378600_T&>(self->field_60);
}

// The store the block is in.
inline Unk_13471e0_Store* Unk_1378600_Store() {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    return Unk_137e480(owner, which);
}

// The keys of the block's parts in the store: the table (0x7101f3452c), the
// u16 at +0x4b00, the bytes at +0x4b02 and +0x4b03, the records and the flag.
extern const u32 Unk_1f3452c __attribute__((visibility("hidden")));
extern const u32 Unk_1f34530 __attribute__((visibility("hidden")));
extern const u32 Unk_1f34534 __attribute__((visibility("hidden")));
extern const u32 Unk_1f34538 __attribute__((visibility("hidden")));
extern const u32 Unk_1f3453c __attribute__((visibility("hidden")));
extern const u32 Unk_1f34540 __attribute__((visibility("hidden")));

// The table's type in the store's templates (src/unsorted/families/
// Unk_13456e0.cpp), passed by reference, and the records' type there.
struct Unk_1378ed0_R;
struct Unk_137a630_T;
struct Unk_1379010_T;
