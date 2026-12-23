// Scope: common
#include <types.h>
#include <algorithm>

#include "gflib3/Unk_Random128.h"

struct Unk_d585b0_Self {
    u8 _0[0x90c];
    s32 field_90c;
    s32 field_910;
};

// 0x7100d585b0
f32 Unk_d585b0(void* a0) {
    Unk_d585b0_Self* self = static_cast<Unk_d585b0_Self*>(a0);
    return static_cast<f32>(Unk_RandomIn(self->field_90c, self->field_910));
}
