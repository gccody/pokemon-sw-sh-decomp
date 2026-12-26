// Scope: common
// A model's file: its items, each a mesh with a box and a joint's name.
#include "gflib3/Unk_239d4d8.h"

// 0x7100626ee0
void Unk_239d4d8::Unk_626ee0(const Unk_239d4d8_Tables<Unk_239d4d8_File::Item>* items,
                             const Unk_239d4d8_Tables<Unk_239d4d8_File::Joint>* joints) {
    if (items == nullptr)
        return;
    field_1b0.field_b0.reserve(items->size());
    for (u32 i = 0; i < items->size(); i++) {
        field_1b0.field_b0.emplace_back();
        Unk_6301a0_Item& item = field_1b0.field_b0.back();
        const Unk_239d4d8_File::Item* from = items->Get(i);
        item.field_20 = Unk_5cf0f0_Name(joints->Get(from->Unk_4())->Unk_4()->c_str());
        const Unk_6301a0_Vector least(from->Unk_8()->field_0.field_0,
                                      from->Unk_8()->field_0.field_4,
                                      from->Unk_8()->field_0.field_8, 1.0f);
        const Unk_6301a0_Vector greatest(from->Unk_8()->field_c.field_0,
                                         from->Unk_8()->field_c.field_4,
                                         from->Unk_8()->field_c.field_8, 1.0f);
        item.field_0.field_0 = least;
        item.field_0.field_10 = greatest;
        item.field_40 = &field_1b0.field_80[static_cast<s32>(from->Unk_6())];
        item.field_48 = from->Unk_a();
    }
}
