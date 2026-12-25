// Scope: common
// Slot 35 of a node: the node itself, the object at field_80 and the nodes
// above it are asked in turn, and their answers (1: yes) become one.
// Placeholder names.
#include "Unk_237c170.h"

u32 Unk_387510(Unk_2382098* self, Unk_NodeArg35* a1, bool a2);
u32 Unk_3877c0(Unk_2382098* self, Unk_NodeArg35* a1, bool a2);
u32 Unk_387fb0(Unk_2382098* self, bool a1);

// 0x7100380a90
u32 Unk_2381d78::vf35(Unk_NodeArg35* a1, bool a2, bool a3) {
    u32 result = 1;
    if (a2)
        result = Unk_387fb0(this, a1->field_18_0);
    if (result == 1 && !a1->field_1c) {
        if (field_70 != nullptr && !field_70->field_98_0)
            result = Unk_3877c0(this, a1, a2);
        else if (!a3)
            result = Unk_387510(this, a1, a2);
        a1->field_1c = field_9c_30;
    }
    bool flag = a1->field_1c;
    if (a1->field_18_0 && field_80 != nullptr) {
        a1->field_18_0 = 0;
        a1->field_1c = false;
        u32 other = static_cast<Unk_2382098*>(field_80)->vf35(a1, a2, a3);
        // 0x50 only counts when nothing else has said no.
        if (other == 0x50)
            result = result == 1 ? 0x50 : result;
        else if (other != 1)
            result = other;
    }
    if (field_78 != nullptr) {
        a1->field_1c = flag;
        u32 other = field_78->vf35(a1, a2, a3);
        if (other == 0x50)
            result = result == 1 ? 0x50 : result;
        else if (other != 1)
            result = other;
    }
    return result;
}
