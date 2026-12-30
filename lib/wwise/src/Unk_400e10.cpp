// Scope: common
// Streams that are read ahead, when the size of a buffer changes: the ones
// that are too small for it go, and all after the first of them. This is the
// class of devices with one transfer at a time (Unk_4028c0.cpp: with several).
// Placeholder names.
#include "Unk_3fc3d0.h"

// The stream of a device with one transfer at a time.
struct Unk_400e10_Self : Unk_2385cf8 {
    Unk_3fc3d0_View* field_c0;  // in flight
    bool field_c8;  // it is cancelled

    void Cancel() {
        field_c0->field_14_0 = 2;
        field_94 -= field_c0->Size(field_8c);
        field_c0->field_10 = field_c0->field_8->field_18;
        field_c0 = nullptr;
        field_c8 = true;
    }
};
PKMN_OFFSET_ASSERT(Unk_400e10_Self, field_c0, 0xc0);

// 0x7100400e10
void Unk_400e10(Unk_400e10_Self* self, u32 size) {
    bool found = Unk_400e10_Free(self, size);
    if (self->field_c0 != nullptr &&
        (found || self->field_c0->field_8->field_18 - self->field_c0->field_10 < size)) {
        self->Cancel();
    }
}
