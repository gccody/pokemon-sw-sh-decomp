// Scope: common
// A pair of values set and read by index, and the entries of a table.
// Placeholder names.
#include <types.h>

// Aligned like one 64-bit value: the accesses to the two halves differ in
// alignment, so the compiler keeps the cases of the switches apart.
struct alignas(8) Unk_17b7a70_Pair {
    f32 field_0;
    f32 field_4;
};
struct Unk_17b7a70_Self {
    u8 _0[0x114];
    u16 field_114;  // what changed
    u8 _116[0x3a];
    Unk_17b7a70_Pair* field_150;
};
PKMN_OFFSET_ASSERT(Unk_17b7a70_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_17b7a70_Self, field_150, 0x150);

// 0x71017b7a70
void Unk_17b7a70(Unk_17b7a70_Self* self, u32 index, f32 value) {
    switch (index) {
    case 0:
        self->field_150->field_0 = value;
        break;
    case 1:
        self->field_150->field_4 = value;
        break;
    }
    self->field_114 |= 4;
}

// 0x71017b7ab0
f32 Unk_17b7ab0(const Unk_17b7a70_Self* self, u32 index) {
    switch (index) {
    case 0:
        return self->field_150->field_0;
    case 1:
        return self->field_150->field_4;
    default:
        return 0.0f;
    }
}
