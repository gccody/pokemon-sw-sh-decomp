// Scope: common
//
// Loads one of the battle AI's scripts into a holder.
#include <types.h>

#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_5dd790.h"
#include "unsorted/Unk_5dd790_Holder.h"

Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);

// 0x71023bacf0: the scripts' files.
static const char* const Unk_AiScripts[] = {
    "bin/battle/ai_script/btl_ai_basic.amx",
    "bin/battle/ai_script/btl_ai_strong.amx",
    "bin/battle/ai_script/btl_ai_expert.amx",
    "bin/battle/ai_script/btl_ai_double.amx",
    "bin/battle/ai_script/btl_ai_raid.amx",
    "bin/battle/ai_script/btl_ai_allowance.amx",
    "bin/battle/ai_script/btl_ai_honoo_gym_rival.amx",
    "bin/battle/ai_script/btl_ai_honoo_gym_staff.amx",
    "bin/battle/ai_script/btl_ai_honoo_gym_yell.amx",
    "bin/battle/ai_script/btl_ai_jk3_ookami.amx",
    "bin/battle/ai_script/btl_ai_item.amx",
    "bin/battle/ai_script/btl_ai_honoo_gym_item.amx",
    "bin/battle/ai_script/btl_ai_pokechange.amx",
};

struct Unk_8c29f0_Self {
    u8 _0[0x58];
    void* field_58;
    Unk_5dd790_Holder field_60;
    u8 _170[0x8];
    u32 field_178;  // 0 none, 1 loading, 2 loaded
    s32 field_17c;  // the file's index
};
PKMN_OFFSET_ASSERT(Unk_8c29f0_Self, field_178, 0x178);

// 0x71008c29f0: whether script `index` is loaded or has been asked for (not while one loads).
bool Unk_8c29f0(void* self_, u32 index_) {
    Unk_8c29f0_Self* self = static_cast<Unk_8c29f0_Self*>(self_);
    const s32 index = index_;
    if (index < 0 || index >= 13)
        return false;
    // Never null: clang folds the test, but it splits the string's constructor call first.
    const char* name = Unk_AiScripts[index];
    if (name == nullptr)
        return false;
    switch (self->field_178) {
        case 1:
            return false;
        case 2:
            if (self->field_17c == index)
                return true;
            break;
    }
    Unk_11069b0_String text(name, 0);
    Unk_23f4660_Name path = Unk_8c2c10(text);
    Unk_5dd790_Request(self->field_60, path, self->field_58);
    self->field_17c = index;
    self->field_178 = 1;
    return true;
}
