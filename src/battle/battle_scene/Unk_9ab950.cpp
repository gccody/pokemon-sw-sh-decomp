// Scope: common
//
// How far ahead one side of the battle is: 0 to 5, from the ratio of what its parties have left.
// Placeholder names: rename once the classes are known.
#include <algorithm>

#include "battle/battle_logic/source/netwatch/Unk_8a9b50.h"

struct Unk_7ee6b0;
struct Unk_7fc2e0;
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);

struct Unk_9ab950_Self {
    void* field_0;
    Unk_23b9048* field_8;
};

// Adds up what a party has left, and what it has at most.
inline void Unk_9ab950_Add(const Unk_7fc430_Party* party, s32& left, s32& most) {
    u8 count = Unk_7fc2e0_getField30(reinterpret_cast<const Unk_7fc2e0*>(party));
    for (u8 i = 0; i < count; ++i) {
        void* member = Unk_7fc450(const_cast<Unk_7fc430_Party*>(party), i);
        most += Unk_7eef50(static_cast<const Unk_7ee6b0*>(member), 15);
        left += Unk_7eef50(static_cast<const Unk_7ee6b0*>(member), 13);
    }
}
inline s32 Unk_9ab950_Ratio(s32 left, s32 most) {
    return left * 100 / std::max(most, 1);
}

// 0x71009ab950
// NON_MATCHING: the operands of the additions to the sums are the other way round.
s32 Unk_9ab950(Unk_9ab950_Self* self) {
    s32 ownLeft = 0, ownMost = 0;
    s32 otherLeft = 0, otherMost = 0;
    Unk_9ab950_Add(self->field_8->vf256(), ownLeft, ownMost);
    Unk_9ab950_Add(self->field_8->vf258(0), otherLeft, otherMost);
    if (self->field_8->vf277() != 5)
        Unk_9ab950_Add(self->field_8->vf257(), ownLeft, ownMost);
    if (self->field_8->vf271())
        Unk_9ab950_Add(self->field_8->vf258(1), otherLeft, otherMost);
    return 5 -
           std::min(Unk_9ab950_Ratio(ownLeft, ownMost), Unk_9ab950_Ratio(otherLeft, otherMost)) /
               20;
}
