// Scope: common
// The battle scene's move sequences: the file of one, by its number in the
// game's table. Placeholder names: rename once the class is known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_95a2a0_Self {
    u8 _0[0x16fc];
    s32 field_16fc;
    u8 _1700[0x84];
    s32 field_1784;  // field_16fc when the last sequence was loaded
    s32 field_1788;  // the last sequence
    u8 _178c[0x3b4];
    Unk_1106320_Node field_1b40;  // the table's document
};
PKMN_OFFSET_ASSERT(Unk_95a2a0_Self, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_95a2a0_Self, field_1784, 0x1784);
PKMN_OFFSET_ASSERT(Unk_95a2a0_Self, field_1b40, 0x1b40);

// 0x7101106bc0: the characters of a string, or `value` without one.
const char* Unk_1106bc0(const Unk_1106320_Node& node, const char* value);

Unk_23f4660_Name Unk_76d0d0(const char* path);
void Unk_95ae30(void* self, const Unk_23f4660_Name* path, bool arg2);

// 0x710095a2a0
void Unk_95a2a0(void* a0, u32 a1, bool a2) {
    Unk_95a2a0_Self* self = static_cast<Unk_95a2a0_Self*>(a0);
    s32 id = a1;
    if (id > 0xea)
        return;
    s32 current = self->field_16fc;
    if ((id == 0x31 || id == 0x32 || id == 0x88 || id == 0x89) && self->field_1784 == current &&
        self->field_1788 == id)
        return;
    self->field_1784 = current;
    self->field_1788 = id;
    Unk_1106320_Node table = self->field_1b40.Unk_11063e0("g_table");
    Unk_1106320_Node entry = table.Unk_1106320(id);
    char path[0x100];
    snprintf(path, sizeof(path), "bin/battle/waza/sequence/%s.bseq",
             Unk_1106bc0(entry.Unk_11063e0("fileName"), nullptr));
    Unk_23f4660_Name name = Unk_76d0d0(path);
    Unk_95ae30(self, &name, a2);
}
