// Scope: common
// The delay and the fade of an action: a property, with a random part between
// two bounds. Placeholder names.
#include "Unk_33d920.h"

extern u64 Unk_24bbc28;


// A number from 0 to 0x7fffffff.
static inline s32 Unk_340810_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}

// A number between the two bounds.
static inline s32 Unk_340810_RandomIn(const Unk_PropRange& range) {
    s32 size = range.i.high - range.i.low;
    s32 random = 0;
    if (size != 0)
        random = static_cast<s32>(static_cast<f64>(Unk_340810_Random()) / 0x7fffffff * size + 0.5);
    return range.i.low + random;
}

static inline u32 Unk_33e2d0_Get(void* self_, u32 property) {
    Unk_33d850_T* self = static_cast<Unk_33d850_T*>(self_);
    Unk_PropValue def = Unk_24bceb8[property];
    s32 value = self->field_20.GetProp(property, def).i;
    Unk_PropRange* range = self->field_28.FindProp(property);
    if (range != nullptr)
        value += Unk_340810_RandomIn(*range);
    return value;
}

// 0x710033e2d0
u32 Unk_33e2d0(void* self) {
    return Unk_33e2d0_Get(self, 16);
}

// 0x710033e3f0
u32 Unk_33e3f0(void* self) {
    return Unk_33e2d0_Get(self, 15);
}
