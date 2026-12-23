// Scope: common
// The names (src/unsorted/Unk_d0c0.h's Unk_5cfaf0_Name) of an object's strings:
// the characters' hash, the characters and their count, without a string object.
// The count is given, but counted again when it's 0: the strings are counted
// twice when they're empty. Placeholder names: rename once the class is known.
#include <cstring>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_1453d00_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_2399470* field_18;
};
PKMN_SIZE_ASSERT(Unk_1453d00_Name, sizeof(Unk_5cfaf0_Name));

static inline Unk_1453d00_Name Unk_MakeName(const char* str, u64 length) {
    u64 count = length != 0 ? length : strlen(str);
    return {Unk_5cfaf0_Name::Hash(str), str, count, nullptr};
}

struct Unk_1453d00_Self {
    u8 _0[0x18];
    char field_18[0x80];
    char field_98[0x80];
};
PKMN_OFFSET_ASSERT(Unk_1453d00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1453d00_Self, field_98, 0x98);

// 0x7101453d00
Unk_1453d00_Name Unk_1453d00(void* a0) {
    const Unk_1453d00_Self* self = static_cast<const Unk_1453d00_Self*>(a0);
    return Unk_MakeName(self->field_18, strlen(self->field_18));
}

// 0x7101453d80
Unk_1453d00_Name Unk_1453d80(void* a0) {
    const Unk_1453d00_Self* self = static_cast<const Unk_1453d00_Self*>(a0);
    return Unk_MakeName(self->field_98, strlen(self->field_98));
}
