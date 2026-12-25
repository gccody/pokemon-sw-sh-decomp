// Scope: common
// Loads the files of Unk_23dcdd0's entries (src/unsorted/Unk_23dcdd0.h,
// field_448) into their holders. Its layout is written here again: that
// header's holder can't be assigned. Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_c6e010.h"

class Unk_23dcdd0;

struct Unk_c69c40_Entry {
    u64 field_0;  // the file's name (its hash)
    u64 field_8;
    Unk_23c14c0 field_10;
    u8 _120[0x60];
};
PKMN_SIZE_ASSERT(Unk_c69c40_Entry, 0x180);
PKMN_OFFSET_ASSERT(Unk_c69c40_Entry, field_10, 0x10);

struct Unk_c69c40_Self {
    u8 _0[0x448];
    Unk_c69c40_Entry* field_448;
    Unk_c69c40_Entry* field_450;
};
PKMN_OFFSET_ASSERT(Unk_c69c40_Self, field_448, 0x448);

// 0x7100c69c40
void Unk_c69c40(Unk_23dcdd0* a0, void* a1, bool a2) {
    Unk_c69c40_Self* self = reinterpret_cast<Unk_c69c40_Self*>(a0);
    Unk_c69c40_Entry* begin = self->field_448;
    Unk_c69c40_Entry* end = self->field_450;
    if (begin == end)
        return;
    void* files = Unk_27e0738;
    for (Unk_c69c40_Entry* entry = begin; entry != end; ++entry)
        entry->field_10 = Unk_c6e010(files, entry->field_0, a1, a2);
}
