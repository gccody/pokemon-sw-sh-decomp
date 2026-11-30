// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

// 0x71011a63e0
void Unk_11a63e0_update() {}

struct Unk_11a63f0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_11a63f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a63f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11a63f0, field_10, 0x10);

// 0x71011a63f0
void Unk_11a63f0_set(const Unk_11a63f0* self, Unk_11a63f0* value) {
    *value = *self;
}

struct Unk_11a6410 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_11a6410, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a6410, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11a6410, field_10, 0x10);

// 0x71011a6410
void Unk_11a6410_set(const Unk_11a6410* self, Unk_11a6410* value) {
    *value = *self;
}
