// Scope: common
// Sets a number of every slot of an object that has it, unless another of the
// slot's numbers is zero. Placeholder names.
#include <vector>

#include <types.h>

#include "unsorted/Unk_ee3500_Object.h"

extern const Unk_5cfad0_Literal Unk_239cbb8 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_239cbd0 __attribute__((visibility("hidden")));

struct Unk_6181a0_Self {
    // The index of a number of entry `i`, or -1.
    int Unk_FindNumber(u64 i, const Unk_5cfaf0_Name& name) const {
        return Unk_239ca40::Unk_IndexOf(field_218->field_290[i].field_a8, name);
    }

    u8 _0[0x218];
    Unk_ee3500_218* field_218;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_ee3500_Slot> field_320;
    u8 _338[0x4c4 - 0x338];
    f32 field_4c4;  // the number, negative for none
};
PKMN_OFFSET_ASSERT(Unk_6181a0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_6181a0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_6181a0_Self, field_4c4, 0x4c4);

// 0x71006181a0
void Unk_6181a0(void* a0) {
    Unk_6181a0_Self* self = static_cast<Unk_6181a0_Self*>(a0);
    if (self->field_4c4 < 0.0f)
        return;
    u64 count = self->field_320.size();
    for (u64 i = 0; count > i; ++i) {
        int number = self->Unk_FindNumber(i, Unk_239cbb8.Unk_5cfad0());
        if (number >= 0) {
            int other = self->Unk_FindNumber(i, Unk_239cbd0.Unk_5cfad0());
            if (other < 0 || self->field_320.at(i).field_50.at(other) != 0.0f)
                self->field_320.at(i).field_50.at(number) = self->field_4c4;
        }
    }
}
