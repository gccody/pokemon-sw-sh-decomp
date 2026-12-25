// Scope: common
//
// The names of a battle position's cry (0x71009849d0): its sound event, the
// bank and the voice, for how it cries. Placeholder names: rename once the
// classes are known.
#include <stdio.h>
#include <string.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

struct Unk_984ba0_Localb8 {
    char field_0[0x40];
    char field_40[0x10];
    char field_50[0x10];
    bool field_60 = false;
};
PKMN_SIZE_ASSERT(Unk_984ba0_Localb8, 0x61);

namespace {
// A voice's number: the next one for the cry it goes down with.
inline u32 Unk_Voice(u32 cry, u32 voice) {
    if (cry == 1)
        return voice + 1;
    return voice;
}
}  // namespace

// 0x71009849d0
Unk_984ba0_Localb8 Unk_9849d0(Unk_23c4ef0_Poke* poke, const Unk_5cfaf0_Name& kind, u32 cry) {
    Unk_984ba0_Localb8 names;
    const Unk_23c4ef0_Info info = poke->vf68();
    u32 voice = 1;
    // The species with voices of their own.
    s32 species = 0;
    if (cry != 0) {
        switch (info.field_0) {
            case 25:
                if (info.field_14 == 2) {
                    voice = Unk_Voice(cry, 10);
                } else if (info.field_14 == 1) {
                    if (info.field_4 == 0)
                        voice = Unk_Voice(cry, 6);
                    else
                        voice = Unk_Voice(cry, 8);
                } else {
                    if (info.field_4 == 0)
                        voice = Unk_Voice(cry, 2);
                    else
                        voice = Unk_Voice(cry, 4);
                }
                species = 25;
                break;
            case 52:
                break;
            case 133:
                if (info.field_14 == 2)
                    voice = Unk_Voice(cry, 6);
                else if (info.field_14 == 1)
                    voice = Unk_Voice(cry, 4);
                else
                    voice = Unk_Voice(cry, 2);
                species = 133;
                break;
        }
    }
    if (species != 0) {
        names.field_60 = true;
        snprintf(names.field_0, sizeof(names.field_0), "Play_PV_Btl_%03d_%02d_00", species,
                 info.field_4);
    } else if (cry != 0 && info.field_0 == 52 && info.field_14 == 2) {
        names.field_60 = false;
        if (cry == 1)
            strcpy(names.field_0, "Play_PV_Btl_052_sp_down");
        else
            strcpy(names.field_0, "Play_PV_Btl_052_sp_roar");
    } else {
        snprintf(names.field_0, sizeof(names.field_0), "Play_PV_Btl_%03d_%02d_%s", info.field_0,
                 info.field_4, kind.field_8);
    }
    snprintf(names.field_40, sizeof(names.field_40), "PM%03dVC", info.field_0);
    snprintf(names.field_50, sizeof(names.field_50), "PM%03d_%02d", info.field_0, voice);
    return names;
}
