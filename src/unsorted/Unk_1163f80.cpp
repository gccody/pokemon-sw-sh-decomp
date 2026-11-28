// Scope: common
// Unk_241b710's functions (src/unsorted/Unk_1163f80.h): adding a keyed shape
// to its list (slot 20), selecting one by key, setting its callable and the
// test of a pair of them (slot 21). Its constructor (0x7101163f80) and its
// destructors (0x7101164560 and 0x7101164640, thunks 0x7101164790/
// 0x7101164870 at +0x48, 0x7101164a30/0x7101164b10 at +0x50) aren't written:
// they need its bases, whose vtable at +0x48 grows with each class.
#include <types.h>

#include "unsorted/Unk_1163f80.h"

// 0x7101164020
void Unk_1164020(Unk_241b710_Self* self,
                 const u64& key,
                 const Unk_241b710_Vec& position,
                 f32 size) {
    self->vf20(key, {0, position, size});
}

// 0x7101164060
void Unk_1164060(Unk_241b710_Self* self, u64 key, const Unk_241b710_Vec& position, f32 size) {
    Unk_241b710_Shape shape = {0, position, size};
    self->vf20(key, shape);
}

// 0x71011640a0: selects the shape of `key`, if the list has one.
void Unk_11640a0(Unk_241b710_Self* self, const u64& key) {
    for (Unk_241b710_Entry& entry : self->field_80) {
        if (entry.first == key) {
            self->field_b0 = &entry.second;
            return;
        }
    }
}

// 0x71011640e0
void Unk_11640e0(Unk_241b710_Self* self, u64 key) {
    for (Unk_241b710_Entry& entry : self->field_80) {
        if (entry.first == key) {
            self->field_b0 = &entry.second;
            return;
        }
    }
}

// 0x7101164160: slot 20, adds a shape under `key`.
void Unk_1164160(Unk_241b710_Self* self, u64 key, const Unk_241b710_Shape& shape) {
    self->field_80.emplace_back(key, shape);
}

// 0x7101164240: slot 21, whether each one's callable accepts the other.
// NON_MATCHING: the original masks each call's result (and #1) before the
// two are combined, this masks once after; the registers differ with it.
bool Unk_1164240(Unk_241b710_Self* self, Unk_241b710_Self* other) {
    bool accepted = self->field_c0.Accepts(other);
    bool accepts = other->field_c0.Accepts(self);
    return accepted && accepts;
}

// 0x71011644f0: sets the callable to a copy of `other`.
void Unk_11644f0(Unk_241b710_Self* self, const Unk_241b710_Callable& other) {
    self->field_c0 = other;
}
