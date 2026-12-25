// Scope: common
// Shows a stamp's picture. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_f39470_Self {
    u8 _0[0x620];
    Unk_1106320_Node field_620;  // the document's root
    u8 field_630[0x8];           // the picture
};
PKMN_OFFSET_ASSERT(Unk_f39470_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_f39470_Self, field_630, 0x630);

extern s32 Unk_23fd320[];
void Unk_f1d9b0(void* picture, Unk_11069b0_String name, u32 arg2, Unk_add740_Callable callable);

// 0x7100f39470
void Unk_f39470(void* a0, s32 kind) {
    Unk_f39470_Self* self = static_cast<Unk_f39470_Self*>(a0);
    Unk_1106320_Node table = self->field_620.Unk_11063e0("stamp_table");
    for (size_t i = 0; Unk_1106280(table) > i; ++i) {
        if (table.Unk_1106320(i).Unk_11063e0("stampId").Unk_11065b0(0) == Unk_23fd320[kind]) {
            Unk_1106320_Node row = table.Unk_1106320(static_cast<u32>(i));
            Unk_f1d9b0(self->field_630, row.Unk_11063e0("fieldImageName").Unk_11069b0(""), 0,
                       Unk_add740_Callable());
            return;
        }
    }
}
