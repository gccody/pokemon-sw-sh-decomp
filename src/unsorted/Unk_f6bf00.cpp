// Scope: common
// Unk_27e15d0, the class the mystery gift views Unk_23ff740 and Unk_23ffe00
// share (src/unsorted/Unk_f6bf00.h): its slots 11 and 16.
#include "unsorted/Unk_f6bf00.h"

// Its grid (+0x5e8): the cell it is on.
struct Unk_14e6d50;
struct Unk_14e6d50_Pair {
    s32 field_0;
    s32 field_4;
};
Unk_14e6d50_Pair Unk_14e6d50_split(const Unk_14e6d50* self);
void Unk_14e6550(u64 handle, void* arg, bool arg2, bool arg3);

void Unk_e80580(u64 view, bool arg1, bool arg2);
void Unk_e80810(u64 view);

// 0x7100f6c620
void Unk_f6c620(Unk_27e15d0* self, u32 state) {
    Unk_f677c0(self, state);
    switch (state) {
        case 0:
        case 2: {
            Unk_14e6d50_Pair cell =
                Unk_14e6d50_split(reinterpret_cast<const Unk_14e6d50*>(self->field_5e8()));
            Unk_14e6550(self->field_5e8(), &cell, 1, 0);
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            self->field_670 = -1;
            self->vf22();
            break;
        }
        case 1:
        case 3:
            Unk_e80580(reinterpret_cast<u64>(self), 0, 1);
            self->field_670 = -1;
            self->vf22();
            Unk_e80810(reinterpret_cast<u64>(self));
            break;
    }
}

// 0x7100f6c5b0
// Slot 16: Unk_27e15e0's, then, when the counter runs out, hides the view.
// NON_MATCHING: the original calls Unk_27e15e0's slot 16 (0x7100f67830, out of
// line); its header (src/unsorted/Unk_f67230.h) defines it inline, so this
// folds it to true. The rest has the original's shape. Should match once that
// one is out of line (the generators name 0x7100f67830 Unk_23ff270::vf16: it's
// Unk_27e15e0's).
bool Unk_f6c5b0(Unk_27e15d0* self) {
    bool result = self->Unk_27e15e0::vf16();
    if (self->field_670 > 0 && --self->field_670 == 0) {
        Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
        self->vf21();
    }
    return result;
}
