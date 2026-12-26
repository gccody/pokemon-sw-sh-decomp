// Scope: common
#include "unsorted/Unk_1108c70.h"

struct Unk_ead0f0_Random;

struct Unk_110cb40_Global {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_110cb40_Global, field_98, 0x98);

extern Unk_110cb40_Global* Unk_24ba5a8;

u8 Unk_767870_call(const Unk_767870* self);
f32 Unk_ead150(Unk_ead0f0_Random* self, f32 max);

// How many are above a value.
static inline u64 Unk_110cb40_CountAbove(const Unk_1108c70_Array& objects, u8 value) {
    u64 count = 0;
    for (u64 i = 0; i < objects.field_80; ++i) {
        if (Unk_767870_call(objects.field_0[i]->field_58) > value)
            ++count;
    }
    return count;
}

static inline u64 Unk_110cb40_Mean(const Unk_1108c70_Array& objects) {
    u64 sum = 0;
    for (u64 i = 0; i < objects.field_80; ++i)
        sum += Unk_767870_call(objects.field_0[i]->field_58);
    return sum / objects.field_80;
}

// NON_MATCHING: the two counts are compared with `cmp #3; b.lo` and `cmp #2; b.lo` where the
// original has `cmp #2; b.ls` and `cmp #1; b.ls`: the random test's block doesn't follow the
// count's before the block placement.
// 0x710110cb40
u32 Unk_110cb40(const Unk_1108c70_Array& objects) {
    if (Unk_110cb40_Mean(objects) >= 26) {
        if (Unk_110cb40_CountAbove(objects, 179) > 2 &&
            Unk_ead150(Unk_24ba5a8->field_98, 1.0f) < 0.3f)
            return 1;
        if (Unk_110cb40_CountAbove(objects, 69) > 1 &&
            Unk_ead150(Unk_24ba5a8->field_98, 1.0f) < 0.5f)
            return 2;
        return 0;
    }
    return 3;
}
