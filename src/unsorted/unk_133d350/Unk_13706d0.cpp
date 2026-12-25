// Scope: common
//
// Two getters of a table of 151 entries (0xb0 bytes each, from +0x60), each
// with three flags in front.
#include <types.h>

struct Unk_13706d0_Entry {
    bool field_0[3];
    u8 _3[0x5];
    u8 field_8[0xa8];
};
PKMN_SIZE_ASSERT(Unk_13706d0_Entry, 0xb0);

struct Unk_13706d0_Self {
    u8 _0[0x60];
    Unk_13706d0_Entry field_60[151];
};
PKMN_OFFSET_ASSERT(Unk_13706d0_Self, field_60, 0x60);

// 0x71013706d0: whether any of the entry's flags is set.
bool Unk_13706d0(const Unk_13706d0_Self* self, s32 index) {
    if (static_cast<u32>(index) > 150)
        return false;
    for (bool flag : self->field_60[index].field_0) {
        if (flag)
            return true;
    }
    return false;
}

// 0x7101370810: the entry's data, the first one's when there's no such entry.
void* Unk_1370810(Unk_13706d0_Self* self, s32 index) {
    if (static_cast<u32>(index) > 150)
        return self->field_60[0].field_8;
    return self->field_60[index].field_8;
}
