// Scope: common
// The object Unk_24ba4e0 holds at +0x290 (src/unsorted/unk_133d350/
// Unk_134c2b0.h): how far field_72 is into its step and how long the step is,
// and the block store's read of an s16 by key (src/unsorted/families/
// Unk_13471e0.h). Placeholder names: rename once the classes are known.
#include "unsorted/unk_133d350/Unk_134c2b0.h"

#include "battle/battle_engine/Unk_137af00.h"
#include "unsorted/families/Unk_13471e0.h"

// The type byte of an s16 value in the store.
// 0x710134cb20: how long field_72's step is.
s32 Unk_134cb20(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    u32 step = Unk_134c2b0_Step(index == 0 ? object->field_72 : object->field_73);
    u32 next = step + 1 < 10 ? step + 1 : 10;
    return kBounds[next] - kBounds[step];
}

// 0x710134cc00: how far field_72 is into its step.
// NON_MATCHING: the step past the last test is a csel of 10 or 0 here; the
// original branches to the block of the first test's 0.
s32 Unk_134cc00(Unk_13b09f0_Object* self, s32 index) {
    Unk_134c2b0_Object* object = Unk_134c2b0_View(self);
    u8 value = index == 0 ? object->field_72 : object->field_73;
    return value - kBounds[Unk_134c2b0_Step(value)];
}
