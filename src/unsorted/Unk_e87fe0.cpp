// Scope: common
// The music and the effect of a battle, by its effect's number. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_e87fe0_Tables {
    unsigned char pad_0[0x160];
    Unk_1106320_Node field_160;
};

extern Unk_e87fe0_Tables* Unk_24ba6c8;

struct Unk_e87fe0_Effect {
    Unk_11069b0_String field_0;
    Unk_11069b0_String field_20;
    Unk_11069b0_String field_40;
    s32 field_60;
};

// 0x7100e87fe0
void* Unk_e87fe0(u64 id, void* a1) {
    Unk_e87fe0_Effect* effect = static_cast<Unk_e87fe0_Effect*>(a1);
    const Unk_1106320_Node table = Unk_24ba6c8->field_160.Unk_11063e0("g_table");
    s32 index = -1;
    for (u32 i = 0; i < Unk_1106280(table); ++i) {
        const Unk_1106320_Node row = table.Unk_1106320(static_cast<s32>(i));
        if (Unk_1106cd0(row.Unk_11063e0("battleEffectId"), 0) == id) {
            index = i;
            break;
        }
    }
    if (index == -1)
        index = 0;
    const Unk_1106320_Node row = table.Unk_1106320(index);
    effect->field_0 = row.Unk_11063e0("cmdSeqName").Unk_11069b0("");
    effect->field_20 = row.Unk_11063e0("battleBgm").Unk_11069b0("");
    effect->field_40 = row.Unk_11063e0("winBgm").Unk_11069b0("");
    effect->field_60 = row.Unk_11063e0("fadeType").Unk_11065b0(0);
    return effect;
}
