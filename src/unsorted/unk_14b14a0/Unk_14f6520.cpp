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
