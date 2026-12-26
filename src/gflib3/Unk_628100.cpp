// Scope: common
// A model's file: the groups its items are in, each item with a number of its own.
#include "gflib3/Unk_239d4d8.h"

// 0x7100628100
void Unk_239d4d8::Unk_628100(const Unk_239d4d8_Tables<Unk_239d4d8_File::Group>* groups) {
    if (groups == nullptr || groups->size() == 0)
        return;
    field_1b0.field_110.resize(groups->size());
    s32 index = 0;
    for (const Unk_239d4d8_File::Group* from : *groups) {
        Unk_631160_T& group = field_1b0.field_110[index];
        group.field_30 = from->Unk_6();
        group.field_0.resize(from->Unk_4()->size());
        s32 i = 0;
        for (const Unk_239d4d8_File::GroupItem* item : *from->Unk_4()) {
            group.field_0[i].field_0 = item->Unk_4();
            group.field_0[i].field_4 = item->Unk_6();
            field_1b0.field_b0[group.field_0[i].field_0].field_58 = index;
            i++;
        }
        index++;
    }
}
