// Scope: common
//
// What the curves of an object add to, or multiply, two values by.
// Placeholder names.
#include "Unk_39d1b0.h"

// 0x710039cfc0
void Unk_39cfc0(Unk_3a3d40_Item* self, u32 id, f32 x, f32 y, f32* a, f32* b) {
    if (self->field_4c == 3) {
        *a = 1.0f;
        *b = 1.0f;
        for (auto it = self->field_50.Begin(); it != self->field_50.End(); ++it) {
            Unk_39d1b0_Curve& curve = *it;
            if (curve.field_4 == id) {
                *b *= curve.field_8.Unk_Map(y);
                *a *= curve.field_8.Unk_Map(x);
            }
        }
    } else {
        *a = 0.0f;
        *b = 0.0f;
        for (auto it = self->field_50.Begin(); it != self->field_50.End(); ++it) {
            Unk_39d1b0_Curve& curve = *it;
            if (curve.field_4 == id) {
                *b += curve.field_8.Unk_Map(y);
                *a += curve.field_8.Unk_Map(x);
            }
        }
    }
}
