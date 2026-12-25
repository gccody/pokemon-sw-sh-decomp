// Scope: common
// Shows a ribbon's picture, by the row of a data document. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_7690a0;
struct Unk_a98d10_Self {
    u8 _0[0x508];
    void* field_508;  // the picture
    u8 _510[0x6e8 - 0x510];
    Unk_1106320_Node field_6e8;  // the document's root
};
PKMN_OFFSET_ASSERT(Unk_a98d10_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_a98d10_Self, field_6e8, 0x6e8);

u8 Unk_7690a0_call(const Unk_7690a0* monster);
u32 Unk_769070(void* monster, u32 ribbon);
void Unk_14bc910(void* picture, Unk_11069b0_String name, u32 arg2, Unk_add740_Callable callable);

// 0x7100a98d10
bool Unk_a98d10(void* a0, void* monster) {
    Unk_a98d10_Self* self = static_cast<Unk_a98d10_Self*>(a0);
    const u8 ribbon = Unk_7690a0_call(static_cast<const Unk_7690a0*>(monster));
    if (ribbon >= 98)
        return false;
    const Unk_1106320_Node table = self->field_6e8.Unk_11063e0("ribbon_table");
    const Unk_1106320_Node row = table.Unk_1106320(ribbon);
    Unk_11069b0_String name = row.Unk_11063e0("imageName").Unk_11069b0("");
    // The two memorial ribbons have another picture once they're complete.
    if ((ribbon == 37 && Unk_769070(monster, ribbon) == 40) ||
        (ribbon == 38 && Unk_769070(monster, ribbon) == 8)) {
        name = row.Unk_11063e0("imageName2").Unk_11069b0("");
    }
    Unk_14bc910(self->field_508, name, 0, Unk_add740_Callable());
    return true;
}
