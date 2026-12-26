// Scope: common
// A model's file: the lists of items that are drawn together, each at a joint.
#include <algorithm>

#include "gflib3/Unk_239d4d8.h"

// 0x7100627ca0
void Unk_239d4d8::Unk_627ca0(const Unk_239d4d8_Tables<Unk_239d4d8_File::Unk_18_T>* a) {
    if (a == nullptr || a->size() == 0)
        return;
    field_1b0.field_50.resize(a->size());
    s32 index = 0;
    for (const Unk_239d4d8_File::Unk_18_T* from : *a) {
        Unk_630ac0_Item& to = field_1b0.field_50[index];
        to.field_0 = &field_1b0.field_20[static_cast<s32>(from->Unk_4())];
        to.field_8 = from->Unk_6();
        const Unk_239d4d8_File::Box* box = from->Unk_a();
        const Unk_6301a0_Vector least(box->field_0.field_0, box->field_0.field_4,
                                      box->field_0.field_8, 1.0f);
        const Unk_6301a0_Vector greatest(box->field_c.field_0, box->field_c.field_4,
                                         box->field_c.field_8, 1.0f);
        to.field_40.field_0 = least;
        to.field_40.field_10 = greatest;
        const flatbuffers::Vector<s32>* joints = from->Unk_8();
        const u32 count = joints->size();
        to.field_10.reserve(count);
        for (u32 i = 0; i < count; i++) {
            const Unk_630490_Item joint = field_1b0.field_20[joints->Get(i)];
            for (Unk_6301a0_Item& item : field_1b0.field_b0) {
                if (item.field_20.field_0.field_0.field_0 ==
                    joint.field_0.field_0.field_0.field_0) {
                    item.field_4c = true;
                    item.field_50 = &to;
                    to.field_10.push_back(&item);
                    break;
                }
            }
        }
        index++;
    }
}
