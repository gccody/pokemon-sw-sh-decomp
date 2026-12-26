// Scope: common
//
// The panes that show a list's rows, when it scrolls: those that are out of sight now are given
// back, those that come into sight are taken, and all are put in their places. Placeholder names:
// rename once the classes are known.
#include "unsorted/unk_14b14a0/Unk_24454f0.h"

// 0x71014f6520
void Unk_14f6520(Unk_24454f0_Panes* self, f32 x, f32 y, f32 oldX, f32 oldY) {
    Unk_24454f0_Rect now = self->Window(x, y);
    Unk_24454f0_Rect before = self->Window(oldX, oldY);
    for (u32 i = 0; i < self->field_18->vf1(); i++) {
        Unk_24454f0_Rect cell = self->field_18->vf0(i);
        bool seen = now.Meets(cell);
        if (before.Meets(cell) && !seen)
            self->field_18->vf4(i);
    }
    for (u32 i = 0; i < self->field_18->vf1(); i++) {
        Unk_24454f0_Rect cell = self->field_18->vf0(i);
        bool seen = now.Meets(cell);
        bool wasSeen = before.Meets(cell);
        if (!wasSeen && seen)
            self->field_18->vf3(i);
        if (seen) {
            Unk_24454f0_Vector place(cell.field_0 - x, cell.field_4 - y, 0.0f);
            self->field_18->vf2(i, place);
        }
    }
}

// The rows that slide, on the way.
// 0x71014f6790
void Unk_14f6790(f32 x, f32 y, Unk_24454f0_Panes* self) {
    Unk_24454f0_Rect window = self->Window(x, y);
    for (Unk_24454f0_Slide *it = self->field_a0, *end = it + self->field_a8; it != end; ++it) {
        const Unk_24454f0_Slide& slide = *it;
        Unk_24454f0_Rect cell = self->field_18->vf0(slide.field_0);
        Unk_24454f0_Rect now = cell.At(slide.field_10);
        Unk_24454f0_Rect old = cell.At(slide.field_20);
        bool seen = window.Meets(now);
        if (window.Meets(old) && !seen)
            self->field_18->vf4(slide.field_0);
    }
    for (Unk_24454f0_Slide *it = self->field_a0, *end = it + self->field_a8; it != end; ++it) {
        const Unk_24454f0_Slide& slide = *it;
        Unk_24454f0_Rect cell = self->field_18->vf0(slide.field_0);
        Unk_24454f0_Rect now = cell.At(slide.field_10);
        Unk_24454f0_Rect old = cell.At(slide.field_20);
        bool seen = window.Meets(now);
        bool wasSeen = window.Meets(old);
        if (!wasSeen && seen)
            self->field_18->vf3(slide.field_0);
        if (seen) {
            Unk_24454f0_Vector place(now.field_0 - x, now.field_4 - y, 0.0f);
            self->field_18->vf2(slide.field_0, place);
        }
    }
    self->field_a8 = 0;
}
