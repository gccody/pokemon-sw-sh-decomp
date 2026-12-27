// Scope: common
// Loads the file of one item of a list (0x71005c03f0 goes through it). Placeholder names.
#include "gflib3/Unk_5be980.h"
#include "gflib3/Unk_5be980_Path.h"
#include "unsorted/Unk_5dd790.h"

// The kind of file it loads (src/unsorted/Unk_5c0bf0.cpp).
class Unk_5c0bf0_File;

// What one of the items keeps: the file's name, and the file.
struct Unk_5c0ab0_Self {
    u8 _0[0x28];
    Unk_5cfaf0_Name field_28;
    alignas(16) Unk_23c2620 field_50;
};
PKMN_OFFSET_ASSERT(Unk_5c0ab0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5c0ab0_Self, field_50, 0x50);

// 0x71005c0ab0
void Unk_5c0ab0(void* a0, u64 allocator, u64 weak, void* directory) {
    Unk_5c0ab0_Self* self = static_cast<Unk_5c0ab0_Self*>(a0);
    Unk_5be980_Path path(*static_cast<const Unk_5e20_Path*>(directory), self->field_28);
    Unk_5dd790_Load<Unk_5c0bf0_File>(self->field_50, path.Name(), 0,
                                     reinterpret_cast<Unk_239a418_Allocator*>(allocator),
                                     reinterpret_cast<void*>(weak));
}
