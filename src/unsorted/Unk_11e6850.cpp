// Scope: common
//
// The sounds of a camp object by level: starting one stops those before it (0x71011e6a10), and
// going back stops those after it (0x71011e6850). Placeholder names: rename once the class is
// known.
#include <types.h>

#include "unsorted/Unk_d0c0.h"

void Unk_68d950(void* sound, bool on);
void Unk_68d9b0(u64 sound);
void Unk_68d9f0(void* sound);
void Unk_1128e40(void* name);

struct Unk_11e6850_Self {
    u8 _0[0x80];
    void* field_80[6];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e6850_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e6850_Self, field_b0, 0xb0);

inline void Unk_Post(const Unk_5cfaf0_Name& name) {
    Unk_1128e40(const_cast<Unk_5cfaf0_Name*>(&name));
}
inline void Unk_StopSound(void* sound) {
    if (sound != nullptr)
        Unk_68d9b0(reinterpret_cast<u64>(sound));
}

// NON_MATCHING: the original tests the level again after the first sound's name is dropped.
// 0x71011e6850
void Unk_11e6850(Unk_11e6850_Self* self, s32 level) {
    for (s32 i = level; i < 3; ++i)
        Unk_StopSound(self->field_80[i + 1]);
    if (self->field_80[level] != nullptr)
        Unk_68d950(self->field_80[level], true);
    if (level == 2) {
        if (self->field_b0 != nullptr) {
            Unk_68d9f0(self->field_b0);
            Unk_68d950(self->field_b0, true);
        }
    }
    if (level == 0)
        Unk_Post("Stop_Camp_Cooking_PotBoiling_lp");
    if (level == 0)
        Unk_StopSound(self->field_b0);
}

// NON_MATCHING: the original compares the level with 1 first, then with 3; here it's the reverse.
// 0x71011e6a10
void Unk_11e6a10(Unk_11e6850_Self* self, s32 level) {
    for (s32 i = 0; i < level; ++i)
        Unk_StopSound(self->field_80[i]);
    if (self->field_80[level] != nullptr)
        Unk_68d950(self->field_80[level], true);
    if (level == 1)
        Unk_Post("Play_Camp_Cooking_PotBoiling_lp");
    if (level == 1) {
        if (self->field_b0 != nullptr) {
            Unk_68d9f0(self->field_b0);
            Unk_68d950(self->field_b0, true);
        }
    }
    if (level == 3)
        Unk_StopSound(self->field_b0);
}
