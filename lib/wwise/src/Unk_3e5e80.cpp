// Scope: common
// Sets the 16-byte entries an object has, each with two more numbers here.
// Written from the executable. Placeholder names.
#include "wwise/src/containers.h"

// What is given for each.
struct Unk_3e5e80_Source {
    u64 field_0;
    u32 field_8;
    u32 field_c;
};
// Not a POD: an assignment leaves the bytes after the last field alone.
struct Unk_3e5e80_Item {
    Unk_3e5e80_Item() {}

    u64 field_0;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_SIZE_ASSERT(Unk_3e5e80_Item, 0x20);
struct Unk_3e5e80_Self {
    u8 _0[0x69];
    bool field_69;
    u8 _6a[0x96];
    Unk_Array<Unk_3e5e80_Item, Unk_Pool2385820> field_100;
};
PKMN_OFFSET_ASSERT(Unk_3e5e80_Self, field_100, 0x100);

// 0x71003e5e80
void Unk_3e5e80(void* a0, u64 a1, u32 count) {
    Unk_3e5e80_Self* self = static_cast<Unk_3e5e80_Self*>(a0);
    const Unk_3e5e80_Source* sources = reinterpret_cast<const Unk_3e5e80_Source*>(a1);
    if (self->field_100.Resize(count)) {
        for (u32 i = 0; i < count; ++i) {
            self->field_100.field_0[i].field_8 = sources[i].field_8;
            self->field_100.field_0[i].field_c = sources[i].field_c;
            self->field_100.field_0[i].field_0 = sources[i].field_0;
            self->field_100.field_0[i].field_18 = 0;
            self->field_100.field_0[i].field_14 = 0;
        }
    }
    self->field_69 = true;
}
