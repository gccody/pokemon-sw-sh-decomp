// Scope: common
//
// An animation of a number, from one value to another in a count of frames
// (vtable 0x71023bd358, slot 7): each step hands the number to a callable.
// Placeholder names: rename once the class is known.
#include <algorithm>

#include <types.h>

#include "unsorted/Unk_23c44f8.h"

// The easing functions, by type (0x71023c1e98).
extern f32 (*const Unk_23c1e98[])(f32 t);

// A callable: what calls it, and what it holds.
struct Unk_8f0210_Callable {
    void operator()(u32 id, u32 value) {
        if (field_0 != nullptr)
            field_0(field_20, static_cast<u32&&>(id), static_cast<u32&&>(value));
    }

    void (*field_0)(void* held, u32&& id, u32&& value);
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_8f0210_Callable, 0x80);

struct Unk_8f0210_Self : Unk_23c44f8 {
    u32 field_80;
    u32 field_84;  // from
    u32 field_88;  // to
    u32 field_8c;  // the frames
    Unk_8f0210_Callable field_90;
    u32 field_110;  // the frame it's at
};
PKMN_OFFSET_ASSERT(Unk_8f0210_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8f0210_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8f0210_Self, field_110, 0x110);

// 0x71008f0210
void Unk_8f0210(void* a0, u32 frames) {
    Unk_8f0210_Self* self = static_cast<Unk_8f0210_Self*>(a0);
    self->field_110 = std::min(self->field_110 + frames, self->field_8c);
    f32 t = static_cast<f32>(self->field_110) / static_cast<f32>(self->field_8c);
    f32 from = self->field_84;
    f32 to = self->field_88;
    f32 eased = Unk_23c1e98[0](t);
    if (self->field_90.field_0 != nullptr)
        self->field_90(self->field_80, (to - from) * eased + from);
    if (self->field_8c <= self->field_110)
        self->Unk_142a1b0();
}
