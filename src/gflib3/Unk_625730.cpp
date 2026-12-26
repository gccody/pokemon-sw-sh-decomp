// Scope: common
// A model's file: its materials, with their names, textures and shaders.
#include "gflib3/Unk_239d4d8.h"

// 0x7100628c20
void Unk_628c20(Unk_62cb80_Item::List<Unk_62d4f0_Item>* list,
                const Unk_239d4d8_Tables<Unk_239d4d8_Material::Flag>* names);

namespace {

template <class List, class Name>
inline void Unk_SetNames(const Unk_239d4d8_Tables<Name>* names, List& list) {
    list.reserve(names->size());
    for (u32 i = 0; i < names->size(); i++)
        list.push_back(Unk_62d4f0_Item(Unk_5cf0f0_String(names->Get(i)->Unk_4()->c_str())));
}

}  // namespace

// 0x7100625730
void Unk_239d4d8::Unk_625730(const Unk_239d4d8_Tables<Unk_239d4d8_Material>* materials) {
    if (materials == nullptr)
        return;
    field_1b0.field_e0.resize(materials->size());
    for (u32 i = 0; i < materials->size(); i++) {
        const Unk_239d4d8_Material* from = materials->Get(i);
        Unk_62cb80_Item& item = field_1b0.field_e0[i];
        item.field_4a0 = i;
        item.field_0 = Unk_5cf0f0_Name(from->Unk_4()->c_str());
        item.field_20 = Unk_5cf0f0_Name(from->Unk_6()->c_str());
        item.field_40 = from;
        Unk_628c20(&item.field_78, from->Unk_1c());
        Unk_SetNames(from->Unk_1e(), item.field_a8);
        Unk_SetNames(from->Unk_20(), item.field_d8);
        if (const Unk_239d4d8_Material::Flags* flags = from->Unk_2c()) {
            Unk_628c20(&item.field_108, flags->Unk_4());
            Unk_SetNames(flags->Unk_6(), item.field_138);
        }
        const s32 vertex = from->Unk_14();
        if (vertex >= 0)
            item.field_170 = field_360[vertex];
        const s32 geometry = from->Unk_16();
        if (geometry >= 0)
            item.field_280 = field_390[geometry];
        const s32 fragment = from->Unk_18();
        if (fragment >= 0)
            item.field_390 = field_3c0[fragment];
        Unk_628dd0(&item.field_48, from->Unk_1a());
        if (item.field_4a8 == -1) {
            bool on = false;
            Unk_GetFlag(item, 0x808923b6ccac46cb, &on);
            item.field_4a8 = on;
        }
        if (item.field_4a8 == 1)
            item.field_4a4 = 0xfe;
    }
}
