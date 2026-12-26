// Scope: common
// A model's file: the names in a list of its materials' flags.
#include "gflib3/Unk_239d4d8.h"

// 0x7100628c20
void Unk_628c20(Unk_62cb80_Item::List<Unk_62d4f0_Item>* list,
                const Unk_239d4d8_Tables<Unk_239d4d8_Material::Flag>* names) {
    list->reserve(names->size());
    for (u32 i = 0; i < names->size(); i++)
        list->push_back(Unk_62d4f0_Item(Unk_5cf0f0_String(names->Get(i)->Unk_4()->c_str())));
}
