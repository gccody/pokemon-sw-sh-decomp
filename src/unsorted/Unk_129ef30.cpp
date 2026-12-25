// Scope: diverged
//
// The flag that unlocks a group of the job table: each game has its own.
// Placeholder names: rename once the class is known.
#include <stdio.h>

#include "pkmn/version.h"
#include "unsorted/Unk_1298270.h"

// 0x710129ef30 (Shield 0x710129ef60)
Unk_11069b0_String Unk_129ef30(u64 a0, u32 a1) {
    const Unk_1298270_Jobs* self = reinterpret_cast<const Unk_1298270_Jobs*>(a0);
    char name[0x20] = {};
    snprintf(name, sizeof(name), "group%d", a1);
    Unk_1106320_Node group = self->field_110.Unk_11063e0(name);
    return group.Unk_11063e0(PKMN_SW_SH("unlock_flag_K", "unlock_flag_T")).Unk_11069b0("");
}
